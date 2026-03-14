#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int a,b,c;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	while(cin>>a>>b>>c)
	{
		cout<<max({a,b,c})<<endl;
	}
	
	return 0;
}
