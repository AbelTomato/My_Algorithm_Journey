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
const int maxn=40;
ll pts[maxn];
ll ans;
ll dp[maxn][maxn];
string mem[maxn][maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>pts[i];
	}
	
	for(int i=1;i<=n;i++)
	{
		dp[i][i]=pts[i];
		int temp=i;
		mem[i][i]="";
		while(temp)
		{
			int low_bit=temp%10;
			mem[i][i]=char(low_bit+'0')+mem[i][i];
			temp/=10;
		}
//		cout<<mem[i][i]<<endl;
	}
	
	for(int len=2;len<=n;len++)
	{
		for(int i=1;i+len-1<=n;i++)
		{
			int j=i+len-1;
			for(int k=i;k<=j;k++)
			{
				ll left_weight=(k==i) ? 1 : dp[i][k-1];
				ll right_weight=(k==j) ? 1 : dp[k+1][j];
				ll new_weight=left_weight*right_weight+pts[k];
				
				if(new_weight>dp[i][j])
				{
					dp[i][j]=new_weight;
					ans=new_weight;
					
					int temp=k;
					string k_string="";
					while(temp)
					{
						int low_bit=temp%10;
						k_string=char(low_bit+'0')+k_string;
						temp/=10;
					}
					
					if(k==i)
					{
						mem[i][j]=k_string+" "+mem[k+1][j];
					}
					else if(k==j)
					{
						mem[i][j]=k_string+" "+mem[i][k-1];
					}
					else
					{
						mem[i][j]=k_string+" "+mem[i][k-1]+" "+mem[k+1][j];
					}
				}
			}
		}
	}
	
	cout<<ans<<endl;
	cout<<mem[1][n];
//	string pre_string=mem[1][n];
//	for(int i=0;i<n;i++)
//	{
//		cout<<pre_string[i]<<" ";
//	}
	
	return 0;
}
