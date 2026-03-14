#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#define ll long long
#define ull unsigned long long
using namespace std;
int K,D,M,F;
const int maxn=100010;
priority_queue <int,vector<int>,less<int>> k;
priority_queue <int,vector<int>,less<int>> d;
priority_queue <int,vector<int>,less<int>> m;
priority_queue <int,vector<int>,less<int>> f;
int a,b,c;
int q;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>K>>D>>M>>F;
	for(int i=1;i<=K;i++)
	{
		int kk;
		cin>>kk;
		k.push(kk);
	}
	for(int i=1;i<=D;i++)
	{
		int dd;
		cin>>dd;
		d.push(dd);
	}
	for(int i=1;i<=M;i++)
	{
		int mm;
		cin>>mm;
		m.push(mm);
	}
	for(int i=1;i<=F;i++)
	{
		int ff;
		cin>>ff;
		f.push(ff);
	}
	cin>>q;
	while(q--)
	{
		cin>>a>>b>>c;
		double sum=0;
		sum+=k.top();
		k.pop();
		for(int i=1;i<=a;i++)
		{
			sum+=d.top();
			d.pop();
		}
		for(int i=1;i<=b;i++)
		{
			sum+=m.top();
			m.pop();
		}
		for(int i=1;i<=c;i++)
		{
			sum+=f.top();
			f.pop();
		}
		cout<<fixed<<setprecision(2)<<sum/11<<endl;
	}
	return 0;
}
