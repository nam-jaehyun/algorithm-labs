# 5장 순서대로 줄 세우려면: 기초 정렬

Insertion Sort 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 4 | [04.c](snippets/04.c) | c |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 10 | [slide10_1.c](slides/slide10_1.c) | pass 1 (trace5.c 출력) |
| 11 | [slide11_1.c](slides/slide11_1.c) | pass 2~6 (trace5.c 출력) |
| 12 | [slide12_1.c](slides/slide12_1.c) | sorts.c |
| 15 | [slide15_1.c](slides/slide15_1.c) | pass 1 (trace5.c 출력) |
| 16 | [slide16_1.c](slides/slide16_1.c) | pass 2~7 (trace5.c 출력) |
| 17 | [slide17_1.c](slides/slide17_1.c) | sorts.c |
| 20 | [slide20_1.c](slides/slide20_1.c) | i = 1~3 (trace5.c 출력) |
| 21 | [slide21_1.c](slides/slide21_1.c) | i = 4~7 (trace5.c 출력) |
| 22 | [slide22_1.c](slides/slide22_1.c) | sorts.c |
| 28 | [slide28_1.c](slides/slide28_1.c) | gap = 4 (trace5.c 출력) |
| 29 | [slide29_1.c](slides/slide29_1.c) | gap = 2 (trace5.c 출력) |
| 30 | [slide30_1.c](slides/slide30_1.c) | gap = 1 (trace5.c 출력) |
| 31 | [slide31_1.c](slides/slide31_1.c) | sorts.c |
