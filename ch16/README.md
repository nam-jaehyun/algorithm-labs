# 16장 가장 싸게 잇는 방법은: 최소 신장 트리(MST)와 유니온-파인드

Kruskal MST 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 29 | [slide29_1.c](slides/slide29_1.c) | kruskal.c (일부) |
