# 24장 몇 가지나 되나: 조합과 확률 알고리즘

Fisher-Yates Shuffle (보안용 아님) 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

고정 Seed를 사용한 학습용 실습으로 보안용 난수 생성기가 아니다.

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
| 2 | [02.txt](snippets/02.txt) | 실행 결과 또는 의사코드 |
| 3 | [03.c](snippets/03.c) | c |
| 4 | [04.txt](snippets/04.txt) | 실행 결과 또는 의사코드 |
| 5 | [05.c](snippets/05.c) | c |
| 6 | [06.txt](snippets/06.txt) | 실행 결과 또는 의사코드 |
| 7 | [07.c](snippets/07.c) | c |
| 8 | [08.txt](snippets/08.txt) | 실행 결과 또는 의사코드 |
| 9 | [09.c](snippets/09.c) | c |
| 10 | [10.txt](snippets/10.txt) | 실행 결과 또는 의사코드 |
| 11 | [11.c](snippets/11.c) | c |
| 12 | [12.c](snippets/12.c) | c |
| 13 | [13.txt](snippets/13.txt) | 실행 결과 또는 의사코드 |
| 14 | [14.c](snippets/14.c) | c |
| 15 | [15.c](snippets/15.c) | c |
| 16 | [16.c](snippets/16.c) | c |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 7 | [slide07_1.c](slides/slide07_1.c) | count.c (일부, u128 = unsigned __int128) |
| 10 | [slide10_1.c](slides/slide10_1.c) | perm.c (일부) |
| 12 | [slide12_1.c](slides/slide12_1.c) | nextperm.c (일부) |
| 14 | [slide14_1.c](slides/slide14_1.c) | comb.c (일부) |
| 15 | [slide15_1.py](slides/slide15_1.py) | comb_rand.py (일부) |
| 18 | [slide18_1.c](slides/slide18_1.c) | bitmask.c (일부) |
| 19 | [slide19_1.c](slides/slide19_1.c) | subsetsum.c (일부) |
| 23 | [slide23_1.c](slides/slide23_1.c) | rnd.h, shuffle.c (일부) |
| 26 | [slide26_1.c](slides/slide26_1.c) | pi.c (일부) |
| 31 | [slide31_1.c](slides/slide31_1.c) | qsort_rand.c (일부) |
| 35 | [slide35_1.c](slides/slide35_1.c) | lasvegas.c: Las Vegas |
| 35 | [slide35_2.c](slides/slide35_2.c) | lasvegas.c: Monte Carlo |
