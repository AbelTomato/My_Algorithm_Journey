#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
double x[710],y[710];
map <double,bool> mp1;
map <double,bool> mp2;
int ans=1;
double calculate_k(double x1,double y1,double x2,double y2)
{
	return (y1-y2)/(x1-x2);
}
double calculate_b(double x,double y,double k)
{
	return y-k*x;
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>x[i]>>y[i];
	}
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			double k=calculate_k(x[i],y[i],x[j],y[j]);
			double b=calculate_b(x[i],y[i],k);
			if(mp1[k]&&mp2[b])
			{
				continue;
			}
			else
			{
				mp1[k]=true;
				mp2[b]=true;
				int cnt=2;
				for(int l=1;l<=n;l++)
				{
					if(l!=i&&l!=j)
					{
						if(abs(k*x[l]+b-y[l])<1e-5)
						{
							cnt++;
						}
					}
				}
				ans=max(ans,cnt);
			}
		}
	}
	std::cout<<ans;
	return 0;
}
