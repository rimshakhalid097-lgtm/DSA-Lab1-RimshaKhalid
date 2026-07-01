#include <iostream>
#include <string>
using namespace std;

int findPattern(string text, string pattern)
{
    if (pattern.empty())
        return 0;

    int n = text.length();
    int m = pattern.length();

    for (int i = 0; i <= n - m; i++)
    {
        int j;

        for (j = 0; j < m; j++)
        {
            if (text[i + j] != pattern[j])
                break;
        }

        if (j == m)
            return i;
    }

    return -1;
}

int main()
{
    cout << "Pattern at Beginning: "
         << findPattern("hello world", "hello")
         << endl;

    cout << "Pattern at End: "
         << findPattern("welcome home", "home")
         << endl;

    cout << "Pattern Not Found: "
         << findPattern("computer science", "java")
         << endl;

    cout << "Empty Pattern: "
         << findPattern("data structures", "")
         << endl;

    return 0;
}