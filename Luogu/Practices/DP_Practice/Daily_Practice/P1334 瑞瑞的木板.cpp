#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
priority_queue <ll,vector<ll>,greater<ll>> q;
int a;
ll ans;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a;
		q.push(a);
	}
	while(q.size()>1)
	{
		ll x=q.top();
		q.pop();
		ll y=q.top();
		q.pop();
		q.push(x+y);
		ans+=(x+y);
	}
	std::cout<<ans;
	return 0;
}
