#include <iostream>
#include <windows.h>
using namespace std;

bool isIdChar(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ||
        (ch >= '0' && ch <= '9') || ch == '_';
}

bool isDigit(char ch)
{
    return ch >= '0' && ch <= '9';
}

void makeIdentifiers(const char S[], char R[])
{
    int r = 0;   
    int i = 0;   

    while (S[i] != '\0')
    {
        if (S[i] == ' ' || S[i] == '\t')
        {
            i++;
            continue;
        }

        int start = i;
        while (S[i] != '\0' && S[i] != ' ' && S[i] != '\t')
            i++;
        int end = i;


        int cnt = 0, dig = 0;
        for (int k = start; k < end; k++)
            if (isIdChar(S[k]))
            {
                cnt++;
                if (isDigit(S[k])) dig++;
            }

  
        if (cnt == dig)
            continue;

        if (r > 0)
            R[r++] = ' ';

        bool first = true;
        for (int k = start; k < end; k++)
        {
            if (!isIdChar(S[k]))
                continue;
            if (first && isDigit(S[k]))
                R[r++] = '_';
            first = false;
            R[r++] = S[k];
        }
    }
    R[r] = '\0';
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char S[256];
    char R[512];

    cout << "Введіть рядок S: ";
    cin.getline(S, sizeof(S));

    makeIdentifiers(S, R);
    cout << "Результат: " << R << endl;

    return 0;
}