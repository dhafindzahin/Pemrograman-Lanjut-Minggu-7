#include <iostream>

using namespace std;

void setString(const char **strPtr)
{
    int x;
    cin >> x;
    if (x < 0)
        *strPtr = " Negative ! ";
    else
        *strPtr = " Nonnegative ! ";
}

int main()
{
    const char *str;
    setString(&str);
    cout << str;
    return 0;
}