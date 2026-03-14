#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int T;
int n,m,k;
string s,t;
const string tar="CDNL";
const int maxn=1e5+10;

//void solve()
//{
//	cin>>n>>m>>k;
//	cin>>s>>t;
//	
//	if(m+k<4)
//	{
//		cout<<"0\n";
//	}
//	else
//	{
//		if(m==n&&k==n)
//		{
//			string st=s+t;
//			ll cnt=0;
//			
//			for(int i=0;i<=2*n-4;i++)
//			{
//				if(st[i]=='C'&&st[i+1]=='D'&&st[i+2]=='N'&&st[i+3]=='L')
//				{
//					cnt++;
//				}
//			}
//			
//			if(cnt==0)
//			{
//				bool flag=false;
//				
//				for(int i=1;i<=3;i++)
//				{
//					string s1=tar.substr(0,i);
//					string s2=tar.substr(i,4-i);
//					
////					if(find(s.begin(),s.end(),s1)!=s.end()&&find(t.begin(),t.end(),s2)!=t.end())
////					{
////						cout<<"1\n";
////						break;
////					}
//					
//					if(s.find(s1)<n&&t.find(s2)<n)
//					{
//						flag=true;
//						break;
//					}
//				}
//				
//				if(flag)
//				{
//					cout<<"1\n";
//				}
//				else
//				{
//					cout<<"0\n";
//				}
//			}
//			else
//			{
//				cout<<cnt<<"\n";
//			}
//		}
//		else
//		{
//			ll ans=0;
//			
//			for(int i=0;i<=n-m;i++)
//			{
//				for(int j=0;j<=n-k;j++)
//				{
//					string a=s.substr(i,m)+t.substr(j,k);
//					int len=m+k;
//					ll cnt=0;
//					
//					for(int l=0;l<=len-4;l++)
//					{
//						if(a[l]=='C'&&a[l+1]=='D'&&a[l+2]=='N'&&a[l+3]=='L')
//						{
//							cnt++;
//						}
//					}
//					
//					ans=max(ans,cnt);
//				}
//			}
//			
//			cout<<ans<<"\n";
//		}
//	}
//}

void solve()
{
	cin>>n>>m>>k;
	cin>>s>>t;
	
	if(m+k<4)
	{
		return void(cout<<"0\n");
	}
	
	int as[maxn],at[maxn];
	int sums[maxn],sumt[maxn];
	
	for(int i=0;i<=n-4;i++)
	{
		if(s.substr(i,4)==tar)
		{
			as[i]=1;
			as[i+1]=as[i+2]=as[i+3]=0;
			i+=3;
		}
		else
		{
			as[i]=0;
		}
	}
	for(int i=0;i<=n-4;i++)
	{
		if(t.substr(i,4)==tar)
		{
			at[i]=1;
			at[i+1]=at[i+2]=at[i+3]=0;
			i+=3;
		}
		else
		{
			at[i]=0;
		}
	}
	
	sums[0]=as[0];
	sumt[0]=at[0];
	for(int i=0;i<n;i++)
	{
		sums[i]=sums[i-1]+as[i];
		sumt[i]=sumt[i-1]+at[i];
	}
	
	vector <string> ss,tt;
	int maxs=0,maxt=0;
	
	for(int i=m-1;i<n;i++)
	{
		int cnt;
		if(i-m<0)
		{
			cnt=sums[i];
		}
		else
		{
			cnt=sums[i]-sums[i-m]+1;
		}
		
		for(int j=i-m+1;j<i-m+4;j++)
		{
			if(sums[j]!=sums[j+1])
			{
				cnt--;
				break;
			}
		}
		for(int j=i;j>i-3;j--)
		{
			if(sums[j]!=sums[j-1])
			{
				cnt--;
				break;
			}
		}
		
		if(cnt<0)
		{
			cnt=0;
		}
		
		maxs=max(maxs,cnt);
	}
	
	for(int i=0;i<=n-4;i++)
	{
		int cnt;
		if(i==0)
		{
			cnt=sumt[k-1];
		}
		else
		{
			cnt=sumt[i+k-1]-sumt[i-1]+1;
		}
		
		for(int j=i;j<i+3;j++)
		{
			if(sumt[j]!=sumt[j+1])
			{
				cnt--;
				break;
			}
		}
		for(int j=i+k-1;j>i+k-4;j--)
		{
			if(sumt[j]!=sumt[j-1])
			{
				cnt--;
				break;
			}
		}
		
		if(cnt<0)
		{
			cnt=0;
		}
		
		maxt=max(maxt,cnt);
	}
	
	if(maxs&&maxt)
	{
		for(int i=m-1;i<n;i++)
		{
			int cnt;
			if(i-m<0)
			{
				cnt=sums[i];
			}
			else
			{
				cnt=sums[i]-sums[i-m]+1;
			}
			
			for(int j=i-m+1;j<i-m+4;j++)
			{
				if(sums[j]!=sums[j+1])
				{
					cnt--;
					break;
				}
			}
			for(int j=i;j>i-3;j--)
			{
				if(sums[j]!=sums[j-1])
				{
					cnt--;
					break;
				}
			}
			
			if(cnt<0)
			{
				cnt=0;
			}
			
			if(cnt==maxs)
			{
				string end_i=s.substr(i-m+1,m);
				ss.push_back(end_i);
			}
		}
		
		for(int i=0;i<=n-4;i++)
		{
			int cnt;
			if(i==0)
			{
				cnt=sumt[k-1];
			}
			else
			{
				cnt=sumt[i+k-1]-sumt[i-1]+1;
			}
			
			for(int j=i;j<i+3;j++)
			{
				if(sumt[j]!=sumt[j+1])
				{
					cnt--;
					break;
				}
			}
			for(int j=i+k-1;j>i+k-4;j--)
			{
				if(sumt[j]!=sumt[j-1])
				{
					cnt--;
					break;
				}
			}
			
			if(cnt<0)
			{
				cnt=0;
			}
			
			if(cnt==maxt)
			{
				string start_i=t.substr(i,k);
				tt.push_back(start_i);
			}
		}
		
		for(string p:ss)
		{
			for(string q:tt)
			{
				for(int i=1;i<=3;i++)
				{
					string back=p.substr(m-i,i);
					string pre=q.substr(0,4-i);
					
					if(back+pre==tar)
					{
						return void(cout<<maxs+maxt+1<<"\n");
					}
				}
			}
		}
		
		cout<<maxs+maxt<<"\n";
	}
	else if(maxs)
	{
		for(int i=m-1;i<n;i++)
		{
			int cnt;
			if(i-m<0)
			{
				cnt=sums[i];
			}
			else
			{
				cnt=sums[i]-sums[i-m]+1;
			}
			
			for(int j=i-m+1;j<i-m+4;j++)
			{
				if(sums[j]!=sums[j+1])
				{
					cnt--;
					break;
				}
			}
			for(int j=i;j>i-3;j--)
			{
				if(sums[j]!=sums[j-1])
				{
					cnt--;
					break;
				}
			}
			
			if(cnt<0)
			{
				cnt=0;
			}
			
			if(cnt==maxs)
			{
				string end_i=s.substr(i-m+1,m);
				ss.push_back(end_i);
			}
		}
		
		for(string p:ss)
		{
			for(int i=1;i<=3;i++)
			{
				string back=p.substr(m-i,i);
				string tar1=tar.substr(0,i);
				string tar2=tar.substr(i,4-i);
				
				if(back==tar1&&t.find(tar2)<n)
				{
					return void(cout<<maxs+1<<"\n");
				}
			}
		}
		
		cout<<maxs<<"\n";
	}
	else if(maxt)
	{
		for(int i=0;i<=n-4;i++)
		{
			int cnt;
			if(i==0)
			{
				cnt=sumt[k-1];
			}
			else
			{
				cnt=sumt[i+k-1]-sumt[i-1]+1;
			}
			
			for(int j=i;j<i+3;j++)
			{
				if(sumt[j]!=sumt[j+1])
				{
					cnt--;
					break;
				}
			}
			for(int j=i+k-1;j>i+k-4;j--)
			{
				if(sumt[j]!=sumt[j-1])
				{
					cnt--;
					break;
				}
			}
			
			if(cnt<0)
			{
				cnt=0;
			}
			
			if(cnt==maxt)
			{
				string start_i=t.substr(i,k);
				tt.push_back(start_i);
			}
		}
		
		for(string p:tt)
		{
			for(int i=1;i<=3;i++)
			{
				string pre=p.substr(0,i);
				string tar1=tar.substr(0,i);
				string tar2=tar.substr(i,4-i);
				
				if(pre==tar2&&s.find(tar1)<n)
				{
					return void(cout<<maxt+1<<"\n");
				}
			}
		}
		
		cout<<maxt<<"\n";
	}
	else
	{
		for(int i=1;i<=3;i++)
		{
			string tar1=tar.substr(0,i);
			string tar2=tar.substr(i,4-i);
			
			if(s.find(tar1)<n&&t.find(tar2)<n)
			{
				return void(cout<<"1\n");
			}
		}
		
		cout<<"0\n";
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>T;
	while(T--)
	{
		solve();
	}
	
	return 0;
}
