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
| [05_truncate](src/topic-01-intro/05_truncate/truncate.c) | 정수 변수에 실수를 넣으면 |
| [06_quiz](src/topic-01-intro/06_quiz/newLine.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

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
| [18_mistakes](src/topic-02-io-expressions/18_mistakes/divisionMistakes.c) | 자주 하는 실수 셋: 나눗셈 |
| [19_quiz](src/topic-02-io-expressions/19_quiz/oneDigit.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 03. 선택문과 루프

| 예제 | 내용 |
| --- | --- |
| [01_compare](src/topic-03-control-flow/01_compare/compare.c) | 비교 연산자 |
| [02_logic](src/topic-03-control-flow/02_logic/logic.c) | 논리 연산자로 조건 묶기 |
| [03_if](src/topic-03-control-flow/03_if/umbrella.c) | 조건이 참일 때만 실행하기 |
| [04_if_else](src/topic-03-control-flow/04_if_else/evenOdd.c) | 둘 중 하나 실행하기 |
| [05_else_if](src/topic-03-control-flow/05_else_if/grade.c) | 여럿 중 하나 실행하기. 순서를 틀리게 둔 것은 [gradeWrong.c](src/topic-03-control-flow/05_else_if/gradeWrong.c) |
| [06_nested_if](src/topic-03-control-flow/06_nested_if/entrance.c) | `if` 안의 `if` |
| [07_switch](src/topic-03-control-flow/07_switch/hand.c) | 번호로 고르기 |
| [08_switch_group](src/topic-03-control-flow/08_switch_group/daysInMonth.c) | 여러 `case`를 한곳으로 보내기 |
| [09_while](src/topic-03-control-flow/09_while/countdown.c) | 참인 동안 되풀이하기 |
| [10_doubling](src/topic-03-control-flow/10_doubling/doubling.c) | 몇 번 할지 모를 때 |
| [11_sentinel](src/topic-03-control-flow/11_sentinel/sumUntilZero.c) | 0을 칠 때까지 더하기 |
| [12_do_while](src/topic-03-control-flow/12_do_while/countDigits.c) | 몇 자리 수인지 세기. 0도 맞게 세는 것은 [countDigitsDo.c](src/topic-03-control-flow/12_do_while/countDigitsDo.c) |
| [13_for](src/topic-03-control-flow/13_for/count.c) | 횟수가 정해졌을 때 |
| [14_for_sum](src/topic-03-control-flow/14_for_sum/sum.c) | 더해서 모으기. 틀린 곳 찾기는 [sumWrong.c](src/topic-03-control-flow/14_for_sum/sumWrong.c) |
| [15_times_table](src/topic-03-control-flow/15_times_table/timesTable.c) | 구구단 한 단 |
| [16_for_if](src/topic-03-control-flow/16_for_if/divisors.c) | 루프 안의 `if`로 고르기 |
| [17_break](src/topic-03-control-flow/17_break/firstMultiple.c) | 찾으면 그만두기 |
| [18_continue](src/topic-03-control-flow/18_continue/skip.c) | 이번만 건너뛰기 |
| [19_nested](src/topic-03-control-flow/19_nested/pairs.c) | 루프 안의 루프 |
| [20_stars](src/topic-03-control-flow/20_stars/stars.c) | 별 찍기 |
| [21_break_nested](src/topic-03-control-flow/21_break_nested/breakNested.c) | `break`가 나가는 범위 |
| [22_guess](src/topic-03-control-flow/22_guess/guess.c) | 모두 모으기: 숫자 맞히기 |
| [23_mistakes](src/topic-03-control-flow/23_mistakes/flowMistakes.c) | 자주 하는 실수 둘: 루프 |
| [24_quiz](src/topic-03-control-flow/24_quiz/both.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 04. 기본 타입과 배열

| 예제 | 내용 |
| --- | --- |
| [01_sizeof](src/topic-04-types-arrays/01_sizeof/sizes.c) | 타입마다 몇 바이트인지 |
| [02_int_range](src/topic-04-types-arrays/02_int_range/intRange.c) | `int`에 담을 수 있는 범위 |
| [03_overflow](src/topic-04-types-arrays/03_overflow/overflow.c) | 범위를 넘으면 생기는 일. 고친 것은 [longLong.c](src/topic-04-types-arrays/03_overflow/longLong.c) |
| [04_tenth](src/topic-04-types-arrays/04_tenth/tenth.c) | 0.1 + 0.2가 0.3과 같지 않은 까닭. 맞는 식과 틀리는 식은 [compareSums.c](src/topic-04-types-arrays/04_tenth/compareSums.c), 열 번 더하기는 [tenTimes.c](src/topic-04-types-arrays/04_tenth/tenTimes.c), 1.0에서 멈추지 않는 루프는 [missOne.c](src/topic-04-types-arrays/04_tenth/missOne.c), 정수로 세는 루프는 [countSteps.c](src/topic-04-types-arrays/04_tenth/countSteps.c) |
| [05_float](src/topic-04-types-arrays/05_float/floatDouble.c) | `float`과 `double`의 정확도 |
| [06_close](src/topic-04-types-arrays/06_close/close.c) | 실수를 비교하는 방법 |
| [07_char_code](src/topic-04-types-arrays/07_char_code/charCode.c) | 문자는 숫자로 저장된다 |
| [08_alphabet](src/topic-04-types-arrays/08_alphabet/alphabet.c) | 문자로 도는 루프 |
| [09_digit_char](src/topic-04-types-arrays/09_digit_char/digitChar.c) | 숫자 글자 `'7'`을 7로 바꾸기 |
| [10_upper](src/topic-04-types-arrays/10_upper/upper.c) | 소문자를 대문자로 바꾸기 |
| [11_mixed](src/topic-04-types-arrays/11_mixed/mixed.c) | 정수와 실수를 섞어 계산하기 |
| [12_cast](src/topic-04-types-arrays/12_cast/castAverage.c) | `(double)`을 어디에 붙일까 |
| [13_round](src/topic-04-types-arrays/13_round/roundOff.c) | 버림과 반올림. 1.15달러가 114센트로 나오는 것은 [cents.c](src/topic-04-types-arrays/13_round/cents.c), 결과를 먼저 맞혀 보는 여섯 줄은 [sixResults.c](src/topic-04-types-arrays/13_round/sixResults.c), 자주 하는 실수는 [typeMistakes.c](src/topic-04-types-arrays/13_round/typeMistakes.c) |
| [14_array](src/topic-04-types-arrays/14_array/scores.c) | 배열 만들기와 한 칸 꺼내기 |
| [15_array_init](src/topic-04-types-arrays/15_array_init/initArray.c) | 배열의 첫 값 넣기 |
| [16_traverse](src/topic-04-types-arrays/16_traverse/printAll.c) | 루프로 모든 칸 보기 |
| [17_out_of_range](src/topic-04-types-arrays/17_out_of_range/outOfRange.c) | 틀린 곳 찾기: 배열에 없는 칸 |
| [18_define](src/topic-04-types-arrays/18_define/constantSize.c) | 칸 수에 이름 붙이기 |
| [19_length](src/topic-04-types-arrays/19_length/arrayLength.c) | 칸 수를 계산하기 |
| [20_array_input](src/topic-04-types-arrays/20_array_input/readArray.c) | 배열에 입력받기 |
| [21_average](src/topic-04-types-arrays/21_average/averageTemp.c) | 배열의 평균 |
| [22_max](src/topic-04-types-arrays/22_max/maxWrong.c) | 틀린 곳 찾기: 가장 큰 값. 고친 것은 [maxValue.c](src/topic-04-types-arrays/22_max/maxValue.c) |
| [23_search](src/topic-04-types-arrays/23_search/search.c) | 앞에서부터 하나씩 찾기 |
| [24_reverse](src/topic-04-types-arrays/24_reverse/reverse.c) | 거꾸로 출력하기 |
| [25_copy](src/topic-04-types-arrays/25_copy/copyArray.c) | 배열 복사하기 |
| [26_neighbors](src/topic-04-types-arrays/26_neighbors/rising.c) | 옆 칸과 견주기 |
| [27_count](src/topic-04-types-arrays/27_count/dice.c) | 값마다 몇 번 나왔는지 세기 |
| [28_grid](src/topic-04-types-arrays/28_grid/seats.c) | 2차원 배열 만들기 |
| [29_grid_loop](src/topic-04-types-arrays/29_grid_loop/printGrid.c) | 행과 열로 돌기 |
| [30_row_sum](src/topic-04-types-arrays/30_row_sum/rowSum.c) | 행마다 더하기 |
| [31_picture](src/topic-04-types-arrays/31_picture/picture.c) | 2차원 배열로 그림 그리기 |
| [32_vote](src/topic-04-types-arrays/32_vote/vote.c) | 모두 모으기: 투표 결과를 막대그래프로 |
| [33_mistakes](src/topic-04-types-arrays/33_mistakes/arrayMistakes.c) | 자주 하는 실수 셋: 배열 |
| [34_quiz](src/topic-04-types-arrays/34_quiz/letterPlus.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 05. 함수

| 예제 | 내용 |
| --- | --- |
| [01_repeat](src/topic-05-functions/01_repeat/threeBars.c) | 같은 루프를 세 번 쓴 것. 함수로 바꾼 것은 [printBar.c](src/topic-05-functions/01_repeat/printBar.c) |
| [02_not_called](src/topic-05-functions/02_not_called/notCalled.c) | 만들고 부르지 않은 함수 |
| [03_square](src/topic-05-functions/03_square/square.c) | 값을 받아서 돌려주기 |
| [04_call_in_expression](src/topic-05-functions/04_call_in_expression/sumOfSquares.c) | 식 안에서 부르기 |
| [05_two_parameters](src/topic-05-functions/05_two_parameters/bmi.c) | 값을 둘 받기 |
| [06_early_return](src/topic-05-functions/06_early_return/letterOf.c) | `return`에서 곧바로 돌아가기 |
| [07_yes_or_no](src/topic-05-functions/07_yes_or_no/isPrime.c) | 예, 아니오로 답하는 함수. 틀린 것은 [isPrimeWrong.c](src/topic-05-functions/07_yes_or_no/isPrimeWrong.c) |
| [08_print_or_return](src/topic-05-functions/08_print_or_return/printOrReturn.c) | 출력과 `return`의 차이 |
| [09_prototype](src/topic-05-functions/09_prototype/toCelsius.c) | 선언을 먼저 쓰기 |
| [10_copy](src/topic-05-functions/10_copy/copyValue.c) | 이름이 같은 변수, 값의 복사 |
| [11_return_new](src/topic-05-functions/11_return_new/returnNew.c) | 돌려받은 값을 다시 넣기 |
| [12_local](src/topic-05-functions/12_local/visit.c) | 부를 때마다 새로 만드는 지역 변수 |
| [13_array_parameter](src/topic-05-functions/13_array_parameter/countPassed.c) | 배열과 칸 수를 넘기기 |
| [14_two_classes](src/topic-05-functions/14_two_classes/twoClasses.c) | 크기가 다른 두 배열에 같은 함수 쓰기 |
| [15_array_change](src/topic-05-functions/15_array_change/addBonus.c) | 함수에서 배열 바꾸기 |
| [16_function_calls_function](src/topic-05-functions/16_function_calls_function/voteChart.c) | 함수가 함수를 부르기 |
| [17_split](src/topic-05-functions/17_split/guessGame.c) | 숫자 맞히기를 함수로 나누기 |
| [18_check](src/topic-05-functions/18_check/leapYear.c) | 답을 아는 값으로 확인하기. 고친 것은 [leapYearFixed.c](src/topic-05-functions/18_check/leapYearFixed.c) |
| [19_mistakes](src/topic-05-functions/19_mistakes/callMistakes.c) | 자주 하는 실수 셋 |
| [20_quiz](src/topic-05-functions/20_quiz/innerFirst.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 06. 포인터

| 예제 | 내용 |
| --- | --- |
| [01_copy](src/topic-06-pointers/01_copy/swapCopy.c) | 맞바꾸지 못하는 `swap`: 값만 복사했을 때 |
| [02_address](src/topic-06-pointers/02_address/address.c) | `&`와 `%p`로 주소 보기 |
| [03_pointer](src/topic-06-pointers/03_pointer/pointer.c) | 포인터 만들고 따라가기. 한 줄에 둘을 만든 것은 [oneLine.c](src/topic-06-pointers/03_pointer/oneLine.c) |
| [04_write](src/topic-06-pointers/04_write/writeThrough.c) | 포인터로 변수 바꾸기 |
| [05_names](src/topic-06-pointers/05_names/names.c) | `value`, `&value`, `p`, `*p`, `&p` 구별하기 |
| [06_retarget](src/topic-06-pointers/06_retarget/retarget.c) | 다른 변수를 가리키기. `*p = b`로 쓴 것은 [copyThrough.c](src/topic-06-pointers/06_retarget/copyThrough.c) |
| [07_two_pointers](src/topic-06-pointers/07_two_pointers/twoPointers.c) | 두 포인터가 같은 변수를 가리키기. 종이에 화살표를 그려 볼 문제는 [drawArrows.c](src/topic-06-pointers/07_two_pointers/drawArrows.c) |
| [08_increase](src/topic-06-pointers/08_increase/increase.c) | 가리키는 값 늘리기 |
| [09_null](src/topic-06-pointers/09_null/nullCheck.c) | `NULL`인지 확인하기. 확인하지 않아 강제로 끝나는 것은 [nullCrash.c](src/topic-06-pointers/09_null/nullCrash.c) |
| [10_change](src/topic-06-pointers/10_change/addOne.c) | 함수에서 부른 쪽의 변수 바꾸기 |
| [11_swap](src/topic-06-pointers/11_swap/swap.c) | 두 변수 맞바꾸기. 주소만 맞바꾼 것은 [swapPointers.c](src/topic-06-pointers/11_swap/swapPointers.c) |
| [12_two_results](src/topic-06-pointers/12_two_results/splitMinutes.c) | 결과를 둘 돌려주기 |
| [13_input](src/topic-06-pointers/13_input/readAge.c) | 받은 주소를 `scanf`에 그대로 넘기기. 읽은 개수까지 확인한 것은 [readAgeCount.c](src/topic-06-pointers/13_input/readAgeCount.c) |
| [14_order](src/topic-06-pointers/14_order/sortThree.c) | 세 수를 작은 것부터 늘어놓기 |
| [15_array_address](src/topic-06-pointers/15_array_address/arrayAddress.c) | 배열의 이름과 칸의 주소 |
| [16_battle](src/topic-06-pointers/16_battle/battle.c) | 모두 모으기: 몬스터와 싸우기 |
| [17_mistakes](src/topic-06-pointers/17_mistakes/pointerMistakes.c) | 자주 하는 실수 셋 |
| [18_quiz](src/topic-06-pointers/18_quiz/follow.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 07. 포인터와 배열, 문자열

| 예제 | 내용 |
| --- | --- |
| [01_first](src/topic-07-arrays-strings/01_first/firstCell.c) | 포인터로 배열의 첫 칸 가리키기 |
| [02_next](src/topic-07-arrays-strings/02_next/nextCell.c) | `p++`와 `p--`로 옆 칸 가기. 주소가 얼마나 느는지는 [stepSize.c](src/topic-07-arrays-strings/02_next/stepSize.c) |
| [03_offset](src/topic-07-arrays-strings/03_offset/offset.c) | `*(p + 2)`와 `p[2]`. 괄호를 뺀 것은 [parenthesis.c](src/topic-07-arrays-strings/03_offset/parenthesis.c) |
| [04_walk](src/topic-07-arrays-strings/04_walk/bonus.c) | 포인터로 배열 돌기 |
| [05_parameter](src/topic-07-arrays-strings/05_parameter/clear.c) | 함수가 첫 칸의 주소를 받기. 일부만 넘긴 것은 [clearPart.c](src/topic-07-arrays-strings/05_parameter/clearPart.c) |
| [06_reverse](src/topic-07-arrays-strings/06_reverse/reverse.c) | 양 끝에서 뒤집기 |
| [07_array_mistakes](src/topic-07-arrays-strings/07_array_mistakes/arrayPointerMistakes.c) | 자주 하는 실수 셋: 배열과 포인터 |
| [08_string](src/topic-07-arrays-strings/08_string/name.c) | 문자열 만들고 출력하기 |
| [09_end](src/topic-07-arrays-strings/09_end/cutWord.c) | `\0`에서 멈추기 |
| [10_length](src/topic-07-arrays-strings/10_length/getLength.c) | 길이 재기. `strlen`과 `sizeof`를 견준 것은 [lengthAndSize.c](src/topic-07-arrays-strings/10_length/lengthAndSize.c) |
| [11_walk](src/topic-07-arrays-strings/11_walk/countLetter.c) | 글자 세기. 대문자로 바꾸는 것은 [upper.c](src/topic-07-arrays-strings/11_walk/upper.c) |
| [12_read](src/topic-07-arrays-strings/12_read/readName.c) | 낱말 읽기. 한 줄을 읽는 것은 [readLine.c](src/topic-07-arrays-strings/12_read/readLine.c). 나이 다음에 이름을 읽다가 엔터만 읽은 것은 [emptyName.c](src/topic-07-arrays-strings/12_read/emptyName.c), 고친 것은 [fullName.c](src/topic-07-arrays-strings/12_read/fullName.c) |
| [13_compare](src/topic-07-arrays-strings/13_compare/compare.c) | `strcmp`로 견주기 |
| [14_copy](src/topic-07-arrays-strings/14_copy/copy.c) | `strcpy`로 복사하기 |
| [15_names](src/topic-07-arrays-strings/15_names/names.c) | 이름 여러 개 담기. 이름으로 찾는 것은 [findName.c](src/topic-07-arrays-strings/15_names/findName.c) |
| [16_literal](src/topic-07-arrays-strings/16_literal/literal.c) | 고칠 수 없는 문자열. 강제로 끝납니다 |
| [17_palindrome](src/topic-07-arrays-strings/17_palindrome/palindrome.c) | 거꾸로 읽어도 같은 낱말 |
| [18_secret](src/topic-07-arrays-strings/18_secret/secret.c) | 모두 모으기: 비밀 편지 |
| [19_string_mistakes](src/topic-07-arrays-strings/19_string_mistakes/stringMistakes.c) | 자주 하는 실수 셋: 문자열 |
| [20_quiz](src/topic-07-arrays-strings/20_quiz/starFirst.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 08. 구조체

| 예제 | 내용 |
| --- | --- |
| [01_separate](src/topic-08-structs/01_separate/separate.c) | 묶지 않으면 변수가 몇 개나 필요한지 |
| [02_define](src/topic-08-structs/02_define/monster.c) | 구조체 만들고 쓰기. 멤버의 이름을 적어 채운 것은 [named.c](src/topic-08-structs/02_define/named.c) |
| [03_copy](src/topic-08-structs/03_copy/copyMonster.c) | `=`로 통째로 베끼기 |
| [04_read](src/topic-08-structs/04_read/readHero.c) | 멤버에 입력받기 |
| [05_array](src/topic-08-structs/05_array/party.c) | 구조체 배열. 루프로 세는 것은 [countAlive.c](src/topic-08-structs/05_array/countAlive.c), 입력받아 채우는 것은 [readParty.c](src/topic-08-structs/05_array/readParty.c) |
| [06_function](src/topic-08-structs/06_function/printMonster.c) | 함수에 넘기기. 베낀 카드만 고친 것은 [hitCopy.c](src/topic-08-structs/06_function/hitCopy.c) |
| [07_pointer](src/topic-08-structs/07_pointer/arrow.c) | `(*p).hp`와 `p->hp` |
| [08_change](src/topic-08-structs/08_change/hit.c) | 주소를 넘겨 고치기 |
| [09_walk](src/topic-08-structs/09_walk/healAll.c) | 포인터로 구조체 배열 돌기. 점과 화살표를 견준 것은 [dotArrow.c](src/topic-08-structs/09_walk/dotArrow.c), 함수에 넘기는 것은 [showAll.c](src/topic-08-structs/09_walk/showAll.c)와 [hitOne.c](src/topic-08-structs/09_walk/hitOne.c) |
| [10_return](src/topic-08-structs/10_return/makeMonster.c) | 구조체를 돌려주는 함수 |
| [11_struct_tag](src/topic-08-structs/11_struct_tag/point.c) | `typedef` 없이 쓴 코드 읽기 |
| [12_nested](src/topic-08-structs/12_nested/student.c) | 구조체 속의 구조체 |
| [13_size](src/topic-08-structs/13_size/size.c) | 구조체의 크기 |
| [14_battle](src/topic-08-structs/14_battle/battle.c) | 모두 모으기: 몬스터와 싸우기, 다시 |
| [15_mistakes](src/topic-08-structs/15_mistakes/structMistakes.c) | 자주 하는 실수 셋 |
| [16_quiz](src/topic-08-structs/16_quiz/pickCard.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 주제 09. 동적 메모리와 연결 리스트

| 예제 | 내용 |
| --- | --- |
| [01_fixed](src/topic-09-dynamic-memory/01_fixed/fixed.c) | 칸 수를 미리 정하면 남거나 모자란다 |
| [02_malloc](src/topic-09-dynamic-memory/02_malloc/oneNumber.c) | `int` 하나를 빌리고 돌려주기 |
| [03_array](src/topic-09-dynamic-memory/03_array/scores.c) | 입력받은 수만큼 배열 빌리기. `sizeof`를 빠뜨린 것은 [forgotSize.c](src/topic-09-dynamic-memory/03_array/forgotSize.c) |
| [04_null](src/topic-09-dynamic-memory/04_null/tooBig.c) | 빌리지 못하면 `NULL` |
| [05_lifetime](src/topic-09-dynamic-memory/05_lifetime/makeNumber.c) | 함수가 끝나도 남는 메모리 |
| [06_leak](src/topic-09-dynamic-memory/06_leak/leak.c) | 메모리 누수. 새지 않게 고친 것은 [noLeak.c](src/topic-09-dynamic-memory/06_leak/noLeak.c) |
| [07_grow](src/topic-09-dynamic-memory/07_grow/grow.c) | `realloc`으로 늘리기 |
| [08_struct](src/topic-09-dynamic-memory/08_struct/newMonster.c) | 구조체 빌리기 |
| [09_node](src/topic-09-dynamic-memory/09_node/twoNodes.c) | 노드 둘을 잇기 |
| [10_walk](src/topic-09-dynamic-memory/10_walk/walk.c) | 연결 리스트 걷기 |
| [11_front](src/topic-09-dynamic-memory/11_front/addFront.c) | 맨 앞에 넣기 |
| [12_insert](src/topic-09-dynamic-memory/12_insert/insertAfter.c) | 사이에 넣기 |
| [13_remove](src/topic-09-dynamic-memory/13_remove/removeNext.c) | 다음 노드 빼기. 맨 앞을 빼는 것은 [removeFront.c](src/topic-09-dynamic-memory/13_remove/removeFront.c) |
| [14_free](src/topic-09-dynamic-memory/14_free/freeAll.c) | 모두 돌려주기 |
| [15_playlist](src/topic-09-dynamic-memory/15_playlist/playlist.c) | 모두 모으기: 노래 목록. 제목으로 찾는 것은 [findSong.c](src/topic-09-dynamic-memory/15_playlist/findSong.c) |
| [16_mistakes](src/topic-09-dynamic-memory/16_mistakes/listMistakes.c) | 자주 하는 실수. 잇는 순서를 바꾼 것은 [wrongOrder.c](src/topic-09-dynamic-memory/16_mistakes/wrongOrder.c) |
| [17_quiz](src/topic-09-dynamic-memory/17_quiz/borrow.c) | 확인 문제 다섯. 무엇이 나올지 먼저 맞혀 본다 |

### 실습 1. AI 에이전트 입문

| 예제 | 내용 |
| --- | --- |
| [01_fix](src/lab-01-ai-agent/01_fix/split.c) | 1원이 모자란 나누기. 에이전트에게 고쳐 달라고 한다 |
| [02_explain](src/lab-01-ai-agent/02_explain/mystery.c) | 무엇을 하는 함수인지 설명해 달라고 한다 |
| [03_add](src/lab-01-ai-agent/03_add/guess.c) | 숫자 맞히기 게임. 기능을 하나 더한다 |

### 실습 3. AI 에이전트 제대로 쓰기

| 예제 | 내용 |
| --- | --- |
| [01_limit](src/lab-03-agent-workflow/01_limit/firstTry.c) | 에이전트의 첫 답. 다섯 번째에 맞혀도 졌다고 나온다. 고친 것은 [guessLimit.c](src/lab-03-agent-workflow/01_limit/guessLimit.c) |
| [02_test](src/lab-03-agent-workflow/02_test/testFail.c) | 경계를 확인하는 테스트. 고쳐서 모두 통과한 것은 [testLimit.c](src/lab-03-agent-workflow/02_test/testLimit.c) |

### C 총정리

| 예제 | 내용 |
| --- | --- |
| 01_expression | 출력 맞히기: 계산. [divide.c](src/review-c/01_expression/divide.c), [order.c](src/review-c/01_expression/order.c), [overwrite.c](src/review-c/01_expression/overwrite.c) |
| 02_control | 출력 맞히기: 조건과 루프. [firstTrue.c](src/review-c/02_control/firstTrue.c), [lastValue.c](src/review-c/02_control/lastValue.c), [skipStop.c](src/review-c/02_control/skipStop.c) |
| 03_type_array | 출력 맞히기: 타입과 배열. [letters.c](src/review-c/03_type_array/letters.c), [tenth.c](src/review-c/03_type_array/tenth.c), [index.c](src/review-c/03_type_array/index.c) |
| 04_function | 출력 맞히기: 함수. [copy.c](src/review-c/04_function/copy.c), [twice.c](src/review-c/04_function/twice.c), [returnNow.c](src/review-c/04_function/returnNow.c) |
| 05_pointer | 출력 맞히기: 포인터. [through.c](src/review-c/05_pointer/through.c), [repoint.c](src/review-c/05_pointer/repoint.c), [addTenTo.c](src/review-c/05_pointer/addTenTo.c) |
| 06_string | 출력 맞히기: 배열과 문자열. [step.c](src/review-c/06_string/step.c), [cut.c](src/review-c/06_string/cut.c), [size.c](src/review-c/06_string/size.c) |
| 07_struct | 출력 맞히기: 구조체. [copyCard.c](src/review-c/07_struct/copyCard.c), [arrow.c](src/review-c/07_struct/arrow.c) |
| 08_memory | 출력 맞히기: 연결 리스트. [front.c](src/review-c/08_memory/front.c) |
| [09_all](src/review-c/09_all/fridge.c) | 모두 모으기: 유통기한이 가까운 음식 |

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
