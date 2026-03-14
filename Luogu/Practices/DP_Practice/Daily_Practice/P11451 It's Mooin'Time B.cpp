#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
int N,F;
string s;
map<string,bool>mp1;
map<ll,string>mp2;
ll sum;
int main()
{
	cin>>N>>F;
	cin>>s;
	for(int i=0;i<N;i++)
	{
		string s1=s;
		for(char j='a';j<='z';j++)
		{
			map<string,int>mp;
			s1[i]=j;
			for(int k=0;k<=N-3;k++)
			{
				string s2=s1.substr(k,3);
				if(s2[0]!=s2[1]&&s2[1]==s2[2])
				{
					mp[s2]++;
				}
			}
			map<string,int>::iterator it;
			for(it=mp.begin();it!=mp.end();it++)
			{
				int cnt=(*it).second;
				string s3=(*it).first;
				if(cnt>=F&&(!mp1[s3]))
				{
					sum++;
					mp1[s3]=true;
					mp2[sum]=s3;
				}
			}
		}
	}
	cout<<sum<<endl;
	map<ll,string>::iterator it;
	for(it=mp2.begin();it!=mp2.end();it++)
	{
		cout<<(*it).second<<endl;
	}
	return 0;
}

