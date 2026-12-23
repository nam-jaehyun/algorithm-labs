# 7장 비교 없이 정렬하려면: 분배 정렬과 정렬의 하한

Counting Sort 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 10 | [slide10_1.txt](slides/slide10_1.txt) | 십의 자리를 기준으로 한 계수 정렬 |
| 11 | [slide11_1.c](slides/slide11_1.c) | counting.c |
| 19 | [slide19_1.txt](slides/slide19_1.txt) | 낮은 자리부터 정렬한 결과 |
