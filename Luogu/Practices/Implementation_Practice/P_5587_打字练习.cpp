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

vector<string> temp;
vector<string> input;
double t;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (getline(cin, s) && s != "EOF")
    {
        temp.push_back(s);
    }
    while (getline(cin, s) && s != "EOF")
    {
        input.push_back(s);
    }
    cin >> t;

    for (auto &line : temp)
    {
        int len = line.length();
        string now = "";
        vector<char> st;

        for (int i = 0; i < len; i++)
        {
            if (line[i] != '<')
                st.push_back(line[i]);
            else
            {
                if (i > 0 && !st.empty())
                    st.pop_back();
            }
        }

        for (auto c : st)
            now = now + c;

        line = now;
    }

    for (auto &line : input)
    {
        int len = line.length();
        string now = "";
        vector<char> st;

        for (int i = 0; i < len; i++)
        {
            if (line[i] != '<')
                st.push_back(line[i]);
            else
            {
                if (i > 0 && !st.empty())
                    st.pop_back();
            }
        }

        for (auto c : st)
            now = now + c;

        line = now;
    }

    double cnt = 0;
    for (int i = 0; i < min(temp.size(), input.size()); i++)
    {
        string line1 = temp[i], line2 = input[i];
        int len = min(line1.length(), line2.length());

        for (int j = 0; j < len; j++)
        {
            if (line1[j] == line2[j])
                cnt++;
        }
    }

    cout << round(cnt * 60 / t);

    return 0;
}