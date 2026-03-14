#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
string date1,date2;
int days1[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int days2[13]={0,13,29,31,30,31,30,31,31,30,31,30,31};
int sum;
int main()
{
	cin>>date1>>date2;
	int year1,month1,day1,year2,month2,day2;
	year1=int(date1[0]-'0')*1000+int(date1[1]-'0')*100+int(date1[2]-'0')*10+int(date1[3]-'0')*1;
	month1=int(date1[4]-'0')*10+int(date1[5]-'0')*1;
	day1=int(date1[6]-'0')*10+int(date1[7]-'0')*1;
	year2=int(date2[0]-'0')*1000+int(date2[1]-'0')*100+int(date2[2]-'0')*10+int(date2[3]-'0')*1;
	month2=int(date2[4]-'0')*10+int(date2[5]-'0')*1;
	day2=int(date2[6]-'0')*10+int(date2[7]-'0')*1;
	while(year1!=year2||month1!=month2||day1!=day2)
	{
		if(floor(year1/1000)==day1%10&&floor(year1%1000/100)==floor(day1/10)&&floor(year1%100/10)==month1%10&&year1%10==floor(month1/10))
		{
			sum++;
		}
		day1++;
		if((year1%100==0&&year1%400==0)||year1%4==0)
		{
			if(day1>days2[month1])
			{
				day1=1;
				month1++;
			}
		}
		else
		{
			if(day1>days1[month1])
			{
				day1=1;
				month1++;
			}
		}
		if(month1>12)
		{
			month1=1;
			year1++;
		}
	}
	if(floor(year2/1000)==day2%10&&floor(year2%1000/100)==floor(day2/10)&&floor(year2%100/10)==month2%10&&year2%10==floor(month2/10))
	{
		sum++;
	}
	cout<<sum;
	return 0;
}

