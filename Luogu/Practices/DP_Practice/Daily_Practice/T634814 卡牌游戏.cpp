#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
int a;
queue <int> q1;
queue <int> q2;
int main()
{
	std::cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a;
		if(i<=k)
		{
			q1.push(a);
		}
		else
		{
			q2.push(a);
		}
	}
	while((!q1.empty())&&(!q2.empty()))
	{
		std::cout<<q1.front()<<" "<<q2.front()<<" ";
		q1.pop();
		q2.pop();
	}
	if(q1.empty())
	{
		while(!q2.empty())
		{
			std::cout<<q2.front()<<" ";
			q2.pop();
		}
	}
	else
	{
		while(!q1.empty())
		{
			std::cout<<q1.front()<<" ";
			q1.pop();
		}
	}
	return 0;
}
