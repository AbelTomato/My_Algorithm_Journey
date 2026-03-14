#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

__int128 n,m;
const int maxn=82;
__int128 a[maxn][maxn];
__int128 dp[maxn][maxn];
__int128 ans;

__int128 quick_pow(__int128 a,__int128 b)
{
	__int128 res=1;
	
	while(b)
	{
		if(b&1)
		{
			res=res*a;
		}
		
		a=a*a;
		b>>=1;
	}
	
	return res;
}

inline __int128 read128()
{
	__int128 x=0;
	int f=1;
	char ch=getchar();
	
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		
		ch=getchar();
	}
	
	while(ch>='0'&&ch<='9')
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	
	return x*f;
}

inline void print128(__int128 x)
{
	if(x==0)
	{
		putchar('0');
		return;
	}
	
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	
	char s[50];
	int top=0;
	while(x)
	{
		s[top++]=x%10+'0';
		x/=10;
	}
	while(top--)
	{
		putchar(s[top]);
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	n=read128();
	m=read128();
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			a[i][j]=read128();
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		memset(dp,0,sizeof(dp));
		__int128 res=0;
		
		for(int j=1;j<=m;j++)
		{
			__int128 p=quick_pow(2,j);
			
			for(int k=0;k<j;k++)
			{
				int left_idx=k+1;
				int right_idx=m-(j-k-1);
				__int128 left_val=a[i][left_idx]*p;
				__int128 right_val=a[i][right_idx]*p;
				
				dp[j][k+1]=max(dp[j][k+1],dp[j-1][k]+left_val);
				dp[j][k]=max(dp[j][k],dp[j-1][k]+right_val);
				
				res=max({res,dp[j][k+1],dp[j][k]});
			}
		}
		
		ans+=res;
	}
	
	print128(ans);
	
//	for(int i=1;i<=m;i++)		//完全错误...
//	{
//		ll p=quick_pow(2,i);
//		
//		for(int j=1;j<=n;j++)
//		{
//			for(int k=0;k<i;k++)
//			{
//				int left_idx=k+1;
//				int right_idx=m-(i-k-1);
//				ll left_val=a[j][left_idx]*p;
//				ll right_val=a[j][right_idx]*p;
//				
//				if(j==1)
//				{
//					for(int l=0;l<i;l++)
//					{
//						dp[i][j][k]=max({dp[i][j][k],
//							dp[i-1][n][l]+left_val,
//							dp[i-1][n][l]+right_val});
//					}
//				}
//				else
//				{
//					for(int l=0;l<=i;l++)
//					{
//						dp[i][j][k]=max({dp[i][j][k],
//							dp[i][j-1][l]+left_val,
//							dp[i][j-1][l]+right_val});
//					}
//				}
//				
//				cout<<i<<" "<<j<<" "<<k<<endl;
//				cout<<dp[i][j][k]<<endl;
//				
//				ans=max(ans,dp[i][j][k]);
//			}
//		}
//	}
//	
//	cout<<ans;
	
	return 0;
}
