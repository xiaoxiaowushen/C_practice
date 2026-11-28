/*题目描述
根据输入的半径值，计算球的体积。

输入格式
输入数据有多组，每组占一行，每行包括一个实数，表示球的半径。

输出格式
输出对应的球的体积，对于每组输入数据，输出一行，计算结果保留三位小数。*/
#include <stdio.h>
#include<math.h>
int main(void)
{
    double r;
    double pi = 3.141592653589793;

    while(scanf("%lf",&r)==1)
    {
        double v = 4.0/3 * pi * pow(r,3);
        printf("%.3f\n",v);
    }
    return 0;
}