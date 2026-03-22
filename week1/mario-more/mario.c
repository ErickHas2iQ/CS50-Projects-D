#include <stdio.h>
void bricks(int num);
void blank(int num);

int main()
{
	enum boolean {False=0,True=1};
	printf("How tall do u want ur pyramid\n");
	int size;
	if(scanf("%d",&size)==0)return False;
	if(size<0)return False;
	for(int i=0; i<size;i++)
	{
		int d=size-1-i;
		int e=i+1;
		blank(d);
		bricks(e);
		printf("  ");
		bricks(e);
				
		
		
		printf("\n");
	}	

}

void bricks(int num)
{
	for(int i=0;i<num;i++)
	{
		printf("#");
	}

}
void blank(int num)
{
	for(int i=0;i<num;i++)
	{
		printf(" ");
	}
}
