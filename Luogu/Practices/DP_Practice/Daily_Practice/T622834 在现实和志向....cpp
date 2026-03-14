#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
int main()
{
	getline(cin,s);
	int l=s.length();
	int i=0;
	while(s[i]!=' ')
	{
		i++;
	}
	string A=s.substr(0,i);
	int j=i+2;
	while(s[j]!=' ')
	{
		j++;
	}
	string B=s.substr(i+3,j-2);
	int k=l-2;
	while(s[k]!=' ')
	{
		k--;
	}
	string C=s.substr(k+1,l-2);
	if(A==B&&C=="weak.")
	{
		cout<<"Plang.";
	}
	else
	{
		cout<<"Not plang.";
	}
	return 0;
}

