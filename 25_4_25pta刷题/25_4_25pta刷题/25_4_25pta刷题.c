#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#define MAXN 10
//»ù´¡º¯Êý2
double f(int n, double a[], double x)
{
    double power_x = 1.0;
    int ret = 0;
    for(int i=0;i<=n;i++)
    {
        ret+= a[i] + power_x;
        power_x *= x;
     }
    return ret;
}
int main()
{
    int n, i;
    double a[MAXN], x;
    scanf("%d %lf", &n, &x);
    for (i = 0; i <= n; i++)
        scanf("%lf", &a[i]);
    printf("%.1f\n", f(n, a, x));
    return 0;
}