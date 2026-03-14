#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

string s;
stack<char> st;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;
    int len = s.length();
    for (int i = 0; i < len; i++)
    {
        char c = s[i];

        if (c == '{' || c == '[' || c == '(' || st.empty())
            st.push(c);
        else
        {
            if (c == ')' && st.top() == '(')
                st.pop();
            else if (c == ']' && st.top() == '[')
                st.pop();
            else if (c == '}' && st.top() == '{')
                st.pop();
        }
    }

    cout << (st.empty() ? "Yes" : "No");

    return 0;
}