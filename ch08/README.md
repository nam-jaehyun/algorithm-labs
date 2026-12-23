# 8장 원하는 값은 어디에: 탐색

Binary Search 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

## 파일

- [lab.c](lab.c): 독립 실행 C11 실습
- [lab.py](lab.py): 독립 실행 Python 실습
- [snippets/](snippets/): 교재 수록 코드, 의사코드, 출력 원문

## 실행

```bash
cc -std=c11 -Wall -Wextra lab.c -o /tmp/alg-lab
/tmp/alg-lab
python3 lab.py
```

## 교재 코드

발췌된 코드는 선언이나 보조 함수가 생략될 수 있어 단독 컴파일 대상이 아니다.

| 번호 | 파일 | 종류 |
|---:|---|---|
| 1 | [01.c](snippets/01.c) | c |
| 2 | [02.c](snippets/02.c) | c |
| 3 | [03.c](snippets/03.c) | c |
| 4 | [04.txt](snippets/04.txt) | 실행 결과 또는 의사코드 |
| 5 | [05.c](snippets/05.c) | c |
| 6 | [06.c](snippets/06.c) | c |
| 7 | [07.c](snippets/07.c) | c |
| 8 | [08.c](snippets/08.c) | c |
| 9 | [09.c](snippets/09.c) | c |
| 10 | [10.c](snippets/10.c) | c |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 5 | [slide05_1.c](slides/slide05_1.c) | search.c |
| 7 | [slide07_1.c](slides/slide07_1.c) | search.c |
| 13 | [slide13_1.c](slides/slide13_1.c) | search.c |
| 14 | [slide14_1.txt](slides/slide14_1.txt) | 탐색 단계별 출력 예시    a = [5 10 13 14 22 29 37 41] |
| 17 | [slide17_1.txt](slides/slide17_1.txt) | 주의점 |
| 20 | [slide20_1.c](slides/slide20_1.c) | search.c |
| 23 | [slide23_1.c](slides/slide23_1.c) | search.c (fib_search 앞부분) |
| 24 | [slide24_1.c](slides/slide24_1.c) | search.c (fib_search 반복부와 마무리) |
| 27 | [slide27_1.c](slides/slide27_1.c) | search.c (interp_search 반복부) |
| 35 | [slide35_1.c](slides/slide35_1.c) | bst8.c (탐색) |
| 37 | [slide37_1.c](slides/slide37_1.c) | hash8.c (탐색) |
