#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,b;
const int maxn=1e5+10;
int a[maxn];
bool flag[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>b;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		
		if(a[i]>b)
		{
			flag[i]=true;
		}
	}
	
	int ans=0;
	int len=0;
	int start=1,end=1;
	int sum=0;
	
	while(end<=n)
	{
		if(flag[end])
		{
			start=end=end+1;
			len=0;
			sum=0;
			continue;
		}
		
		sum+=a[end];
		len++;
		
		if(sum>b)
		{
			while(sum>b)
			{
				sum-=a[start];
				start++;
				len--;
			}
		}
		
		ans=max(ans,len);
		end++;
	}
	
	cout<<ans;
	
	return 0;
}
