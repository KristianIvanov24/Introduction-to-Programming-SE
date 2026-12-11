#include <iostream>

const size_t MAX_STRING_SIZE = 1024;

void removeChar(char* text, char toDelete)
{
    if (!text) // <=> text != nullptr
        return;

    char* read = text;
    char* write = text;

    while (*read) // <=> *read != '\0'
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
    char text[MAX_STRING_SIZE];
    char toDelete;

    std::cin >> text >> toDelete;

    removeChar(text, toDelete);

    std::cout << text;

    return 0;
}