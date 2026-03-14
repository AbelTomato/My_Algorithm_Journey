#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
string s1;
int main()
{
	while(cin>>s)
	{
		s1+=s;
		if(s1[s1.length()-1]=='E')
		{
			break;
		}
	}
	int point1=0,point2=0;
	int i=0;
	while(s1[i]!='E')
	{
		if(s1[i]=='W')
		{
			point1++;
		}
		else
		{
			point2++;
		}
		if((abs(point1-point2)>=2)&&(point1>=11||point2>=11))
		{
			cout<<point1<<":"<<point2<<endl;
			point1=0;
			point2=0;
		}
		i++;
	}
	cout<<point1<<":"<<point2<<endl;
	cout<<endl;
	i=0;
	point1=point2=0;
	while(s1[i]!='E')
	{
		if(s1[i]=='W')
		{
			point1++;
		}
		else
		{
			point2++;
		}
		if((abs(point1-point2)>=2)&&(point1>=21||point2>=21))
		{
			cout<<point1<<":"<<point2<<endl;
			point1=0;
			point2=0;
		}
		i++;
	}
	cout<<point1<<":"<<point2;
	return 0;
}

