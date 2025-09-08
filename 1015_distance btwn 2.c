#include<stdio.h>
#include<math.h>
int main()
{
    double x1,y1,x2,y2;
    scanf("%lf%lf",&x1,&y1);
    scanf("%lf%lf",&x2,&y2);
    double X,Y,sum,square;
    X=(x2-x1)*(x2-x1);
    Y=(y2-y1)*(y2-y1);
    sum=X+Y;
    square=sqrt(sum);
    printf("%.4lf\n",square);
    return 0;
}
