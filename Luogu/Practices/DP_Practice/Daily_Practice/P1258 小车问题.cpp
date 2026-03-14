#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
double s,a,b;
int main()
{
	std::cin>>s>>a>>b;
	std::cout<<fixed<<setprecision(6)<<s*(4*a*b-3*b-pow(a,2))/(-pow(a,3)-pow(b,3)+3*pow(a,2)*b-a*pow(b,2));
	return 0;
}
