#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
#include<queue>
using namespace std;
struct str
{
	string ident;	//该猪的身份 
	queue <char> cards;	//用队列来存储所持有的手牌 
	int blood;		//体力值 
	bool if_indicate;	//是否已经表明身份 
	int attitude[20];	//对其他猪的态度 
	bool if_equip;		//是否有装备猪哥连弩 
	int last_be_hurt;	//最后一次受到的伤害来源 
	bool if_dead;		//是否死亡 
	int kill_num,miss_num;		//当前所持有的杀、闪的数量 
	int cosume_kill,cosume_miss;	//被消耗的杀、闪的数量 
	bool if_be_fight;	//是否被邀约决斗 
	bool if_be_N;		//是否受到南猪入侵 
	bool if_be_W;		//是否受到万箭齐发 
}pig[20];
queue <char> public_cards;		//牌堆 
string id;
char c;
int n,m;
int main()
{
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>id;
		pig[i].ident=id;
		pig[i].attitude={0};	//将态度初始化为模糊 
		pig[i].if_indicate=false;	//未表明身份 
		pig[i].blood=4;		//体力值初始化为4 
		pig[i].if_equip=false		//未装备装备 
		pig[i].if_dead=false;
		pig[i].kill_num=0;
		pig[i].miss_num=0;
		pig[i].cosume_kill=0;
		pig[i].cosume_miss=0;
		pig[i].if_be_fight=false;
		pig[i].if_be_N=false;
		pig[i].if_be_W=false;
		for(int j=1;j<=4;j++)
		{
			std::cin>>c;
			if(c=='K')
			{
				pig[i].kill_num++;
			}
			else if(c=='D')
			{
				pig[i].miss_num++;
			}
			pig[i].cards.push(c);	//压入手牌 
		}
	}
	for(int i=1;i<=m;i++)
	{
		std::cin>>c;
		public_cards.push(c);		//压入牌堆 
	}
	int i=1;	//从1号玩家开始循环 
	while(1)
	{
		if(i>n)
		{
			i=1;
		}
		if(pig[i].if_dead)
		{
			continue;	//如果此玩家已经死亡，则跳过，进入下一个玩家回合 
		}
		else
		{
			get_card(i)
			get_card(i);		//从牌堆中摸2张牌 
			bool if_use_kill=false;	//标记是否已经用过杀 
			bool if_need_break=false;		//标记是否应当退出回合 
			while(1)
			{
				char nowcard=pig[i].cards.front();
				if(nowcard=='P')	//若当前手牌的最左端为"桃"牌 
				{
					if(pig[i].blood<4)	//若此时体力小于4 
					{
						use();
					}
					else
					{
						if_need_break=true;
					}
				}
				else if(nowcard!='P'&&pig[j].blood<=0)
				{
					pig[j].if_dead=true;
				}
				else if(nowcard=='K')
				{
					int j=i+1;
					if(j>n)
					{
						j=1;
					}
					if((!pig[j].if_dead)&&(check_hostility(i,j)))
					{
						if(pig[j].miss_num>=1)
						{
							pig[j].cosume_kill++;
						}
						else
						{
							pig[j].blood--;
							pig[j].last_be_hurt=i;	//标记第j头猪最后受到的伤害来源于i 
						}
					}
					j=i-1;
					if(j<1)
					{
						j=n;
					}
					if((!pig[j].if_dead)&&(check_hostility(i,j)))
					{
						if(pig[j].miss_num>=1)
						{
							pig[j].cosume_kill++;
						}
						else
						{
							pig[j].blood--;
							pig[j].last_be_hurt=i;	//标记第j头猪最后受到的伤害来源于i 
						}
					}
				}
				else if(nowcard=='D')
				{
					if_need_break=true;		//闪不可主动使用 
				}
				else if(nowcard=='F')
				{
					int j=i+1;
					while(j!=i)
					{
						if(j>n)
						{
							j=1;
						}
						if(pig[j].if_dead)
						{
							continue;
						}
						if(check_hostility(i,j))
						{
							while(1)	//轮流弃置杀 
							{
								if(pig[j].kill_num==0)
								{
									pig[j].blood--;
									pig[j].last_be_hurt=i;
									break;
								}
								if(pig[i].kill_num==0)
								{
									pig[i].blood--;
									pig[i].last_be_hurt=j;
									break;
								}
								pig[j].kill_num--;
								pig[j].cosume_kill++;
								pig[i].kill_num--;
								pig[i].cosume_kill++;
							}
						}
						j++;
					}
				}
				else if(nowcard=='N')
				{
					int j=i+1;
					while(j!=i)
					{
						if(j>n)
						{
							j=1;
						}
						if(pig[j].if_dead)
						{
							continue;
						}
						if(pig[j].kill_num==0)
						{
							pig[j].blood--;
							pig[j].last_be_hurt=i;
						}
						else
						{
							pig[j].kill_num--;
							pig[j].cosume_kill++;
						}
						j++;
					}
				}
				else if(nowcard=='W')
				{
					int j=i+1;
					while(j!=i)
					{
						if(j>n)
						{
							j=1;
						}
						if(pig[j].if_dead)
						{
							continue;
						}
						if(pig[j].miss_num==0)
						{
							pig[j].blood--;
							pig[j].last_be_hurt=i;
						}
						else
						{
							pig[j].miss_num--;
							pig[j].cosume_miss++;
						}
						j++;
					}
				}
				else if(nowcard=='J')
				{
					
				}
			}
		}
	}
	return 0;
}

