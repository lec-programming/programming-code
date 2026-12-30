# 예제를 빌드하는 Makefile. 컨테이너 안에서 실행한다.
#
#   make src/주제/예제/이름.out   예제 하나를 빌드 (▶ 버튼과 F5가 부른다)
#   make check                    모든 예제가 경고 없이 빌드되는지 확인
#   make clean                    만든 실행 파일 정리

CC = gcc
# -g는 디버그 정보, -lm은 math.h의 함수(sqrt, pow 등)를 쓰기 위한 것이다.
CFLAGS ?= -std=c17 -Wall -Wextra -g
LDLIBS ?= -lm

.PHONY: help check clean

help:
	@sed -n '3,5s/^# *//p' $(firstword $(MAKEFILE_LIST))

# 아래 규칙은 programming-env의 Makefile과 같게 유지한다.
#
# 같은 폴더의 .c 가운데 main이 없는 것만 함께 링크한다. 옆 파일이나 헤더를
# 고쳐도 다시 빌드되도록 폴더의 .c와 .h를 모두 지켜본다.
MAIN_PATTERN := ^[[:space:]]*(int|void)?[[:space:]]*main[[:space:]]*\(
.SECONDEXPANSION:
%.out: %.c $$(wildcard $$(@D)/*.c $$(@D)/*.h)
	$(CC) $(CFLAGS) -o $@ $< $(filter-out $< ./$<,$(shell grep -LE '$(MAIN_PATTERN)' $(wildcard $(@D)/*.c))) $(LDLIBS)

# `:=`가 아니라 `=`다. ▶ 버튼은 예제 폴더에서 make를 부르므로, check를 할 때만 찾는다.
PROGRAMS = $(patsubst %.c,%.out,$(shell find src -name '*.c' -exec grep -lE '$(MAIN_PATTERN)' {} +))

check: clean
	@$(MAKE) -s CFLAGS="$(CFLAGS) -Werror" $(PROGRAMS)
	@echo "$(words $(PROGRAMS))개 예제를 경고 없이 빌드했습니다."

clean:
	find . -name '*.out' -type f -delete
