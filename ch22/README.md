# 22장 수의 성질을 이용하려면: 정수론 알고리즘

Euclidean Algorithm과 소수 체 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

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
| 6 | [06.c](snippets/06.c) | c |
| 7 | [07.txt](snippets/07.txt) | 실행 결과 또는 의사코드 |
| 8 | [08.c](snippets/08.c) | c |
| 9 | [09.txt](snippets/09.txt) | 실행 결과 또는 의사코드 |
| 10 | [10.c](snippets/10.c) | c |
| 11 | [11.txt](snippets/11.txt) | 실행 결과 또는 의사코드 |
| 12 | [12.c](snippets/12.c) | c |
| 13 | [13.txt](snippets/13.txt) | 실행 결과 또는 의사코드 |
| 14 | [14.c](snippets/14.c) | c |
| 15 | [15.txt](snippets/15.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 6 | [slide06_1.txt](slides/slide06_1.txt) | gcd_naive (C, 시도 횟수 집계 생략) |
| 11 | [slide11_1.txt](slides/slide11_1.txt) | GCD 구현 (C, 양의 정수 입력) |
| 16 | [slide16_1.txt](slides/slide16_1.txt) | lcm (C) |
| 16 | [slide16_2.py](slides/slide16_2.py) | nt.py (Python 3.12) |
| 19 | [slide19_1.txt](slides/slide19_1.txt) | ext_gcd (C) |
| 20 | [slide20_1.txt](slides/slide20_1.txt) | ext_gcd_rec (C) |
| 23 | [slide23_1.txt](slides/slide23_1.txt) | is_prime_slow (C) |
| 25 | [slide25_1.txt](slides/slide25_1.txt) | is_prime (C) |
| 31 | [slide31_1.txt](slides/slide31_1.txt) | mr_round (C) |
| 35 | [slide35_1.txt](slides/slide35_1.txt) | sieve (C) |
| 37 | [slide37_1.txt](slides/slide37_1.txt) | spf_sieve (C, 32비트 int, 2 ≤ n ≤ 10⁷) |
| 38 | [slide38_1.py](slides/slide38_1.py) | nt.py (Python 3.12) |
