#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int p1, p2, p3;
string s;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> p1 >> p2 >> p3;
    cin >> s;
    int len = s.length();

    for (int i = 0; i < len; i++)
    {
        if (s[i] != '-')
            cout << s[i];
        else
        {
            if (i == 0 || i == len - 1)
                cout << "-";
            else if ((isalpha(s[i - 1]) && isalpha(s[i + 1])) || (isdigit(s[i - 1]) && isdigit(s[i + 1])))
            {
                if (s[i - 1] >= s[i + 1])
                    cout << "-";
                else
                {
                    if (p3 == 1)
                    {
                        for (char c = s[i - 1] + 1; c <= s[i + 1] - 1; c++)
                        {
                            for (int j = 1; j <= p2; j++)
                            {
                                if (p1 == 3)
                                    cout << "*";
                                else if (isalpha(s[i - 1]))
                                {
                                    if (p1 == 1)
                                        cout << c;
                                    else
                                        cout << char(c - 'a' + 'A');
                                }
                                else
                                    cout << c;
                            }
                        }
                    }
                    else
                    {
                        for (char c = s[i + 1] - 1; c >= s[i - 1] + 1; c--)
                        {
                            for (int j = 1; j <= p2; j++)
                            {
                                if (p1 == 3)
                                    cout << "*";
                                else if (isalpha(s[i - 1]))
                                {
                                    if (p1 == 1)
                                        cout << c;
                                    else
                                        cout << char(c - 'a' + 'A');
                                }
                                else
                                    cout << c;
                            }
                        }
                    }
                }
            }
            else
                cout << "-";
        }
    }
    return 0;
}