#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int a,b,c,d,e;
int main()
{
	cin>>a>>b>>c>>d>>e;
	int ans=a^b;
	ans=ans^c;
	ans=ans^d;
	ans=ans^e;
	cout<<ans;
	return 0;
}

