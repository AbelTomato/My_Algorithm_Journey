#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,k;
const int maxn=1e6+10;
bool flag[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		if(!flag[i])
		{
			if(i!=1)
			{
				cout<<" ";
			}
			cout<<i;
			flag[i]=true;
			for(int j=i+k;j<=n;j+=k)
			{
				cout<<" "<<j;
				flag[j]=true;
			}
		}
	}
	
	return 0;
}
