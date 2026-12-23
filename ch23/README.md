# 23장 큰 수를 나머지로: 모듈러 연산

Modular Exponentiation (교육용 RSA 계산) 실습을 진행한다. 교재를 읽은 뒤 실행하고 assert 조건과 결과를 비교한다.

교육용 작은 정수 예제이다. 실제 RSA 암호화는 검증된 라이브러리와 RSA-OAEP를 사용한다.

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
| 7 | [07.c](snippets/07.c) | c |
| 8 | [08.txt](snippets/08.txt) | 실행 결과 또는 의사코드 |
| 9 | [09.c](snippets/09.c) | c |
| 10 | [10.c](snippets/10.c) | c |
| 11 | [11.c](snippets/11.c) | c |
| 12 | [12.c](snippets/12.c) | c |
| 13 | [13.txt](snippets/13.txt) | 실행 결과 또는 의사코드 |

## 강의자료 코드

슬라이드의 코드 상자를 별도로 추출했다. 교재 발췌본과 중복될 수 있으며 일부는 독립 실행할 수 없다.

| 슬라이드 | 파일 | 원래 제목 |
|---:|---|---|
| 7 | [slide07_1.c](slides/slide07_1.c) | modbasic.c (P = 1,000,000,007) |
| 8 | [slide08_1.c](slides/slide08_1.c) | modbasic.c |
| 10 | [slide10_1.c](slides/slide10_1.c) | pow_slide.c (ll은 long long) |
| 12 | [slide12_1.c](slides/slide12_1.c) | pow_slide.c (Recursion) |
| 14 | [slide14_1.c](slides/slide14_1.c) | pow_slide.c (반복) |
| 20 | [slide20_1.c](slides/slide20_1.c) | inverse.c (Extended Euclidean) |
| 20 | [slide20_2.c](slides/slide20_2.c) | inverse.c (Inverse) |
| 23 | [slide23_1.c](slides/slide23_1.c) | inverse.c (표 만들기) |
| 24 | [slide24_1.py](slides/slide24_1.py) | modpy.py |
| 30 | [slide30_1.c](slides/slide30_1.c) | crt.c |
| 32 | [slide32_1.c](slides/slide32_1.c) | matfib.c (반복문) |
| 34 | [slide34_1.c](slides/slide34_1.c) | matfib.c (행렬 곱) |
| 35 | [slide35_1.c](slides/slide35_1.c) | matfib.c (Matrix Exponentiation) |
