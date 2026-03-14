#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int t;
int n1,n2;
struct people
{
	int a,h;
	bool init_sheild,have_sheild;
	bool have_wind;
	bool have_relive;
	bool have_poison;
};

bool check(struct people p)
{
	return p.have_relive||p.have_sheild;
}

void battle(struct people* p1,struct people* p2)
{
	if(p1->a>0)
	{
		if(p2->have_sheild==true)
			p2->have_sheild=false;
		else
		{
			p2->h-=p1->a;
			if(p2->h<=0||p1->have_poison==true)
			{
				p2->h=0;
				if(p2->have_relive==true)
				{
					p2->have_relive=false;
					p2->h=1;
					if(p2->init_sheild==true)
						p2->have_sheild=true;
				}
				else
					return;
			}
		}
	}
	
	if(p2->a>0)
	{
		if(p1->have_sheild==true)
			p1->have_sheild=false;
		else
		{
			p1->h-=p2->a;
			if(p1->h<=0||p2->have_poison==true)
			{
				p1->h=0;
				if(p1->have_relive==true)
				{
					p1->have_relive=false;
					p1->h=1;
					if(p1->init_sheild==true)
						p1->have_sheild=true;
				}
				else
					return;
			}
		}
	}
	
	if(p1->have_wind==true)
	{
		if(p1->a>0)
		{
			if(p2->have_sheild==true)
				p2->have_sheild=false;
			else
			{
				p2->h-=p1->a;
				if(p2->h<=0||p1->have_poison==true)
				{
					p2->h=0;
					if(p2->have_relive==true)
					{
						p2->have_relive=false;
						p2->h=1;
						if(p2->init_sheild==true)
							p2->have_sheild=true;
					}
					else
						return;
				}
			}
		}
		
		if(p2->a>0)
		{
			if(p1->have_sheild==true)
				p1->have_sheild=false;
			else
			{
				p1->h-=p2->a;
				if(p1->h<=0||p2->have_poison==true)
				{
					p1->h=0;
					if(p1->have_relive==true)
					{
						p1->have_relive=false;
						p1->h=1;
						if(p1->init_sheild==true)
							p1->have_sheild=true;
					}
					else
						return;
				}
			}
		}
	}
}

void solve()
{
	struct people first,second;
	first.init_sheild=second.init_sheild=false;
	first.have_sheild=second.have_sheild=false;
	first.have_relive=second.have_relive=false;
	first.have_poison=second.have_poison=false;
	first.have_wind=second.have_wind=false;
	int i;
	
	scanf("%d%d%d",&first.a,&first.h,&n1);
	for(i=1;i<=n1;i++)
	{
		char c;
		scanf(" %c",&c);
		
		if(c=='D')
			first.init_sheild=first.have_sheild=true;
		else if(c=='W')
			first.have_wind=true;
		else if(c=='R')
			first.have_relive=true;
		else if(c=='P')
			first.have_poison=true;
	}
	
	scanf("%d%d%d",&second.a,&second.h,&n2);
	for(i=1;i<=n2;i++)
	{
		char c;
		scanf(" %c",&c);
		
		if(c=='D')
			second.init_sheild=second.have_sheild=true;
		else if(c=='W')
			second.have_wind=true;
		else if(c=='R')
			second.have_relive=true;
		else if(c=='P')
			second.have_poison=true;
	}
	
	if(first.a==0&&second.a==0)
	{
		printf("Tie\n");
		return;
	}
	
	int cur_ord=1;
	while(check(first)&&check(second))
	{
		if(cur_ord)
			battle(&first,&second);
		else
			battle(&second,&first);
			
		cur_ord^=1;
		
		if(first.h==0)
		{
			printf("Second\n");
			return;
		}
		if(second.h==0)
		{
			printf("First\n");
			return;
		}
	}
	
	if(cur_ord)
		battle(&first,&second);
	else
		battle(&second,&first);
		
	cur_ord^=1;
		
	if(first.h==0)
	{
		printf("Second\n");
		return;
	}
	if(second.h==0)
	{
		printf("First\n");
		return;
	}
	
	int rem1=(second.h%first.a==0 ? second.h/first.a : second.h/first.a+1);
	int rem2=(first.h%second.a==0 ? first.h/second.a : first.h/second.a+1);
	
	if(cur_ord)
	{
		if(rem1<=rem2)
			printf("First\n");
		else if(rem1==rem2+1)
			printf("Tie\n");
		else
			printf("Second\n");
	}
	else
	{
		if(rem2<=rem1)
			printf("Second\n");
		else if(rem2==rem1+1)
			printf("Tie\n");
		else
			printf("First\n");
	}
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

