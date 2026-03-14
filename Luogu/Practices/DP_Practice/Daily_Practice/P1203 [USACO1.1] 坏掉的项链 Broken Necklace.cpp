#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=400;
string s;
vector <pair<int,char>> dpl(maxn);
vector <pair<int,char>> dpr(maxn);
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	cin>>s;
	if(s[n-1]=='w')
	{
		int len1=1,len2=1;
		for(int i=n-2;i>=0;i--)
		{
			if(s[i]=='r')
			{
				break;
			}
			len1++;
		}
		for(int i=n-2;i>=0;i--)
		{
			if(s[i]=='b')
			{
				break;
			}
			len2++;
		}
		if(len1>len2)
		{
			dpl[0]=make_pair(len1,'b');
		}
		else
		{
			dpl[0]=make_pair(len2,'r');
		}
	}
	else if(s[n-1]=='r')
	{
		int len=1;
		for(int i=n-2;i>=0;i--)
		{
			if(s[i]=='b')
			{
				break;
			}
			len++;
		}
		dpl[0]=make_pair(len,'r');
	}
	else
	{
		int len=1;
		for(int i=n-2;i>=0;i--)
		{
			if(s[i]=='r')
			{
				break;
			}
			len++;
		}
		dpl[0]=make_pair(len,'b');
	}
	
	if(s[0]=='w')
	{
		int len1=1,len2=1;
		for(int i=1;i<n;i++)
		{
			if(s[i]=='r')
			{
				break;
			}
			len1++;
		}
		for(int i=1;i<n;i++)
		{
			if(s[i]=='b')
			{
				break;
			}
			len2++;
		}
		if(len1>len2)
		{
			dpr[0]=make_pair(len1,'b');
		}
		else
		{
			dpr[0]=make_pair(len2,'r');
		}
	}
	else if(s[0]=='r')
	{
		int len=1;
		for(int i=1;i<n;i++)
		{
			if(s[i]=='b')
			{
				break;
			}
			len++;
		}
		dpr[0]=make_pair(len,'r');
	}
	else
	{
		int len=1;
		for(int i=0;i<n;i++)
		{
			if(s[i]=='r')
			{
				break;
			}
			len++;
		}
		dpr[0]=make_pair(len,'b');
	}
	ans=min(n,dpl[0].first+dpr[0].first);
	//cout<<dpl[0].first<<" "<<dpr[0].first<<endl;
	for(int i=1;i<n;i++)
	{
		if(s[i-1]==dpl[i-1].second||s[i-1]=='w')
		{
			dpl[i]=make_pair(dpl[i-1].first+1,dpl[i-1].second);
		}
		else
		{
			int len=0;
			int j=i-1;
			if(dpl[i-1].second=='r')
			{
				while(1)
				{
					if(s[j]=='r')
					{
						break;
					}
					len++;
					j--;
					if(j<0)
					{
						j=n-1;
					}
				}
				dpl[i]=make_pair(len,'b');
			}
			else
			{
				while(1)
				{
					if(s[j]=='b')
					{
						break;
					}
					len++;
					j--;
					if(j<0)
					{
						j=n-1;
					}
				}
				dpl[i]=make_pair(len,'r');
			}
		}
		if(s[i]==dpr[i-1].second||s[i]=='w')
		{
			dpr[i]=make_pair(dpr[i-1].first-1,dpr[i-1].second);
		}
		else
		{
			int len=0;
			int j=i;
			if(dpr[i-1].second=='r')
			{
				while(1)
				{
					if(s[j]=='r')
					{
						break;
					}
					len++;
					j++;
					if(j>=n)
					{
						j=0;
					}
				}
				dpr[i]=make_pair(len,'b');
			}
			else
			{
				while(1)
				{
					if(s[j]=='b')
					{
						break;
					}
					len++;
					j++;
					if(j>=n)
					{
						j=0;
					}
				}
				dpr[i]=make_pair(len,'r');
			}
		}
		//cout<<ans<<" "<<i<<endl;
		ans=max(ans,dpl[i].first+dpr[i].first);
	}
	cout<<min(n,ans);
	return 0;
}
