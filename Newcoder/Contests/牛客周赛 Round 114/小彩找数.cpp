#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int a[5];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int b;
	for(int i=1;i<=3;i++)
	{
		cin>>b;
		a[b]=i;
	}
	
	for(int i=1;i<=3;i++)
	{
		cout<<a[i]<<" ";
	}
	
	return 0;
}
