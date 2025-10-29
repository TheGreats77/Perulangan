#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text;
    bool palindrome = true;

    cout << "Input: ";
    cin >> text;

    int length = text.length();

    for (int i = 0; i < length / 2; ++i)
    {
        if (text[i] != text[length - 1 - i])
        {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << '"' << text << '"' << " is palindrome" << endl;
    else
        cout << '"' << text << '"' << " is not palindrome" << endl;

    return 0;
}
