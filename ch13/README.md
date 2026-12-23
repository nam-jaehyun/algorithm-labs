# 13장 막히면 되돌아가려면: 백트래킹과 분기 한정

N-Queens Backtracking 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 1 | [01.txt](snippets/01.txt) | 실행 결과 또는 의사코드 |
| 2 | [02.txt](snippets/02.txt) | 실행 결과 또는 의사코드 |
| 3 | [03.c](snippets/03.c) | c |
| 4 | [04.c](snippets/04.c) | c |
| 5 | [05.txt](snippets/05.txt) | 실행 결과 또는 의사코드 |
| 6 | [06.c](snippets/06.c) | c |
| 7 | [07.c](snippets/07.c) | c |
| 8 | [08.c](snippets/08.c) | c |
| 9 | [09.txt](snippets/09.txt) | 실행 결과 또는 의사코드 |
| 10 | [10.c](snippets/10.c) | c |
| 11 | [11.c](snippets/11.c) | c |
| 12 | [12.txt](snippets/12.txt) | 실행 결과 또는 의사코드 |
| 13 | [13.c](snippets/13.c) | c |
| 14 | [14.txt](snippets/14.txt) | 실행 결과 또는 의사코드 |
| 15 | [15.c](snippets/15.c) | c |
| 16 | [16.c](snippets/16.c) | c |
| 17 | [17.txt](snippets/17.txt) | 실행 결과 또는 의사코드 |
| 18 | [18.py](snippets/18.py) | python |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 11 | [slide11_1.c](slides/slide11_1.c) | nq.c (일부) |
| 12 | [slide12_1.c](slides/slide12_1.c) | nq.c (일부) |
| 14 | [slide14_1.c](slides/slide14_1.c) | nqf.c (일부) |
| 17 | [slide17_1.c](slides/slide17_1.c) | sudoku.c (일부) |
| 18 | [slide18_1.c](slides/slide18_1.c) | sudoku.c (일부) |
| 21 | [slide21_1.c](slides/slide21_1.c) | sudoku_mrv.c (일부) |
| 26 | [slide26_1.c](slides/slide26_1.c) | subset2.c (일부) |
| 28 | [slide28_1.c](slides/slide28_1.c) | perm2.c (일부) |
| 31 | [slide31_1.c](slides/slide31_1.c) | knap.c (일부) |
| 32 | [slide32_1.c](slides/slide32_1.c) | knap.c (일부) |
| 34 | [slide34_1.py](slides/slide34_1.py) | knap_best.py (Python 3.12, import heapq와 bound 정의 생략) |
