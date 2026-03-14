#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
int main()
{
	std::cin>>s;
	int len=s.length();
	for(int i=7;i<len;i++)
	{
//		string s1=s.substr(0,i);
//		string s2=s.substr(i-1,2);
//		string s3=s.substr(i-5,3);
		if((s[i]=='n'||s[i]=='N')&&(s[i-1]=='C'||s[i-1]=='c')&&s[i-2]=='.'&&(s[i-3]=='U'||s[i-3]=='u')&&(s[i-4]=='D'||s[i-4]=='d')&&(s[i-5]=='E'||s[i-5]=='e')&&s[i-6]=='.')
		{
			std::cout<<i+1<<" ";
		}
//		int len1=s2.length();
//		int len2=s3.length();
//		for(int j=0;j<len1;j++)
//		{
//			if(s2[j]>='A'&&s2[j]<='Z')
//			{
//				s2[j]=s2[j]-'A'+'a';
//			}
//		}
//		for(int j=0;j<len2;j++)
//		{
//			if(s3[j]>='A'&&s3[j]<='Z')
//			{
//				s3[j]=s3[j]-'A'+'a';
//			}
//		}
//		if(s2=="cn"&&s3=="edu")
//		{
//			if(s1[i-2]=='.'&&s1[i-6]=='.')
//			{
//				std::cout<<i+1<<" ";
//			}
//		}
	}
	return 0;
}
