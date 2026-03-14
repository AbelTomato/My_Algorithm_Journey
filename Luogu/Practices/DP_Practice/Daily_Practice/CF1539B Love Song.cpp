#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#include<fstream>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,q;
string s;
ll dp[100010];
int l,r;
int main()
{
	cin>>n>>q;
	cin>>s;
	dp[1]=int(s[0]-'a')+1;
	for(int i=2;i<=n;i++)
	{
		dp[i]=dp[i-1]+int(s[i-1]-'a')+1;
	}
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
		cout<<dp[r]-dp[l-1]<<endl;
	}
	return 0;
}

