#include <iostream>

const size_t MAX_SIZE = 1024;

const char* findSubstring(const char* text, const char* pattern)
{
    while (*text != '\0')
    {
        const char* p = text;
        const char* q = pattern;

        while (*p != '\0' && *q != '\0' && *p == *q)
        {
            p++;
            q++;
        }

        if (*q == '\0')
            return text;

        text++;
    }

    if (*pattern == '\0')
        return text;

    return nullptr;
}

int main()
{
    char text[MAX_SIZE];
    char pattern[MAX_SIZE];

    std::cin >> text >> pattern;

    const char* result = findSubstring(text, pattern);

    if (result != nullptr)
        std::cout << result - text;
    else
        std::cout << -1;

    return 0;
}