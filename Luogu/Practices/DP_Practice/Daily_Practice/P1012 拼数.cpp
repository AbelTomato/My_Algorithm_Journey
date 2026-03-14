#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
string s[21];
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			string s1=s[i];
			if(s[i]+s[j]<s[j]+s[i])		//此时要求s[j]排在前面比s[i]排在前面更好，若仅比较s[i]与s[j]，则会出现WA，如排列9,32,321,则排列为932132，而正确排法为932321 
			{
				s[i]=s[j];
				s[j]=s1;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		cout<<s[i];
	}
	return 0;
}

