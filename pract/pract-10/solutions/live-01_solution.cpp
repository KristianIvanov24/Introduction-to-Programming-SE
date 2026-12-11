#include <iostream>

const int MAX_SIZE = 1024;

void removeChar(char* text, char toDelete)
{
    char* read = text;
    char* write = text;

    while (*read != '\0')
    {
        if (*read != toDelete)
        {
            *write = *read;
            write++;
        }

        read++;
    }

    *write = '\0';
}

int main()
{
    char text[MAX_SIZE];
    char toDelete;

    std::cin >> text >> toDelete;

    removeChar(text, toDelete);

    std::cout << text;

    return 0;
}