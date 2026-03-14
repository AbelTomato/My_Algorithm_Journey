#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
struct str
{
	int tow;
	string profess;
}toy[100010];
int a,s;
int pos;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>toy[i].tow>>toy[i].profess;
	}
	pos=1;
	for(int i=1;i<=m;i++)
	{
		cin>>a>>s;
		if((a==0&&toy[pos].tow==0)||(a==1&&toy[pos].tow==1))
		{
			if(pos-s<=0)
			{
				int s1=s-pos;
				pos=n-s1;
			}
			else
			{
				pos=pos-s;
			}
		}
		else
		{
			if(pos+s>n)
			{
				pos=((pos+s)%n);
			}
			else
			{
				pos=pos+s;
			}
		}
	}
	cout<<toy[pos].profess;
	return 0;
}

