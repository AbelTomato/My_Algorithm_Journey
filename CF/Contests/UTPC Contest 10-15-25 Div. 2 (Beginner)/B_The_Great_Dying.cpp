#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n, q, l;
const int maxn = 1010;
string s;
bool pos[40];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> q >> l;
    for (int i = 1; i <= n;i++)
    {
        cin>>s;
        for (int j = 0; j < l;j++)
        {
            if(s[j]=='1')
                pos[j]=true;
        }
    }

    int cnt = 0;
    for (int i = 0; i < l;i++)
    {
        if(!pos[i])
            cnt++;
    }

    for (int i = 1; i <= q;i++)
    {
        cin>>s;
        int ccnt=0;
        for (int j = 0; j < l;j++)
        {
            if(s[j]=='1'&&!pos[j])
                ccnt++;
        }

        if(ccnt==0)
            cout << "survives\n";
        else if(ccnt<cnt)
            cout << "uncertain\n";
        else
            cout << "dies\n";
    }
    
        return 0;
}