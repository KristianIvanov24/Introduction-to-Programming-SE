# Практикум 12 | 22.12.2026 | Snippets

> За всеки snippet посочете какъв е проблемът в кода.

## Snippet 01

```c++
#include <iostream>

char** createMatrix(int rows, int cols)
{
    char** matrix = new char*[rows];

    for (int i = 0; i < rows; i++)
    {
        matrix[i] = new char[cols];
    }

    return matrix;
}

int main()
{
    char** mat = createMatrix(10, 10);

    delete[] mat;
}
```

## Snippet 02

```c++
#include <iostream>
#include <cstring>

char* getLonger(char* s1, char* s2)
{
    if (strlen(s1) > strlen(s2))
    {
        char result[100];
        strcpy(result, s1);
        return result;
    }

    return s2;
}

int main()
{
    char* str1 = new char[6];
    strcpy(str1, "Hello");

    char* str2 = new char[3];
    strcpy(str2, "Hi");

    char* longer = getLonger(str1, str2);
    std::cout << longer;

    delete[] str1;
    delete[] str2;
}
```

## Snippet 03

```c++
#include <iostream>
#include <cstring>

void processStrings(char** strings, int count)
{
    for (int i = 0; i < count; i++)
    {
        delete[] strings[i];
    }
}

int main()
{
    char** arr = new char*[3];

    arr[0] = new char[5];
    strcpy(arr[0], "Test");

    arr[1] = arr[0];

    arr[2] = new char[5];
    strcpy(arr[2], "Data");

    processStrings(arr, 3);
    delete[] arr;

    return 0;
}
```

## Snippet 04

```c++
#include <iostream>
#include <cstring>

int main()
{
    int* num = new int(5);

    char* text = new char[5];
    strcpy(text, "Hello");

    delete[] num;
    delete text;
}
```

## Snippet 05

```c++
#include <iostream>
#include <cstring>

char* findWord(char** words, int count, char letter)
{
    for (int i = 0; i < count; i++)
    {
        if (words[i][0] == letter)
        {
            char* result = words[i];
            delete[] words[i];
            return result;
        }
    }

    return nullptr;
}

int main()
{
    char** words = new char*[2];

    words[0] = new char[6];
    strcpy(words[0], "apple");

    words[1] = new char[7];
    strcpy(words[1], "banana");

    char* found = findWord(words, 2, 'b');
    std::cout << found;
}
```
