//	wap to find profit and loss
#include "stdio.h"
int main()

{
    int S,C,profit,loss; 
    printf("Enter to price");
    scanf("%d%d",&S,&C);
    profit=(S-C);
    loss=(C-S);
    printf("profit is :%d",profit);
    printf("loss is :%d",loss);
    return 0;



}
