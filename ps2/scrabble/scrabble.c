#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

enum boolean {False, True};

int get_word(char **p_word, int p_num);
int get_value(char *p_word, int p_num,int *counter);
int main()
{
	char *p_word[2];
	int values[2];
	for(int i=0;i<2;i++)
	{
	if(get_word((p_word+i),i)==False)return False;	
	get_value(*(p_word+i),i,(values+i));
	}
	
	if(*(values)>*(values+1))
	{
	printf("Player 1 wins!");
	}else if(*(values)<*(values+1))
	{
	printf("Player 2 wins!");
	}else
	printf("Tie!");
	
	for(int i =0;i<2;i++)
	{
		free(*(p_word+i));
	}

return True;

}

int get_word(char **p_word, int p_num)
{
	char word[15];
	printf("Player %i:",p_num+1);
	if(scanf("%s",word)==False) return False;
		for(int i=0;i<strlen(word);i++)
		{
			*(word+i)=toupper(*(word+i));
			
		}
	*p_word=malloc(strlen(word)+1);
		if(*p_word==NULL) return False;
	strcpy(*p_word,word);
	return True;
}

int get_value(char *p_word, int p_num, int *counter)
{
	*(counter)=0;
	for(int i=0;*(p_word+i)!='\0';i++)
	{
		if( ((*(p_word+i))==65) ||  ((*(p_word+i))==69) ||  ((*(p_word+i))==73) ||  ((*(p_word+i))==75)  ||  ((*(p_word+i))==76) ||        (  ( ( *(p_word+i) ) >=82) &&   ( ( *(p_word+i) ) <=85) ) )
		{
			*(counter)+=1;

		}else if(    ((*(p_word+i))==68) ||  ((*(p_word+i))==71)   )
		{
			
			*(counter)+=2;

		
		}else if(   ((*(p_word+i))==66) ||  ((*(p_word+i))==67) ||    ((*(p_word+i))==77) ||  ((*(p_word+i))==80) )
		{
			*(counter)+=3;
		}else if(    ((*(p_word+i))==70) ||     ((*(p_word+i))==72) ||   ((*(p_word+i))==86) ||   ((*(p_word+i))==87) ||   ((*(p_word+i))==89))
		{
			*(counter)+=4;

		}	else if (  ((*(p_word+i))==75)    )
		{
			*(counter)+=5;
		}else if( ((*(p_word+i))==74) ||    ((*(p_word+i))==88) )	
		{
			*(counter)+=8;
		
		}else if(((*(p_word+i))==81) || ((*(p_word+i))==90) )
		{
			*(counter)+=10;
		}else 
		{
			*(counter)+=0;
		}

	}
return *(counter);
}


