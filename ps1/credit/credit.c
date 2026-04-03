#include <stdio.h>

enum boolean {False, True};
int get_lenght(int *sum, long *num, int *lenght, int *card);
int get_type(int lenght, int *card);
int main()
{
	long num;
	int sum=0;
	int lenght=1;
	int card[16];
	printf("Number:");
	if(scanf("%ld",&num)==0)
	{
	printf("INVALID\n");
	return 0;
	}

	if(!((num>=1000000000000)&&(num<10000000000000000)))
	{
	printf("INVALID\n");
	return 0;
	}

	if (get_lenght(&sum,&num,&lenght,card) == False) return 0;
	lenght--;
	if(	get_type(lenght,card)==False )return 0;


return 0;
}


int get_lenght(int *sum, long *num, int *lenght, int *card)
{
	do
	{	
		if((*lenght)%2!=0)
		{
			*(card+ (*lenght-1))=(*num)%10;
			*sum+= (*num)%10;
			*num=(*num)/10;
			(*lenght)++;
			
		}else{
				int a = (*num)%10;
				a=a*2;
				*(card +(*lenght-1)) = (*num)%10;
				if(a>=10)
				{
				*sum+= (a)%10 +(a)/10;
				}else {
					*sum+=a;	
					  }
				
				*num=*num/10;
				(*lenght)++;
			}

	}while(*num>0);
	if(!((*sum)%10 ==0))
	{
		printf("INVALID\n");
		return False;
	}
	
return True;
}


int get_type(int lenght, int *card)
{
	
	if(( *(card +lenght-1)==4) && (lenght==13 || lenght== 16))	
	{
		printf("VISA\n");
		return True;

	}else 

	if( ( (lenght==15) && (*(card+lenght-1))==3) && (*(card +lenght-2)==4 || *(card+lenght-2)==7))
	{
		printf("AMEX\n");
		return True;
	}else

	if(lenght==16)
	{
		int c= (*(card+lenght-1))*10 ;
		c+= *(card+lenght-2);
		if( (c<=55)&& (c>=51))
		{

			printf("MASTERCARD\n");
			return True;
		}

	}
	printf("INVALID\n");

return False;
}
