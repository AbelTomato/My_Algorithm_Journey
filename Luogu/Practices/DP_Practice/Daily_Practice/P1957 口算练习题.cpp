#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
string s;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin.ignore();
		getline(std::cin,s);
		if(s[0]>='a'&&s[0]<='z')
		{
			char num1[10];
			int j=2,cnt1=0;
			while(s[j]!=' ')
			{
				num1[++cnt1]=s[j];
				j++;
			}
			char num2[10];
			j++;
			int cnt2=0;
			while(j<s.length())
			{
				num2[++cnt2]=s[j];
				j++;
			}
			int x=0,y=0;
			for(int k=1;k<=cnt1;k++)
			{
				
			}
		}
	}
	return 0;
}
