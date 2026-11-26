/*中国古代数学家张丘建在他的《算经》中提出了著名的“百钱买百鸡问题”：鸡翁一，值钱五，鸡母一，值钱三，鸡雏三，值钱一，百钱买百鸡，问翁、母、雏各几何？

输入格式
无输入

输出格式
给出所有的解，每组解占一行
解的顺序：按“字典序”排列，即公鸡数少的在前；公鸡数相同，母鸡数少的在前
格式:
cock=%d,hen=%d,chicken=%d\n

样例输入
无*/

#include <stdio.h>
int main(void)
{
    for(int x = 0;x <= 20;x++)
    {
        for(int y =0;y<= 33;y++)
        {
            int z = 100-x-y;

            if(15 * x+ 9*y + z == 300 && z%3 == 0)
            {
                printf("cock=%d,hen=%d,chicken=%d\n",x,y,z);
            }
        }
    }
    return 0;
}
