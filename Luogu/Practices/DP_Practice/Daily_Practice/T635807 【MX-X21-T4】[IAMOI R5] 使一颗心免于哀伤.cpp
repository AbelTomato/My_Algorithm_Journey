#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
string s;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>s;
		s+=s;
		
		int cnt1=0,cnt2=0;
		
		for(int i=0;i<n;i++)
		{
			if(s[i]!=s[i+1])
			{
				if(s[i]=='1')
				{
					cnt1++;
				}
				else
				{
					cnt2++;
				}
			}
		}
		
	}
	return 0;
}
