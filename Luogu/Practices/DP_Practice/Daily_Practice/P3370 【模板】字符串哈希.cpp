#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
string s;
const int base1=131,base2=13331;
const int mod1=1e9+7,mod2=1e9+9;
int h1[1510],h2[1510];
struct str
{
	int x,y;
}ans[10010];
int cnt=1;
void double_hash(const string s,int number)
{
	int len=s.length();
	for(int i=1;i<=len;i++)
	{
		h1[i]=(h1[i-1]*base1+s[i-1])%mod1;
		h2[i]=(h2[i-1]*base2+s[i-1])%mod2;
	}
	ans[number].x=h1[len];
	ans[number].y=h2[len];
}
bool cmp(str x,str y)
{
	if(x.x!=y.x)
	{
		return x.x>y.x;
	}
	else
	{
		return x.y>y.y;
	}
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>s;
		double_hash(s,i);
	}
	sort(ans+1,ans+n+1,cmp);
	for(int i=1;i<n;i++)
	{
		if(ans[i].x!=ans[i+1].x||ans[i].y!=ans[i+1].y)
		{
			cnt++;
		}
	}
	std::cout<<cnt;
	return 0;
}
