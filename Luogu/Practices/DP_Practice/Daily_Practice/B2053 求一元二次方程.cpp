#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
double a,b,c;
int main()
{
	std::cin>>a>>b>>c;
	double delta=pow(b,2)-4*a*c;
	if(delta<0)
	{
		std::cout<<"No answer!";
	}
	else if(delta==0)
	{
		std::cout<<"x1=x2="<<fixed<<setprecision(5)<<(-b)/(2*a);
	}
	else
	{
		double x1=(-b+sqrt(delta))/(2*a);
		double x2=(-b-sqrt(delta))/(2*a);
		std::cout<<"x1="<<fixed<<setprecision(5)<<min(x1,x2)<<";";
		std::cout<<"x2="<<fixed<<setprecision(5)<<max(x1,x2);
	}
	return 0;
}
