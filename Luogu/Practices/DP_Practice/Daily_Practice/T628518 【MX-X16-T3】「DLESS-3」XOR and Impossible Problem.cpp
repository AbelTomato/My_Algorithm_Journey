#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
const int maxn=1000010;
ull a[maxn];
int x[200],y[200],z[200];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		//bool flag=false;
		x[1]=1;
		ull ans=1;
		if(n>=14)
		{
			cout<<0<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				ans*=(a[i]^a[j]);
				if(!ans)
				{
					break;
				}
//				memset(z,0,sizeof(z));
//				ll h=a[i]^a[j];
//				if(!h)
//				{
//					flag=true;
//					break;
//				}
//				int len2=0;
//				while(h)
//				{
//					y[++len2]=h%10;
//					h/=10;
//				}
//				for(int k=1;k<=len1;k++)
//				{
//					for(int l=1;l<=len2;l++)
//					{
//						z[k+l-1]+=x[k]*y[l];
//					}
//				}
//				int lenz=len1+len2;
//				for(int k=1;k<=lenz;k++)
//				{
//					if(z[k]>9)
//					{
//						z[k+1]+=z[k]/10;
//						z[k]%=10;
//						if(k==lenz)
//						{
//							lenz++;
//						}
//					}
//				}
//				while(lenz>1&&z[lenz]==0)
//				{
//					lenz--;
//				}
//				len1=lenz;
//				for(int k=1;k<=lenz;k++)
//				{
//					x[k]=z[k];
//				}
			}
			if(ans==0)
			{
				break;
			}
		}
		cout<<ans<<endl;
//			for(int i=len1;i>=1;i--)
//			{
//				cout<<x[i];
//			}
	}
	return 0;
}
