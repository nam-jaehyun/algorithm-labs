# 25장 되돌아가지 않으려면: 문제 해결 기법

Two Pointers 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 5 | [05.py](snippets/05.py) | python |
| 6 | [06.txt](snippets/06.txt) | 실행 결과 또는 의사코드 |
| 7 | [07.c](snippets/07.c) | c |
| 8 | [08.txt](snippets/08.txt) | 실행 결과 또는 의사코드 |
| 9 | [09.c](snippets/09.c) | c |
| 10 | [10.txt](snippets/10.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 8 | [slide08_1.c](slides/slide08_1.c) | two_ptr.c (일부) |
| 10 | [slide10_1.c](slides/slide10_1.c) | two_ptr.c (일부) |
| 14 | [slide14_1.c](slides/slide14_1.c) | window.c (일부) |
| 17 | [slide17_1.py](slides/slide17_1.py) | window_max.py (일부) |
| 20 | [slide20_1.c](slides/slide20_1.c) | window.c (일부) |
| 23 | [slide23_1.c](slides/slide23_1.c) | window.c (일부) |
| 27 | [slide27_1.c](slides/slide27_1.c) | sweep.c (일부) |
| 28 | [slide28_1.c](slides/slide28_1.c) | sweep.c (일부) |
| 29 | [slide29_1.c](slides/slide29_1.c) | sweep.c (일부) |
| 30 | [slide30_1.py](slides/slide30_1.py) | rooms.py (일부) |
