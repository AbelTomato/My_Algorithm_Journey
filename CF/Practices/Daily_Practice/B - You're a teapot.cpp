#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
double ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s;
	int len=s.length();
	for(double l=3;l<len;l++)
	{
		for(int i=0;i<len;i++)
		{
			if(i+l-1<len)
			{
				string t=s.substr(i,l);
				if(t[0]=='t'&&t[l-1]=='t')
				{
					double x=0;
					for(int k=0;k<l;k++)
					{
						if(t[k]=='t')
						{
							x++;
						}
					}
					ans=max(ans,(x-2)/(l-2));
				}
			}
		}
	}
	cout<<fixed<<setprecision(100)<<ans;
	return 0;
}
