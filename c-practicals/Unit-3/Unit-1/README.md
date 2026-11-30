# Unit 1 - Algorithms and Flowcharts

## 1. Print "Hello World"

**Algorithm**

1. Start.
2. Print "Hello World".
3. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Print Hello World"/]
    N0 --> N1
    N2(["Stop"])
    N1 --> N2
```

## 2. All arithmetic operations

**Algorithm**

1. Start.
2. Read A and B.
3. Calculate sum = A+B, diff = A-B, product = A*B.
4. Print sum, diff and product.
5. If B is not 0, calculate quotient = A/B and remainder = A mod B, then print them. Otherwise print "Cannot divide by zero".
6. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read A, B"/]
    N0 --> N1
    N2["sum = A+B, diff = A-B, product = A*B"]
    N1 --> N2
    N3[/"Print sum, diff, product"/]
    N2 --> N3
    N4{"B != 0 ?"}
    N3 --> N4
    N5["q = A/B, r = A mod B"]
    N4 -->|Yes| N5
    N6[/"Print q, r"/]
    N5 --> N6
    N7[/"Print Cannot divide by zero"/]
    N4 -->|No| N7
    N8(["Stop"])
    N6 --> N8
    N7 --> N8
```

## 3. Print numbers from 1 to 20

**Algorithm**

1. Start.
2. Set i = 1.
3. While i <= 20, print i and increase i by 1.
4. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1["i = 1"]
    N0 --> N1
    N2{"i <= 20 ?"}
    N1 --> N2
    N3[/"Print i"/]
    N2 -->|Yes| N3
    N4["i = i + 1"]
    N3 --> N4
    N4 --> N2
    N5(["Stop"])
    N2 -->|No| N5
```

## 4. Average of 3 values

**Algorithm**

1. Start.
2. Read A, B, C.
3. Calculate avg = (A+B+C)/3.
4. Print avg.
5. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read A, B, C"/]
    N0 --> N1
    N2["avg = (A+B+C)/3"]
    N1 --> N2
    N3[/"Print avg"/]
    N2 --> N3
    N4(["Stop"])
    N3 --> N4
```

## 5. Square and cube

**Algorithm**

1. Start.
2. Read N.
3. Calculate square = N*N and cube = N*N*N.
4. Print square and cube.
5. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read N"/]
    N0 --> N1
    N2["square = N*N, cube = N*N*N"]
    N1 --> N2
    N3[/"Print square, cube"/]
    N2 --> N3
    N4(["Stop"])
    N3 --> N4
```

## 6. Interchange two numbers

**Algorithm**

1. Start.
2. Read A and B.
3. Set T = A, then A = B, then B = T.
4. Print A and B.
5. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read A, B"/]
    N0 --> N1
    N2["T = A"]
    N1 --> N2
    N3["A = B"]
    N2 --> N3
    N4["B = T"]
    N3 --> N4
    N5[/"Print A, B"/]
    N4 --> N5
    N6(["Stop"])
    N5 --> N6
```

## 7. Largest of three numbers

**Algorithm**

1. Start.
2. Read A, B, C.
3. If A >= B and A >= C, print A.
4. Else if B >= C, print B.
5. Else print C.
6. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read A, B, C"/]
    N0 --> N1
    N2{"A >= B and A >= C ?"}
    N1 --> N2
    N3[/"Print A"/]
    N2 -->|Yes| N3
    N4{"B >= C ?"}
    N2 -->|No| N4
    N5[/"Print B"/]
    N4 -->|Yes| N5
    N6[/"Print C"/]
    N4 -->|No| N6
    N7(["Stop"])
    N3 --> N7
    N5 --> N7
    N6 --> N7
```

## 8. Fibonacci series of n values

**Algorithm**

1. Start.
2. Read n.
3. Set a = 0, b = 1, i = 1.
4. While i <= n: print a, set t = a+b, a = b, b = t, and increase i by 1.
5. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read n"/]
    N0 --> N1
    N2["a = 0, b = 1, i = 1"]
    N1 --> N2
    N3{"i <= n ?"}
    N2 --> N3
    N4[/"Print a"/]
    N3 -->|Yes| N4
    N5["t = a + b"]
    N4 --> N5
    N6["a = b, b = t"]
    N5 --> N6
    N7["i = i + 1"]
    N6 --> N7
    N7 --> N3
    N8(["Stop"])
    N3 -->|No| N8
```

## 9. Odd or even

**Algorithm**

1. Start.
2. Read N.
3. If N mod 2 = 0, print Even. Otherwise print Odd.
4. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read N"/]
    N0 --> N1
    N2{"N mod 2 == 0 ?"}
    N1 --> N2
    N3[/"Print Even"/]
    N2 -->|Yes| N3
    N4[/"Print Odd"/]
    N2 -->|No| N4
    N5(["Stop"])
    N3 --> N5
    N4 --> N5
```

## 10. Sum of digits

**Algorithm**

1. Start.
2. Read a positive number N.
3. Set sum = 0.
4. While N > 0: add N mod 10 to sum, then set N = N/10 (integer division).
5. Print sum.
6. Stop.

**Flowchart**

```mermaid
flowchart TD
    N0(["Start"])
    N1[/"Read N"/]
    N0 --> N1
    N2["sum = 0"]
    N1 --> N2
    N3{"N > 0 ?"}
    N2 --> N3
    N4["sum = sum + N mod 10"]
    N3 -->|Yes| N4
    N5["N = N / 10"]
    N4 --> N5
    N5 --> N3
    N6[/"Print sum"/]
    N3 -->|No| N6
    N7(["Stop"])
    N6 --> N7
```
