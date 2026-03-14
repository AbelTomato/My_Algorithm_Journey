#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

string s;
int ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s;
	int len=s.length();
	
	for(int i=0;i<len;i++)
	{
		for(char j='a';j<='z';j++)
		{
			if(j==s[i])
			{
				continue;
			}
			
			string t=s;
			t[i]=j;
			for(int l=1;l<len;l++)
			{
				string s1=t.substr(0,l);
				string s2=t.substr(len-l,l);
				
				if(s1==s2)
				{
					ans=max(ans,l);
				}
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}
