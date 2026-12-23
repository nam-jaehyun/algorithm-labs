# 17장 얼마나 많이 흘려보낼 수 있나: 네트워크 유량 1

Edmonds-Karp 최대 유량 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 6 | [06.txt](snippets/06.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 17 | [slide17_1.c](slides/slide17_1.c) | flow.c (Residual Capacity와 증가) |
| 18 | [slide18_1.c](slides/slide18_1.c) | flow.c (반복) |
| 19 | [slide19_1.c](slides/slide19_1.c) | flow.c (DFS) |
| 24 | [slide24_1.c](slides/slide24_1.c) | flow.c (BFS) |
| 29 | [slide29_1.py](slides/slide29_1.py) | ek.py (BFS) |
| 29 | [slide29_2.py](slides/slide29_2.py) | ek.py (반복과 증가) |
