#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
string s;
const int maxn=2010;
int cnt_1[maxn],cnt_2[maxn],cnt_3[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>s;
	for(int i=0;i<n;i++)
	{
		char c=s[i];
		
		if(i==0)
		{
			cnt_1[i]=(c=='1' ? 1 : 0);
			cnt_2[i]=(c=='2' ? 1 : 0);
			cnt_3[i]=(c=='3' ? 1 : 0);
		}
		else
		{
			cnt_1[i]=(c=='1' ? cnt_1[i-1]+1 : cnt_1[i-1]);
			cnt_2[i]=(c=='2' ? cnt_2[i-1]+1 : cnt_2[i-1]);
			cnt_3[i]=(c=='3' ? cnt_3[i-1]+1 : cnt_3[i-1]);
		}
	}
	
	ll ans=0;
	for(int l=3;l<=n;l++)
	{
		for(int i=0;i+l-1<n;i++)
		{
			int j=i+l-1;
			if(i==0)
			{
				if(cnt_1[j]==cnt_2[j]&&cnt_1[j]==cnt_3[j])
				{
					ans++;
				}
			}
			else
			{
				if(cnt_1[j]-cnt_1[i-1]==cnt_2[j]-cnt_2[i-1]&&cnt_1[j]-cnt_1[i-1]==cnt_3[j]-cnt_3[i-1])
				{
					ans++;
				}
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}
