#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
//string dfs(string s)
//{
//	int len=s.length();
//	bool flag=true;		//判断内层是否还有嵌套
//	for(int i=0;i<len;i++)
//	{
//		if(s[i]=='[')
//		{
//			flag=false;
//			int j=i-1;
//			int mul=0;
//			while(s[j]>='0'&&s[j]<='9'&&j>=0)
//			{
//				mul+=((int)(s[j]-'0'))*pow(10,i-j-1);
//				j--;
//			}
//			string s1=s.substr(0,i);
//			string s2=dfs(s.substr(i+1,len-i-2));
//			if(!mul)
//			{
//				mul=1;
//			}
//			for(int k=1;k<=mul;k++)
//			{
//				s1+=s2;
//			}
//			return s1;
//		}
//	}
//	if(flag)
//	{
//		int pos;
//		for(int i=0;i<len;i++)
//		{
//			if((s[i]>='0'&&s[i]<='9')&&(s[i+1]>='A'&&s[i+1]<='Z'))
//			{
//				pos=i;
//			}
//		}
//		int j=pos;
//		int mul=0;
//		while(s[j]>='0'&&s[j]<='9'&&j>=0)
//		{
//			mul+=((int)(s[j]-'0'))*pow(10,pos-j);
//			j--;
//		}
//		string s1=s.substr(pos+1,len-pos-1);
//		string s2=s1;
//		for(int k=1;k<mul;k++)
//		{
//			s2+=s1;
//		}
//		return s2;
//	}
//}
string func()
{
	string s1="";
	char c;
	while(std::cin>>c)
	{
		if(c=='\n')
		{
			break;
		}
		if(c=='[')
		{
			int mul;
			std::cin>>mul;
			string s2=func();
			while(mul--)
			{
				s1+=s2;
			}
		}
		else if(c==']')
		{
			return s1;
		}
		else
		{
			s1+=c;
		}
	}
	return s1;
}
int main()
{
	std::cout<<func();
//	std::cin>>s;
//	string s1=dfs(s);
//	for(int i=0;i<s1.length();i++)
//	{
//		if(s1[i]>='0'&&s1[i]<='9'||s1[i]=='['||s1[i]==']')
//		{
//			continue;
//		}
//		std::cout<<s1[i];
//	}
	return 0;
}
