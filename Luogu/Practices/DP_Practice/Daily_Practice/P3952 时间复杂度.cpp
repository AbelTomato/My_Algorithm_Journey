#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
#include<stack>
using namespace std;
int t;
int L;
string cmplx;
string s;
bool isenter;
int cnt,ans;	//cnt用于记录当前含n的嵌套循环的数量，ans用于记录最终结果 
struct str
{
	char c;
	bool ifn;
}node;
stack <str> st;	//用于压入和弹出语句中的变量 
int main()
{
	std::cin>>t;
	while(t>0)
	{
		t--;
		std::cin>>L>>cmplx;
		cin.ignore();
		bool check=true;
		bool flag[30]={false};		//用于标记变量是否已经被定义 
		isenter=true;
		cnt=0;
		ans=0;	//初始化cnt,ans,flag数组,isenter
		for(int j=1;j<=L;j++)
		{
			getline(cin,s);
			int len=s.length();
			if(s=="E")
			{
				if(st.empty())
				{
					check=false;	//如果此时栈内没有相应的循环语句用于结束，则存在语法错误 
				}
				else
				{
					char c=st.top().c;
					flag[int(c-'a')]=false;		//该循环语句的变量被销毁 
					if(st.top().ifn&&isenter)
					{
						if(cnt>0)
						{
							cnt--;
						}
						else
						{
							cnt=0;
						}
					}
					st.pop();	//弹出该语句 
				}
			}
			else
			{
				if(st.empty())
				{
					isenter=true;
					cnt=0;
				}
				node.ifn=false;
				char i=s[2];
				if(flag[int(i-'a')])		//如果该变量已经被声明 
				{
					check=false;
				}
				node.c=i;
				flag[int(i-'a')]=true;	//标记已存在该变量 
				int k=4;
				while(s[k]!=' ')
				{
					k++;
				}
				string x=s.substr(4,k-4);	//截取s的子串以获取变量x，y 
				k++;
				string y=s.substr(k,len-k);
				if(x=="n"&&y!="n")	//不进入循环
				{
					isenter=false;
				}
				else if(x!="n"&&y!="n")		//二者均为常数 
				{
					int len1=x.length(),len2=y.length();
					int numx=0,numy=0;
					for(int p=0;p<len1;p++)
					{
						numx+=(int(x[p]-'0')*pow(10,len1-p-1));
					}
					for(int p=0;p<len2;p++)
					{
						numy+=(int(y[p]-'0')*pow(10,len2-p-1));
					}
					if(numx>numy)		//若x>y,则无法进入循环，直接退出 
					{
						isenter=false;
					}
				}
				else if(x!="n"&&y=="n"&&isenter)
				{
					node.ifn=true;
					cnt++;
					ans=max(ans,cnt);
				}
				st.push(node);
			}
		}
		if((!check)||(!st.empty()))		//如果check标记为假或此时仍有循环语句未结束 
		{
			std::cout<<"ERR";
			while(!st.empty())
			{
				st.pop();		//清空栈 
			}
		}
		else
		{
			string s1;
			if(ans==0)
			{
				s1="O(1)";
			}
			else
			{
				s1+="O(n^";
				char num[5];
				int q=0;
				while(ans>0)
				{
					num[++q]=char((ans%10))+'0';
					ans/=10;
				}
				while(q>0)
				{
					s1+=num[q];
					q--;
				}
				s1+=")";
			}
			if(s1==cmplx)
			{
				cout<<"Yes";
			}
			else
			{
				cout<<"No";
			}
		}
		if(t)
		{
			cout<<endl;
		}
	}
	return 0;
}

