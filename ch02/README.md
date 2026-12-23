# 2장 얼마나 빠른가: 점근 표기법과 복잡도

단일·이중 반복문의 연산 횟수 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 12 | [12.txt](snippets/12.txt) | 실행 결과 또는 의사코드 |
| 13 | [13.c](snippets/13.c) | c |
| 14 | [14.txt](snippets/14.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

이 강의에는 독립 코드 상자가 없다. 교재 발췌 코드와 독립 실습을 참고한다.
