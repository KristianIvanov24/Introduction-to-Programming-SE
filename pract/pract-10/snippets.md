# Практикум 10 | 11.12.2026 | Snippets

> За всеки snippet определете дали програмата се компилира. Ако се компилира, посочете какво извежда. Ако не се компилира, обяснете причината.

## Snippet 01

```c++
#include <iostream>

int main()
{
    int a = 5, b = 10;

    int* p = &a;
    int* q = p;

    *q += 3;
    p = &b;
    *p += *q;

    std::cout << a << ' ' << b << std::endl;
    std::cout << *p << ' ' << *q;
}
```

## Snippet 02

```c++
#include <iostream>

int main()
{
    int arr[] = {2, 4, 6, 8, 10};

    int* p = arr + 1;
    int* q = arr + 4;

    std::cout << q - p << std::endl;
    std::cout << p - q << std::endl;

    std::cout << p[2] << ' ';
    std::cout << q[-2];
}
```

## Snippet 03

```c++
#include <iostream>

int main()
{
    int arr[] = {10, 20, 30, 40};
    int* p = arr;

    std::cout << *p++ << ' ';
    std::cout << (*p)++ << ' ';
    std::cout << *++p << ' ';
    std::cout << ++*p << std::endl;

    for (int i = 0; i < 4; i++)
        std::cout << arr[i] << ' ';
}
```

## Snippet 04

```c++
#include <iostream>

int main()
{
    int arr[] = {1, 2, 3};
    int* ptr = arr;

    std::cout << ptr[0];

    ptr++;
    std::cout << ptr[1];

    ptr += 2;
    std::cout << ptr[0] << ' ' << *ptr;
}
```

## Snippet 05

```c++
#include <iostream>

int main()
{
    int a = 5, b = 10;

    const int* p = &a;
    int* const q = &a;

    *q += 3;
    p = &b;
    b += *q;

    std::cout << *p << ' ' << *q;
}
```

## Snippet 06

```c++
#include <iostream>

void foo(int* p, int* q)
{
    *p += *q;
    p = q;
    *p *= 2;
}

int main()
{
    int a = 3, b = 5;
    int* p = &a;

    foo(p, &b);

    std::cout << a << ' ' << b << ' ' << *p;
}
```

## Snippet 07

```c++
#include <iostream>

void setToZero(int*& p, int& b)
{
    *p = 0;
    p = &b;
}

int main()
{
    int a = 5;
    int b = 8;
    int* p = &a;

    setToZero(p, b);

    std::cout << a << std::endl;
    std::cout << *p << std::endl;
}
```

## Snippet 08

```c++
#include <iostream>

int main()
{
    int a = 4, b = 8;

    int* p = &a;
    int** q = &p;

    **q += 2;
    *q = &b;
    **q += a;

    std::cout << a << ' ' << b << ' ' << *p;
}
```

## Snippet 09

```c++
#include <iostream>

void foo(int arr[5])
{
    std::cout << sizeof(arr) << std::endl;
}

int main()
{
    int a[5];

    std::cout << sizeof(a) << std::endl;
    foo(a);
}
```

## Snippet 10

```cpp
#include <iostream>

int* foo()
{
    int x = 42;

    return &x;
}

int main()
{
    int* p = foo();

    std::cout << *p << std::endl;
}
```

## Snippet 11

```cpp
#include <iostream>

void foo(int (*p)[3]) { }

int main()
{
    int a[2][3];
    int* b[2];

    foo(a);
    foo(b);
}
```