#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int M;
int main()
{
	std::cin>>M;
	if(M%2==0)
	{
		for(int i=1;i<=M/3;i++)
		{
			for(int j=1;;j++)
			{
				int sum=(j+1)*(2*i+j)/2;
				if(sum>M)
				{
					break;
				}
				else if(sum==M)
				{
					std::cout<<i<<" "<<i+j<<endl;
				}
			}
		}
	}
	else
	{
		for(int i=1;i<=M/2;i++)
		{
			for(int j=1;;j++)
			{
				int sum=(j+1)*(2*i+j)/2;
				if(sum>M)
				{
					break;
				}
				else if(sum==M)
				{
					std::cout<<i<<" "<<i+j<<endl;
				}
			}
		}
	}
	return 0;
}
