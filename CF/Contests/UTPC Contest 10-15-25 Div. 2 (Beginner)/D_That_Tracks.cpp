#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int n;
string line1,line2;
map<string, char> mp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    mp["V..."]='A';
    mp[">..."]='B';
    mp["^..."]='C';
    mp["<..."]='D';
    mp["V.V."] = 'E';
    mp[">.V."]='F';
    mp["^.V."] = 'G';
    mp["<.V."] = 'H';
    mp["V.>."] = 'I';
    mp[">.>."] = 'J';
    mp["^.>."] = 'K';
    mp["<.>."] = 'L';
    mp["V.^."] = 'M';
    mp[">.^."] = 'N';
    mp["^.^."] = 'O';
    mp["<.^."] = 'P';
    mp["V.<."] = 'Q';
    mp[">.<."] = 'R';
    mp["^.<."] = 'S';
    mp["<.<."] = 'T';
    mp["VV.."] = 'U';
    mp["V>.."] = 'V';
    mp["V^.."] = 'W';
    mp["V<.."] = 'X';
    mp[">V.."] = 'Y';
    mp[">>.."] = 'Z';
    mp[">^.."] = '0';
    mp["><.."] = '1';
    mp["^V.."] = '2';
    mp["^>.."] = '3';
    mp["^^.."] = '4';
    mp["^<.."] = '5';
    mp["<V.."] = '6';
    mp["<>.."] = '7';
    mp["<^.."] = '8';
    mp["<<.."] = '9';

    cin>>n;
    cin >> line1 >> line2;
    for (int i = 0; i < n;i++)
    {
        string s1 = line1.substr(2 * i, 2);
        string s2 = line2.substr(2 * i, 2);
        cout << mp[s1 + s2];
    }

        return 0;
}