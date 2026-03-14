#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 110

char init_date[maxn],init_time[maxn];
char op[maxn],delta_day[maxn],delta_time[maxn];
int m_normal[20]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int m_leap[20]={0,31,29,31,30,31,30,31,31,30,31,30,31};

bool is_leap(int y)
{
	if(y%100==0&&y%400==0)
		return true;
	else if(y%100!=0&&y%4==0)
		return true;
	return false;
}

int main()
{
	scanf("%s%s%s%s%s",init_date,init_time,op,delta_day,delta_time);
	int y=(init_date[0]-'0')*1000+(init_date[1]-'0')*100+(init_date[2]-'0')*10+(init_date[3]-'0');
	int m=(init_date[5]-'0')*10+(init_date[6]-'0');
	int d=(init_date[8]-'0')*10+(init_date[9]-'0');
	int h=(init_time[0]-'0')*10+(init_time[1]-'0');
	int min=(init_time[3]-'0')*10+(init_time[4]-'0');
	int s=(init_time[6]-'0')*10+(init_time[7]-'0');
	
	int i,len=strlen(delta_day);
	int dd=0,cur_p=1;
	for(i=len-1;i>=0;i--)
	{
		dd+=(delta_day[i]-'0')*cur_p;
		cur_p*=10;
	}
	
	int dh=(delta_time[0]-'0')*10+(delta_time[1]-'0');
	int dmin=(delta_time[3]-'0')*10+(delta_time[4]-'0');
	int ds=(delta_time[6]-'0')*10+(delta_time[7]-'0');
	
	if(strcmp(op,"+")==0)
	{
		for(i=1;i<=dd;i++)
		{
			d++;
			if(is_leap(y))
			{
				if(d>m_leap[m])
					m++,d=1;
			}
			else
			{
				if(d>m_normal[m])
					m++,d=1;
			}
			
			if(m>12)
				y++,m=1;
		}
		
		for(i=1;i<=dh;i++)
		{
			h++;
			if(h>=24)
			{
				d++,h=0;
				if(is_leap(y))
				{
					if(d>m_leap[m])
						m++,d=1;
				}
				else
				{
					if(d>m_normal[m])
						m++,d=1;
				}
				
				if(m>12)
					y++,m=1;
			}
		}
		
		for(i=1;i<=dmin;i++)
		{
			min++;
			if(min>=60)
			{
				h++,min=0;
				if(h>=24)
				{
					d++,h=0;
					if(is_leap(y))
					{
						if(d>m_leap[m])
							m++,d=1;
					}
					else
					{
						if(d>m_normal[m])
							m++,d=1;
					}
					
					if(m>12)
						y++,m=1;
				}
			}
		}
		
		for(i=1;i<=ds;i++)
		{
			s++;
			if(s>=60)
			{
				min++,s=0;
				if(min>=60)
				{
					h++,min=0;
					if(h>=24)
					{
						d++,h=0;
						if(is_leap(y))
						{
							if(d>m_leap[m])
								m++,d=1;
						}
						else
						{
							if(d>m_normal[m])
								m++,d=1;
						}
						
						if(m>12)
							y++,m=1;
					}
				}
			}
		}
	}
	else
	{
		for(i=1;i<=dd;i++)
		{
			d--;
			if(d<=0)
			{
				m--;
				if(m<=0)
					y--,m=12;
				if(is_leap(y))
					d=m_leap[m];
				else
					d=m_normal[m];
			}
		}
		
		for(i=1;i<=dh;i++)
		{
			h--;
			if(h<0)
			{
				d--,h=23;
				if(d<=0)
				{
					m--;
					if(m<=0)
						y--,m=12;
					if(is_leap(y))
						d=m_leap[m];
					else
						d=m_normal[m];
				}
			}
		}
		
		for(i=1;i<=dmin;i++)
		{
			min--;
			if(min<0)
			{
				h--,min=59;
				if(h<0)
				{
					d--,h=23;
					if(d<=0)
					{
						m--;
						if(m<=0)
							y--,m=12;
						if(is_leap(y))
							d=m_leap[m];
						else
							d=m_normal[m];
					}
				}
			}
		}
		
		for(i=1;i<=ds;i++)
		{
			s--;
			if(s<0)
			{
				min--,s=59;
				if(min<0)
				{
					h--,min=59;
					if(h<0)
					{
						d--,h=23;
						if(d<=0)
						{
							m--;
							if(m<=0)
								y--,m=12;
							if(is_leap(y))
								d=m_leap[m];
							else
								d=m_normal[m];
						}
					}
				}
			}
		}
	}
	
	if(y<10)
		printf("000");
	else if(y<100)
		printf("00");
	else if(y<1000)
		printf("0");
	printf("%d-",y);
	if(m<10)
		printf("0");
	printf("%d-",m);
	if(d<10)
		printf("0");
	printf("%d ",d);
	if(h<10)
		printf("0");
	printf("%d:",h);
	if(min<10)
		printf("0");
	printf("%d:",min);
	if(s<10)
		printf("0");
	printf("%d",s);
	
	return 0;
}

