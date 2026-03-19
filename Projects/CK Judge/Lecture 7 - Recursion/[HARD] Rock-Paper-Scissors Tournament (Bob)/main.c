#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void compare(char *,char *,int);
int  arr[2],a=0;
int main(){
  char player[1024]={0},rule[10]={0};
  int n,r=0;
  scanf("%d\n",&n);
  getchar();

  for(int i = 0 ; i < n ; i++)
      scanf("%c",player[i]);
  getchar();

  int host = log2(n);

    for(int i = 0 ; i < host ; i++)
        scanf("%c",rule[i]);
    getchar();

  int count=n;
  while(count>1)
  {
    for(int i=0;i<n;i++)
    {
        if(player[i]!='\0')
        {
            arr[a]=i;
            a++;
            if(a==2)compare(player,rule,r);
        }
      }
    r++;
    count/=2;
  }
  for(int i=0;i<n;i++)
    if(player[i]!='\0'){
        printf("%d\n",i+1);
        break;
    }
    return 0;
}

void compare(char *p,char *r,int n){
  char n1=*(p+arr[0]);
  char n2=*(p+arr[1]);
  if(n1==n2){
    if(*(r+n)=='b')*(p+arr[0])='\0';
    else *(p+arr[1])='\0';
  }else if(n1=='r'){
    if(n2=='p')*(p+arr[0])='\0';
    else *(p+arr[1])='\0';
  }else if(n1=='p'){
    if(n2=='s')*(p+arr[0])='\0';
    else *(p+arr[1])='\0';
  }else if(n1=='s'){
    if(n2=='r')*(p+arr[0])='\0';
    else *(p+arr[1])='\0';
  }
  a=0;
}