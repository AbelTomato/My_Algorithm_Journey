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
map <string,ll> cnt;
ll sum;

void hanoi(int n,string a,string b,string c)
{
    if(n==1)
        cnt[a + "->" + c]++;
    else
    {
        hanoi(n - 1, a, c, b);
        cnt[a + "->" + c]++;
        hanoi(n - 1, b, a, c);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    hanoi(n, "A", "B", "C");
    cout << "A->B:" << cnt["A->B"] << "\n";
    sum += cnt["A->B"];
    cout << "A->C:" << cnt["A->C"] << "\n";
    sum += cnt["A->C"];
    cout << "B->A:" << cnt["B->A"] << "\n";
    sum += cnt["B->A"];
    cout << "B->C:" << cnt["B->C"] << "\n";
    sum += cnt["B->C"];
    cout << "C->A:" << cnt["C->A"] << "\n";
    sum += cnt["C->A"];
    cout << "C->B:" << cnt["C->B"] << "\n";
    sum += cnt["C->B"];
    cout << "SUM:" << sum;

    return 0;
}