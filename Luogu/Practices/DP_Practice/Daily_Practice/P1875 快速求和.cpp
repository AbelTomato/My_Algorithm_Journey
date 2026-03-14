#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define maxn 2147483647
using namespace std;
string s;
int n;
int ans=maxn;
void dfs(int sum,int cnt,int prepos,int nowpos,int len)
{
	std::cout<<sum<<" "<<cnt<<" "<<prepos<<" "<<nowpos<<endl;
	if(cnt>=ans)
	{
		return;
	}
	if(sum==n)
	{
		ans=min(ans,cnt);
		return;
	}
	int digit=0;
	int i=prepos;
	while(i<nowpos&&s[i]=='0')
	{
		i++;
	}
	digit=nowpos-i;
	std::cout<<i<<" "<<digit<<endl<<endl;
	for(int j=i;j<nowpos;j++)
	{
		sum+=((int)(s[j]-'0')*pow(10,digit-1));
		digit--;
	}
	for(int j=nowpos+1;j<=len+1;j++)
	{
		dfs(sum,cnt+1,nowpos,j,len);
	}
}
int main()
{
	std::cin>>s;
	std::cin>>n;
	int len=s.length();
	dfs(0,0,0,1,len);
	std::cout<<ans-1;
	return 0;
}
