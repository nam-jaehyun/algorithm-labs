# algorithm-labs

『알고리즘』의 예제 및 실습 코드 저장소입니다. 책에서 다룬 정렬과 탐색부터 분할 정복, Dynamic Programming, Greedy Algorithm, Graph, String Matching, 정수론까지 C와 Python으로 직접 실행하고 동작을 확인합니다.

장별 README에 따라 실습합니다. `lab.c`와 `lab.py`는 독립 실행용 예제이며, `snippets/`는 교재 코드와 의사코드, 출력 예시입니다. `slides/`는 강의자료의 코드 상자입니다.

```bash
git clone https://github.com/nam-jaehyun/algorithm-labs
cd algorithm-labs
```

## 장별 폴더

| 폴더 | 교재 | 실습 내용 | 원문 블록 |
|---|---|---|---:|
| [ch01](ch01/) | 1장 무엇이 알고리즘인가: 알고리즘 개요 | 최댓값 탐색 | 6 |
| [ch02](ch02/) | 2장 얼마나 빠른가: 점근 표기법과 복잡도 | 단일·이중 반복문의 연산 횟수 | 14 |
| [ch03](ch03/) | 3장 최악의 경우면 얼마나 걸리나: 복잡도 분석 기법 | Insertion Sort의 비교 횟수 | 7 |
| [ch04](ch04/) | 4장 함수가 자신을 부르면: 재귀와 꼬리 재귀 | 재귀와 반복 Factorial | 11 |
| [ch05](ch05/) | 5장 순서대로 줄 세우려면: 기초 정렬 | Insertion Sort | 4 |
| [ch06](ch06/) | 6장 더 빠르게 정렬하려면: 고급 정렬 | Merge Sort | 9 |
| [ch07](ch07/) | 7장 비교 없이 정렬하려면: 분배 정렬과 정렬의 하한 | Counting Sort | 2 |
| [ch08](ch08/) | 8장 원하는 값은 어디에: 탐색 | Binary Search | 10 |
| [ch09](ch09/) | 9장 나눠서 풀면: 분할 정복 | 분할 정복 최댓값 | 7 |
| [ch10](ch10/) | 10장 계산을 저장해 두면: 동적 계획법 1 | 0/1 Knapsack | 6 |
| [ch11](ch11/) | 11장 점화식을 어떻게 세우나: 동적 계획법 2 | Coin Change와 도달 불가능 State | 6 |
| [ch12](ch12/) | 12장 지금 최선이 전체 최선일 때: 탐욕 알고리즘 | Greedy 동전 거스름돈 반례 | 9 |
| [ch13](ch13/) | 13장 막히면 되돌아가려면: 백트래킹과 분기 한정 | N-Queens Backtracking | 18 |
| [ch14](ch14/) | 14장 연결을 따라가려면: 그래프 순회와 위상 정렬 | BFS 최단 거리 | 10 |
| [ch15](ch15/) | 15장 가장 빠른 길은: 최단 경로 | Dijkstra 최단 경로 | 8 |
| [ch16](ch16/) | 16장 가장 싸게 잇는 방법은: 최소 신장 트리(MST)와 유니온-파인드 | Kruskal MST | 2 |
| [ch17](ch17/) | 17장 얼마나 많이 흘려보낼 수 있나: 네트워크 유량 1 | Edmonds-Karp 최대 유량 | 6 |
| [ch18](ch18/) | 18장 더 빠르게 흘려보내려면: 네트워크 유량 2 | 이분 그래프 최대 매칭 | 9 |
| [ch19](ch19/) | 19장 본문에서 패턴을 찾으려면: 문자열 매칭 1 | KMP 겹치는 Pattern 검색 | 6 |
| [ch20](ch20/) | 20장 해시로 패턴을 찾으려면: 문자열 매칭 2 | Z 알고리즘 | 12 |
| [ch21](ch21/) | 21장 접미사를 정렬해 두면: 접미사 배열과 접미사 트리 | Suffix Array와 LCP | 15 |
| [ch22](ch22/) | 22장 수의 성질을 이용하려면: 정수론 알고리즘 | Euclidean Algorithm과 소수 체 | 15 |
| [ch23](ch23/) | 23장 큰 수를 나머지로: 모듈러 연산 | Modular Exponentiation (교육용 RSA 계산) | 13 |
| [ch24](ch24/) | 24장 몇 가지나 되나: 조합과 확률 알고리즘 | Fisher-Yates Shuffle (보안용 아님) | 16 |
| [ch25](ch25/) | 25장 되돌아가지 않으려면: 문제 해결 기법 | Two Pointers | 10 |
| [ch26](ch26/) | 26장 풀기 어려운 문제는: 계산 복잡도와 종합 | Vertex Cover 완전 탐색 | 6 |

## 실습 환경

- C11을 지원하는 GCC 또는 Clang과 Python 3.9 이상을 사용합니다.
- Linux, macOS 또는 Windows의 WSL에서 실행할 수 있습니다. 별도 Python Package는 필요하지 않습니다.
- Ubuntu에서는 필요한 경우 `sudo apt install build-essential python3`으로 설치합니다.

## 실행 순서

예를 들어 1장 실습은 다음과 같이 실행합니다.

```bash
cd ch01
cc -std=c11 -Wall -Wextra lab.c -o /tmp/alg-lab
/tmp/alg-lab
python3 lab.py
```

## 참고

- `snippets/`에는 교재의 코드 블록 237개와 의사코드, 실행 결과를 수록 순서대로 두었습니다. `slides/`의 강의자료 코드 상자 159개는 교재 코드와 겹칠 수 있습니다.
- `snippets/`와 `slides/`의 발췌 코드에는 선언이나 보조 함수가 생략될 수 있습니다.
- 독립 실습은 교재의 성능 측정 프로그램을 재현하는 용도가 아닙니다. 성능 측정 프로그램의 일부만 실린 경우 발췌 코드를 전체 프로그램으로 보지 않습니다.
- 실행 환경에 따라 출력 형태와 실행 시간이 달라질 수 있습니다.

## License

[MIT License](LICENSE)
