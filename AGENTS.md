# AGENTS.md

2027-1 고급프로그래밍(SIT1001-01)의 **강의 예제 코드 저장소**. 이 저장소에서 작업하는
AI 도구를 위한 가이드다. `CLAUDE.md`는 이 파일을 불러오기만 한다.

## 범위

- **주제별 C 예제**만 담는다. 학기 중에 주제가 하나씩 늘어난다.
- 듣는 사람은 프로그래밍이 처음인 신입생이다. 예제 하나는 한 가지만 보여 준다.
- 아직 배우지 않은 문법을 쓰지 않는다. 주제 순서는 `lecture` 저장소의
  `docs/topics.md`에 있다.
- 과제의 정답이 되는 코드, 시험 문제, 학생 정보를 넣지 않는다. 이 저장소는 공개된다.
- 설명은 짧게 쓴다. "왜 이렇게 되는가"는 강의 자료가 맡는다.

## 구조와 규약

```plaintext
src/topic-NN-<슬러그>/<번호>_<예제>/<이름>.c
```

- 주제 폴더 이름은 `lecture` 저장소의 주제 슬러그와 글자 그대로 같다.
- 예제 하나가 폴더 하나다. 폴더 번호는 수업 순서다. 파일 이름은 camelCase
- 새 예제를 넣으면 `README.md`의 예제 목록에도 적는다.
- 외부 라이브러리를 쓰지 않는다. 들여쓰기는 스페이스 네 칸
- 포인터는 `int* p`처럼 별표를 타입에 붙이고 한 줄에 하나씩 만든다. `oneLine.c`만 예외다.
- 실행 파일은 `*.out`으로 만든다. `.gitignore`가 그것만 걸러낸다.
- **강의 자료의 코드와 출력은 여기서 실제로 돌린 결과를 옮긴 것이다.** 예제를 고치면
  교안과 슬라이드도 함께 고친다.
- 출력은 Codespaces와 같은 x86-64에서 확인한다. Apple Silicon에서는 이미지를 만들 때
  `DOCKER_DEFAULT_PLATFORM=linux/amd64`를 붙인다. `char`의 부호처럼 결과가 달라지는
  것이 있다.

환경 파일(`Dockerfile`, `compose.yml`, `.devcontainer/`, `.vscode/`, `Makefile`의
`%.out` 규칙)의 단일 원본은 `programming-env`다. **그쪽을 먼저 고치고** 여기로 옮긴다.
이 저장소에는 고정된 시작 파일이 없으므로 `make run`과 `make test`를 두지 않는다.

## 확인

커밋 전에 모든 예제가 경고 없이 빌드되어야 한다.

```sh
docker compose up -d --build
docker compose exec lab make check
```

## Git

git flow를 쓴다. `develop`에서 `feature/*`를 따고, 한 커밋에는 한 가지 주제만 담는다.
`main`에는 직접 커밋하지 않는다. 커밋 메시지 제목은 영어 명령형 한 줄. **학생은
`main`을 받아 간다.** 수업 전에 `develop`을 `main`에 머지한다.
