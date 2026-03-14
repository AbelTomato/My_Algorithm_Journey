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

int n;
string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    cin >> s;
    int x = 0;
    for (int i = 0; i < n;i++)
    {
        if(s[i]=='L')
            x--;
        else if(s[i]=='R')
            x++;
    }

    if(x<0)
        cout << "Izquierda";
    else if(x>0)
        cout << "Derecha";
    else
        cout << "Linea Recta";
    
        return 0;
}