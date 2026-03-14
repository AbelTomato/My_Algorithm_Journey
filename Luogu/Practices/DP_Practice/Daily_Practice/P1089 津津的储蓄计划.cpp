#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int a;
int sum1,sum2;	//分别为津津手中的钱和存在妈妈手里的钱 
int t;
int month;
bool flag;
int main()
{
	int i;
	sum1=0;
	sum2=0;
	month=0;
	flag=false;
	for(i=1;i<=12;i++)
	{
		cin>>a;
		sum1+=300;
		sum1-=a;
		t=floor(sum1/100)*100;
		sum1-=t;
		sum2+=t;
		if(sum1<0&&!flag)	//如果此时津津存款小于0且标记为否，记录当前月份 
		{
			month=i;
			flag=true;
		}
	}
	if(month!=0)
	{
		cout<<-month;
	}
	else
	{
		cout<<double(sum2)*1.2+sum1;
	}
	return 0;
}

