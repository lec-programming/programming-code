# programming-code

2027-1 **고급프로그래밍**(SIT1001-01)의 **강의 예제 코드**입니다. 수업에서 본 C
프로그램을 직접 실행하고 고쳐 볼 수 있습니다.

- 강의 자료: [lec-programming.github.io/lecture](https://lec-programming.github.io/lecture/)
- 실습 환경 template: [lec-programming/programming-env](https://github.com/lec-programming/programming-env)

## 시작하기: 이 저장소에서 바로 Codespace 만들기

**복사하지 마세요.** 학기 중에 예제가 계속 추가됩니다. 사본을 만들면 새 예제를 받을
방법이 없습니다.

1. 이 저장소의 초록색 **Code** 버튼
2. **Codespaces** 탭 → **Create codespace on main**

처음에는 몇 분 걸립니다. 브라우저에 VS Code가 뜨면 준비가 끝난 것입니다. 만들어 둔
codespace는 [github.com/codespaces](https://github.com/codespaces)에서 다시 열고, 다
썼으면 같은 곳에서 멈춥니다.

### 새 예제가 올라오면

codespace 터미널에서 받습니다.

```sh
git pull
```

직접 고친 파일이 있어서 받지 못한다고 나오면, 고친 것을 잠시 치워 두었다가 되돌립니다.

```sh
git stash
git pull
git stash pop
```

## 실행하기

`.c` 파일을 열고 편집기 오른쪽 위의 **▶ 버튼**을 누릅니다.

- 결과 (`src/topic-01-intro/01_hello/hello.c`)

```console
Hello, world!
```

| 하고 싶은 것 | 방법 |
| --- | --- |
| 실행 | **▶ 버튼** |
| 한 줄씩 멈춰 보기 (디버그) | `F5` |
| 터미널에서 빌드하고 실행 | `make src/topic-01-intro/01_hello/hello.out` 다음에 `./src/topic-01-intro/01_hello/hello.out` |
| 실행 파일 정리 | `make clean` |

프로그램이 끝나지 않으면 터미널에서 `Ctrl + C`를 누릅니다.

## 예제 목록

폴더 이름은 강의 자료의 주제 이름과 같습니다. 예제 하나가 폴더 하나입니다.

### 주제 01. 소개와 C 기초

| 예제 | 내용 |
| --- | --- |
| [01_hello](src/topic-01-intro/01_hello/hello.c) | 첫 프로그램 |
| [02_comments](src/topic-01-intro/02_comments/comments.c) | 주석 |
| [03_variables](src/topic-01-intro/03_variables/variables.c) | 변수의 선언과 대입 |
| [04_data_types](src/topic-01-intro/04_data_types/dataTypes.c) | 기본 데이터 타입 |

### 주제 02. 입출력과 표현식

| 예제 | 내용 |
| --- | --- |
| [01_printf](src/topic-02-io-expressions/01_printf/printValues.c) | 글자 사이에 값 끼워 넣기 |
| [02_format](src/topic-02-io-expressions/02_format/format.c) | 소수점 아래 자리 수와 너비 |
| [03_escapes](src/topic-02-io-expressions/03_escapes/escapes.c) | 줄 바꿈, 탭, 큰따옴표 출력하기 |
| [04_scanf](src/topic-02-io-expressions/04_scanf/readAge.c) | 정수 하나 입력받기 |
| [05_scanf_types](src/topic-02-io-expressions/05_scanf_types/readTypes.c) | 여러 값과 실수 입력받기 |
| [06_scanf_char](src/topic-02-io-expressions/06_scanf_char/readChar.c) | 엔터가 남아 생기는 문제. 고친 것은 [readCharFixed.c](src/topic-02-io-expressions/06_scanf_char/readCharFixed.c) |
| [07_arithmetic](src/topic-02-io-expressions/07_arithmetic/arithmetic.c) | 산술 연산자 다섯 |
| [08_division](src/topic-02-io-expressions/08_division/division.c) | 정수 나눗셈과 실수 나눗셈 |
| [09_minutes](src/topic-02-io-expressions/09_minutes/minutes.c) | 몫과 나머지로 시간 바꾸기 |
| [10_digits](src/topic-02-io-expressions/10_digits/digits.c) | 세 자리 수를 한 자리씩 나누기 |
| [11_compound](src/topic-02-io-expressions/11_compound/compound.c) | `+=` 같은 대입 연산자 |
| [12_increment](src/topic-02-io-expressions/12_increment/increment.c) | `++`와 `--` |
| [13_swap](src/topic-02-io-expressions/13_swap/swapWrong.c) | 두 변수의 값 바꾸기. 고친 것은 [swap.c](src/topic-02-io-expressions/13_swap/swap.c) |
| [14_precedence](src/topic-02-io-expressions/14_precedence/precedence.c) | 계산 순서와 괄호 |
| [15_average](src/topic-02-io-expressions/15_average/average.c) | 평균을 소수점까지 구하기 |
| [16_temperature](src/topic-02-io-expressions/16_temperature/temperature.c) | 섭씨를 화씨로 바꾸기 |
| [17_percent](src/topic-02-io-expressions/17_percent/percent.c) | 틀린 곳 찾기: 정답률이 0%로 나오는 까닭 |

## 과제는 여기서 하지 않습니다

과제는 [programming-env](https://github.com/lec-programming/programming-env)에서 **Use
this template**으로 내 저장소를 만들어 시작하세요. 이 저장소에는 올릴 권한이 없습니다.

## 내 컴퓨터에서 하기 (선택)

Git과 Docker가 필요합니다.

```sh
git clone https://github.com/lec-programming/programming-code.git
cd programming-code
docker compose up -d
docker compose exec lab bash
```

다 썼으면 `docker compose down`으로 정리합니다.
