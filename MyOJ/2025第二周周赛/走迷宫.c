// 这份代码是错的，但可以在OJ上编译通过。你需要在它的基础上完善work()函数。
// attentionIsAllYouNeed.h 头文件提供了函数int move(int x);
#include "attentionIsAllYouNeed.h"
// 你需要实现函数void work();

static int x=0,y=0;

void work(){
    // move(0) 示例：让小A往上移动一步
    // 0：向上，1：向右，2：向下，3：向左
    while(x<4)
    {
    	if(move(x)==1)
    	{
    		y=x;
    		x=0;
    		return;
		}
		else
			x++;
	}
	
	if(y)
	{
		move((y+2)%4);
		x=0;
	}
	
    return;
}
// 不需要你自己写main函数！！！！千万不要自己写main函数！！！否则OJ会编译失败！！！

