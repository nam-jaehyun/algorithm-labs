# 6장 더 빠르게 정렬하려면: 고급 정렬

Merge Sort 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 2 | [02.c](snippets/02.c) | c |
| 3 | [03.c](snippets/03.c) | c |
| 4 | [04.c](snippets/04.c) | c |
| 5 | [05.c](snippets/05.c) | c |
| 6 | [06.txt](snippets/06.txt) | 실행 결과 또는 의사코드 |
| 7 | [07.txt](snippets/07.txt) | 실행 결과 또는 의사코드 |
| 8 | [08.c](snippets/08.c) | c |
| 9 | [09.c](snippets/09.c) | c |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 9 | [slide09_1.txt](slides/slide09_1.txt) | 두 조각을 병합하는 과정 |
| 12 | [slide12_1.txt](slides/slide12_1.txt) | 병합 정렬의 단계별 결과 |
| 13 | [slide13_1.c](slides/slide13_1.c) | sorts6.c: merge |
| 13 | [slide13_2.c](slides/slide13_2.c) | sorts6.c: msort, merge_sort |
| 19 | [slide19_1.txt](slides/slide19_1.txt) | 피벗 22를 기준으로 한 분할 과정 |
| 20 | [slide20_1.c](slides/slide20_1.c) | sorts6.c: partition |
| 20 | [slide20_2.c](slides/slide20_2.c) | sorts6.c: quick_sort |
| 22 | [slide22_1.txt](slides/slide22_1.txt) | 재귀 호출 순서에 따른 분할 결과 |
| 33 | [slide33_1.txt](slides/slide33_1.txt) | 최댓값을 뽑는 과정 |
| 34 | [slide34_1.c](slides/slide34_1.c) | sorts6.c: sift_down |
| 34 | [slide34_2.c](slides/slide34_2.c) | sorts6.c: heap_sort |
