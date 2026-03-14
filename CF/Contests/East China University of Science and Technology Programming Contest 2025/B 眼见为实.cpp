#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int l,m2,m3;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>l>>m2>>m3;
	for(int i=l;i<l+6;i++)
	{
		if(i%2==m2&&i%3==m3)
		{
			cout<<i;
			return 0;
		}
	}
	cout<<-1;
	
	return 0;
}
