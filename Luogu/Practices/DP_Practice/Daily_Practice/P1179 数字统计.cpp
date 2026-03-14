#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,r;
int ans;
int main()
{
	cin>>l>>r;
	for(int i=l;i<=r;i++)
	{
		int a=i;
		while(a>0)
		{
			if(a%10==2)
			{
				ans++;
			}
			a/=10;
		}
	}
	cout<<ans;
	return 0;
}

