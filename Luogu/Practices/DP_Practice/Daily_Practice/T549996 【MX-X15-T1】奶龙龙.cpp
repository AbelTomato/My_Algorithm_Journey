#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int x,y,z,a;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>x>>y>>z>>a;
	if(y>=a)
	{
		cout<<min(x*a,y*z);
	}
	else
	{
		cout<<min(x*a,z*a);
	}
	return 0;
}
