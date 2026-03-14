#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<sstream>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

string s;
ll pos;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;
    stringstream ss(s.substr(0, s.length() - 1));
    ll num=0;
    ss >> num;
    pos = num * 26 + (s[s.length() - 1] - 'a' + 1);
    bool flag = false;
    for (ll i = 1; i * i <= pos;i++)
    {
        if(i*i+4==pos)
        {
            flag = true;
            cout << i;
            break;
        }
    }

    if(!flag)
        cout << -1;

    return 0;
}