#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k,s;
struct str
{
	string word;
	int x;
}dic[100010];
string S;
map <string,bool> mp;
int main()
{
	std::cin>>n>>k>>s;
	for(int i=1;i<=k;i++)
	{
		std::cin>>dic[i].word;
		dic[i].x=i;
		mp[dic[i].word]=true;
	}
	int cnt=dic[k].x;
	std::cin>>S;
	int len=S.length();
	string P="";
	for(int i=0;i<len;i++)
	{
		char c=S[i];
		if(mp[P+c])
		{
			P=P+c;
		}
		else
		{
			dic[++cnt].word=P+c;
			dic[cnt].x=cnt;
			mp[P+c]=true;
			for(int j=1;j<=cnt;j++)
			{
				if(dic[j].word==P)
				{
					std::cout<<dic[j].x<<" ";
					break;
				}
			}
			P=c;
		}
	}
	for(int j=1;j<=cnt;j++)
	{
		if(dic[j].word==P)
		{
			std::cout<<dic[j].x<<endl;
			break;
		}
	}
	std::cout<<cnt<<endl;
	for(int i=1;i<=cnt;i++)
	{
		std::cout<<dic[i].word<<endl;
	}
	return 0;
}
