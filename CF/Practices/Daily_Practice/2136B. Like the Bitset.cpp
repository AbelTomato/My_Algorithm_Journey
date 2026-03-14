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
int n,k;
string s;

void solve()
{
	cin>>n>>k>>s;
	int cnt_cont=0;
	int cnt_1=0;
	for(int i=0;i<n;i++)
	{
		if(s[i]=='1')
		{
			cnt_1++;
			cnt_cont++;
			
			if(cnt_cont>=k)
			{
				return void(cout<<"NO\n");
			}
		}
		else
		{
			cnt_cont=0;
		}
	}
	
	int now_val_1=1,now_val_0=cnt_1+1;
	cout<<"YES\n";
	for(int i=0;i<n;i++)
	{
		if(s[i]=='1')
		{
			cout<<now_val_1<<" ";
			now_val_1++;
		}
		else
		{
			cout<<now_val_0<<" ";
			now_val_0++;
		}
	}
	
	cout<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
