#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
map <string,int> mp;
struct str
{
	string name;
	string position;
	int contribute;
	int level;
	int number;
}member[200];
bool cmp1(str x,str y)
{
	if(x.contribute!=y.contribute)
	{
		return x.contribute>y.contribute;
	}
	else
	{
		return x.number<y.number;
	}
}
bool cmp2(str x,str y)
{
	if(mp[x.position]!=mp[y.position])
	{
		return mp[x.position]>mp[y.position];
	}
	else if(x.level!=y.level)
	{
		return x.level>y.level;
	}
	else
	{
		return x.number<y.number;
	}
}
int main()
{
	mp["BangZhu"]=7;
	mp["FuBangZhu"]=6;
	mp["HuFa"]=5;
	mp["ZhangLao"]=4;
	mp["TangZhu"]=3;
	mp["JingYing"]=2;
	mp["BangZhong"]=1;
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>member[i].name>>member[i].position;
		std::cin>>member[i].contribute>>member[i].level;
		member[i].number=i;
	}
	sort(member+1,member+n+1,cmp1);
	int cnt=1;
	int i;
	for(i=1;i<=n&&cnt<=2;i++)
	{
		if(member[i].position!="BangZhu"&&member[i].position!="FuBangZhu")
		{
			member[i].position="HuFa";
			cnt++;
		}
	}
	cnt=1;
	for(i=i;i<=n&&cnt<=4;i++)
	{
		if(member[i].position!="BangZhu"&&member[i].position!="FuBangZhu")
		{
			member[i].position="ZhangLao";
			cnt++;
		}
	}
	cnt=1;
	for(i=i;i<=n&&cnt<=7;i++)
	{
		if(member[i].position!="BangZhu"&&member[i].position!="FuBangZhu")
		{
			member[i].position="TangZhu";
			cnt++;
		}
	}
	cnt=1;
	for(i=i;i<=n&&cnt<=25;i++)
	{
		if(member[i].position!="BangZhu"&&member[i].position!="FuBangZhu")
		{
			member[i].position="JingYing";
			cnt++;
		}
	}
	for(i=i;i<=n;i++)
	{
		if(member[i].position!="BangZhu"&&member[i].position!="FuBangZhu")
		{
			member[i].position="BangZhong";
		}
	}
	sort(member+1,member+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		std::cout<<member[i].name<<" "<<member[i].position<<" "<<member[i].level<<endl;
	}
	return 0;
}
