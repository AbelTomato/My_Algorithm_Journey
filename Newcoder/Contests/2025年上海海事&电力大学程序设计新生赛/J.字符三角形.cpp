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

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	int total_wid=2*n-1;
	
	for(int i=1;i<=n;i++)
	{
		int now_wid=2*i-1;
		for(int j=1;j<=(total_wid-now_wid)/2;j++)
		{
			cout<<" ";
		}
		
		for(int j=1;j<=now_wid/2;j++)
		{
			cout<<char('A'+j-1);
		}
		cout<<char('A'+now_wid/2);
		for(int j=1;j<=now_wid/2;j++)
		{
			cout<<char('A'+now_wid/2-j);
		}
		
		if(i!=n)
		{
			cout<<"\n";
		}
	}
	
	return 0;
}
