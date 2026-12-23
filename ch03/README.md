# 3장 최악의 경우면 얼마나 걸리나: 복잡도 분석 기법

Insertion Sort의 비교 횟수 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 4 | [04.c](snippets/04.c) | c |
| 5 | [05.txt](snippets/05.txt) | 실행 결과 또는 의사코드 |
| 6 | [06.c](snippets/06.c) | c |
| 7 | [07.txt](snippets/07.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 5 | [slide05_1.c](slides/slide05_1.c) | linear_search.c |
| 7 | [slide07_1.c](slides/slide07_1.c) | insertion.c (일부) |
| 16 | [slide16_1.c](slides/slide16_1.c) | max_dc.c (일부) |
| 32 | [slide32_1.c](slides/slide32_1.c) | dynarr.c (일부, copies의 초깃값은 0) |
| 39 | [slide39_1.py](slides/slide39_1.py) | pylist_small.py |
