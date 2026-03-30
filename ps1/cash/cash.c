#include <stdio.h>

int main()
{
	int cash;
	int coins=0;
	printf("Cash:");
	if(scanf("%i",&cash)==0) return 0;
	if((cash>=100)||(cash<=0)) return 0;
	
	if(cash>=25)
	{
		int b=cash/25;
		cash=cash-b*25;
		coins=coins+b;
		
	
	};
	if(cash>=10)
	{
		int b=cash/10;
		cash=cash-b*10;
		coins=coins+b;

	}
	if(cash>=5)
	{
		int b=cash/5;
		cash=cash-b*5;
		coins=coins+b;
	
	}

	printf("%i",coins+cash);
return 1;
}
