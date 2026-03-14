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
const int maxn=3e7+10;
int a[maxn*2];
int n,m;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
	while(t--)
	{
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		
		int ans=1;
		int maxx=a[1],minx=a[1];
		int first_maxx=a[1],first_minx=a[1];
		
		for(int i=2;i<=n;i++)
		{
			maxx=max(maxx,a[i]);
			minx=min(minx,a[i]);
			
			if(maxx-minx>m)
			{
				ans++;
				maxx=minx=a[i];
			}
			else
			{
				if(ans==1)
				{
					first_maxx=max(first_maxx,a[i]);
					first_minx=min(first_minx,a[i]);
				}
			}
		}
		
		if(ans==1)
		{
			cout<<ans<<"\n";
		}
		else
		{
			if(max(maxx,first_maxx)-min(minx,first_minx)>m)
			{
				cout<<ans<<"\n";
			}
			else
			{
				cout<<ans-1<<"\n";
			}
		}
//		for(int i=1;i<=n;i++)
//		{
//			cin>>a[i];
//		}
//		
//		int minx=a[1];
//		int start=0,end=0;
//		int ans=1;
//		
//		for(int i=2;i<=n;i++)
//		{
//			if(a[i]<minx)
//			{
//				minx=a[i];
//			}
//			
//			if(a[i]-minx>m)
//			{
//				end=i-1;
//				
//				for(int j=n;j>=end+1;j--)
//				{
//					if(a[j]<minx)
//					{
//						minx=a[j];
//					}
//					
//					if(a[j]-minx>m)
//					{
//						if(j+1>n)
//						{
//							start=1;
//						}
//						else
//						{
//							start=j+1;
//						}
//						
//						ans++;
//						break;
//					}
//				}
//				
//				break;
//			}
//		}
//		
//		if(end)
//		{
//			minx=a[end+1];
////			cout<<start<<" "<<end<<endl;
//			if(start==1)
//			{
//				for(int i=end+1;i<=n;i++)
//				{
//					if(abs(a[i]-minx)>m)
//					{
//						ans++;
//						minx=a[i];
////						
////						cout<<ans<<" "<<minx<<endl;
//					}
//					
//					if(a[i]<minx)
//					{
//						minx=a[i];
//					}
//				}
//			}
//			else
//			{
//				for(int i=end+1;i<=start-1;i++)
//				{
//					if(abs(a[i]-minx)>m)
//					{
//						ans++;
//						minx=a[i];
//					}
//					
//					if(a[i]<minx)
//					{
//						minx=a[i];
//					}
//				}
//			}
//			
//		}
//		
//		cout<<ans<<"\n";
		
//		for(int i=1;i<=n;i++)
//		{
//			cin>>a[i];
//			a[n+i]=a[i];
//		}
//		
//		int minx=a[1];
//		int ans=1;
//		int start=1,end=0;
//		
//		for(int i=n+2;i<=n*2;i++)
//		{
//			if(a[i]<minx)
//			{
//				minx=a[i];
//			}
//			
//			if(abs(a[i]-minx)>m)
//			{
//				end=i-1-n;
//				
//				for(int j=n;j>=1;j--)
//				{
//					if(a[j]<minx)
//					{
//						minx=a[j];
//					}
//					
//					if(abs(a[j]-minx)>m)
//					{
//						start=(j+1)%n;
//						
//						ans++;
//						break;
//					}
//				}
//				break;
//			}
//		}
//		
//		if(end)
//		{
//			if(start>end)
//			{
//				swap(start,end);
//			}
//			
//			if(start==1)
//			{
//				minx=a[end+1];
//				
//				for(int i=end+1;i<=n;i++)
//				{
//					if(a[i]<minx)
//					{
//						minx=a[i];
//					}
//					
//					if(abs(a[i]-minx)>m)
//					{
//						ans++;
//						minx=a[i];
//					}
//				}
//			}
//			else
//			{
//				for(int i=start+2;i<=end-1;i++)
//				{
//					if(a[i]<minx)
//					{
//						minx=a[i];
//					}
//					
//					if(abs(a[i]-minx)>m)
//					{
//						ans++;
//						minx=a[i];
//					}
//				}
//			}
//		}
//		
//		cout<<ans<<"\n";
	}
	return 0;
}
