#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		ll x,y,h;
		cin>>x>>y>>h;
		ll p=pow(2,h);
		cout<<((x^(p-1))*(y^(p-1)))<<endl;
	}
	return 0;
}
