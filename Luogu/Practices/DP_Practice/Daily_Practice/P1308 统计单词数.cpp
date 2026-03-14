#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
string word,text;
int main()
{
	getline(cin,word);
	getline(cin,text);
	for(int i=0;i<word.length();i++)
	{
		if(word[i]>='A'&&word[i]<='Z')
		{
			word[i]=word[i]-'A'+'a';
		}
	}
	int l=text.length();
	for(int i=0;i<l;i++)
	{
		if(text[i]>='A'&&text[i]<='Z')
		{
			text[i]=text[i]-'A'+'a';
		}
	}
	int sum=0,cnt=0,ans;
	int l1=word.length();
	bool flag=false;
	for(int i=0;i<l;i++)
	{
		if(i+l1<l)
		{
			string s1=text.substr(i,l1);
			if(s1==word)
			{
				if(i==0&&text[i+l1]==' ')
				{
					sum++;
				}
				else if(i+l1==l-1&&text[i-1]==' ')
				{
					sum++;
				}
				else if(text[i-1]==' '&&text[i+l1]==' ')
				{
					sum++;
				}
				if(sum==1&&!flag)
				{
					ans=i;
					flag=true;
				}
			}
		}
	}
	if(sum==0)
	{
		cout<<-1;
	}
	else
	{
		cout<<sum<<" "<<ans;
	}
	return 0;
}

