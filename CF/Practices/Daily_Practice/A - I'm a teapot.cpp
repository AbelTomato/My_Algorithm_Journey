#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
string s;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>s;
	if(n<3)
	{
		cout<<"No";
		return 0;
	}
	if(s.substr(n-3,3)=="tea")
	{
		cout<<"Yes";
	}
	else
	{
		cout<<"No";
	}
	return 0;
}
