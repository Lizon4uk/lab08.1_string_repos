#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;
// підрахунок пар ++, --, ==
void Count(const string& s, int& kPlus, int& kMinus, int& kEq)
{
    kPlus = kMinus = kEq = 0;
    size_t pos = 0;
    // підрахунок ++
    while ((pos = s.find('+', pos)) != -1)
    {
        if (pos + 1 < s.length() && s[pos + 1] == '+')
            kPlus++;
        pos++;
    }
    // підрахунок --
    pos = 0;
    while ((pos = s.find('-', pos)) != -1)
    {
        if (pos + 1 < s.length() && s[pos + 1] == '-')
            kMinus++;
        pos++;
    }
    // підрахунок ==
    pos = 0;
    while ((pos = s.find('=', pos)) != -1)
    {
        if (pos + 1 < s.length() && s[pos + 1] == '=')
            kEq++;
        pos++;
    }
}
// заміна пар ++, --, == на ***
string Change(string s)
{
    size_t pos = 0;

    // ++
    while ((pos = s.find("++", pos)) != -1)
        s.replace(pos, 2, "***");

    // --
    pos = 0;
    while ((pos = s.find("--", pos)) != -1)
        s.replace(pos, 2, "***");

    // ==
    pos = 0;
    while ((pos = s.find("==", pos)) != -1)
        s.replace(pos, 2, "***");

    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    int kPlus, kMinus, kEq;
    Count(str, kPlus, kMinus, kEq);

    cout << "Count of ++: " << kPlus << endl;
    cout << "Count of --: " << kMinus << endl;
    cout << "Count of ==: " << kEq << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}