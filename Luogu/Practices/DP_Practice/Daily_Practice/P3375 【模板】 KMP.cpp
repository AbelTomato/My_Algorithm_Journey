#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s1,s2;

void get_next(const string s,int next[])
{
	next[0]=0;
	next[1]=0;
	int len=s.length();
	int j=0;
	for(int i=2;i<=len;i++)
	{
		while(j>0&&s[i-1]!=s[j])
		{
			j=next[j];
		}
		if(s[i-1]==s[j])
		{
			j++;
		}
		next[i]=j;
	}
}

void string_kmp(const string s1,const string s2,int next[])
{
	int i=0,j=0;
	int len1=s1.length();
	int len2=s2.length();
	while(i<len1)
	{
		if(s1[i]==s2[j])
		{
			i++;
			j++;
		}
		else
		{
			if(j>0)
			{
				j=next[j];
			}
			else
			{
				i++;
			}
		}
		if(j==len2)
		{
			std::cout<<i-len2+1<<endl;
			j=next[j];
		}
	}
}
int main()
{
	int next[1000010];
	std::cin>>s1>>s2;
	get_next(s2,next);
	string_kmp(s1,s2,next);
	int len=s2.length();
	for(int i=1;i<=len;i++)
	{
		std::cout<<next[i]<<" ";
	}
	return 0;
}
