#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
//int n;
//int f[1000010],b[1000010];
//int flag[1000010];
//int p1,p2,p3,p4;
//ull f1,f2,b1,b2;
//map <int,int> mp1;
//map <int,int> mp2;
//int copy_f[1000010],copy_b[1000010];
int n;
struct str
{
	int f,b;
	bool is_sell;
}g[1000010];
bool cmp1(str x,str y)
{
	return x.f>y.f;
}
bool cmp2(str x,str y)
{
	return x.b>y.b;
}
ull f1,b1,f2,b2;
int main()
{
	std::cin>>n;
	for(int i=1;i<=2*n;i++)
	{
		std::cin>>g[i].f;
	}
	for(int i=1;i<=2*n;i++)
	{
		std::cin>>g[i].b;
	}
	if(n<=1000)
	{
		int q;
		for(int i=1;i<=n;i++)
		{
			std::cin>>q;
			if(q==1)
			{
				sort(g+1,g+2*n+1,cmp1);
				for(int j=1;j<=2*n;j++)
				{
					if(!g[j].is_sell)
					{
						f1+=g[j].f;
						b1+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
				for(int j=2*n;j>=1;j--)
				{
					if(!g[j].is_sell)
					{
						f2+=g[j].f;
						b2+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
			}
			else
			{
				sort(g+1,g+2*n+1,cmp2);
				for(int j=1;j<=2*n;j++)
				{
					if(!g[j].is_sell)
					{
						f1+=g[j].f;
						b1+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
				for(int j=2*n;j>=1;j--)
				{
					if(!g[j].is_sell)
					{
						f2+=g[j].f;
						b2+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
			}
		}
		std::cout<<f1<<" "<<b1<<endl;
		std::cout<<f2<<" "<<b2;
	}
	else
	{
		int q;
		std::cin>>q;
		if(q==1)
		{
			sort(g+1,g+2*n+1,cmp1);
			for(int j=1;j<=2*n;j++)
			{
				if(!g[j].is_sell)
				{
					f1+=g[j].f;
					b1+=g[j].b;
					g[j].is_sell=true;
					break;
				}
			}
			for(int j=2*n;j>=1;j--)
			{
				if(!g[j].is_sell)
				{
					f2+=g[j].f;
					b2+=g[j].b;
					g[j].is_sell=true;
					break;
				}
			}
			for(int i=2;i<=n;i++)
			{
				std::cin>>q;
				for(int j=1;j<=2*n;j++)
				{
					if(!g[j].is_sell)
					{
						f1+=g[j].f;
						b1+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
				for(int j=2*n;j>=1;j--)
				{
					if(!g[j].is_sell)
					{
						f2+=g[j].f;
						b2+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
			}
		}
		else
		{
			sort(g+1,g+2*n+1,cmp2);
			for(int j=1;j<=2*n;j++)
			{
				if(!g[j].is_sell)
				{
					f1+=g[j].f;
					b1+=g[j].b;
					g[j].is_sell=true;
					break;
				}
			}
			for(int j=2*n;j>=1;j--)
			{
				if(!g[j].is_sell)
				{
					f2+=g[j].f;
					b2+=g[j].b;
					g[j].is_sell=true;
					break;
				}
			}
			for(int i=2;i<=n;i++)
			{
				std::cin>>q;
				for(int j=1;j<=2*n;j++)
				{
					if(!g[j].is_sell)
					{
						f1+=g[j].f;
						b1+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
				for(int j=2*n;j>=1;j--)
				{
					if(!g[j].is_sell)
					{
						f2+=g[j].f;
						b2+=g[j].b;
						g[j].is_sell=true;
						break;
					}
				}
			}
		}
	}
//	std::cin>>n;
//	p1=1,p2=2*n,p3=1,p4=2*n;
//	for(int i=1;i<=2*n;i++)
//	{
//		std::cin>>f[i];
//		copy_f[i]=f[i];
//		mp1[f[i]]=i;
//	}
//	sort(f+1,f+2*n+1);
//	for(int i=1;i<=2*n;i++)
//	{
//		std::cin>>b[i];
//		copy_b[i]=b[i];
//		mp2[b[i]]=i;
//	}
//	sort(b+1,b+2*n+1);
//	int q;
//	for(int i=1;i<=n;i++)
//	{
//		std::cin>>q;
//		if(q==1)
//		{
//			for(int j=p2;j>=1;j--)
//			{
//				if(!flag[j])
//				{
//					p2=j;
//					break;
//				}
//			}
//			f1+=f[p2];
//			b1+=copy_b[mp1[f[p2]]];
//			flag[p2]=true;
//			for(int j=p1;j<=2*n;j++)
//			{
//				if(!flag[j])
//				{
//					p1=j;
//					break;
//				}
//			}
//			f2+=f[p1];
//			b2+=copy_b[mp1[f[p1]]];
//			flag[p1]=true;
//		}
//		else
//		{
//			for(int j=p4;j>=1;j--)
//			{
//				if(!flag[j])
//				{
//					p4=j;
//					break;
//				}
//			}
//			b1+=b[p4];
//			f1+=copy_f[mp2[b[p4]]];
//			flag[p4]=true;
//			for(int j=p3;j<=2*n;j++)
//			{
//				if(!flag[j])
//				{
//					p3=j;
//					break;
//				}
//			}
//			b2+=b[p3];
//			f2+=copy_f[mp2[b[p3]]];
//			flag[p3]=true;
//		}
//	}
//	std::cout<<f1<<" "<<b1<<endl;
//	std::cout<<f2<<" "<<b2;
	return 0;
}
