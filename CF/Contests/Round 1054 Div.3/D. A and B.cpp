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
		cin>>n;
		cin>>s;
		
		ll cnt1=0,cnt2=0;
		for(int i=0;i<n;i++)
		{
			if(s[i]=='a')
			{
				cnt1++;
			}
		}
		cnt2=n-cnt1;
		
		ll sum1=0,sum2=0;
		ll cnt3=0,cnt4=0;
		
		for(int i=0;i<n;i++)
		{
			if(s[i]=='a')
			{
				sum1+=min(cnt4,cnt2-cnt4);
				cnt3++;
			}
			else
			{
				sum2+=min(cnt3,cnt1-cnt3);
				cnt4++;
			}
		}
		
		cout<<min(sum1,sum2)<<"\n";
	}
	return 0;
}
