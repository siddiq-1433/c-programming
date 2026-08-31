#include<stdio.h>
#include<math.h>
#include<string.h>
int main () {
    char username []="siddiq";
    int password =14331433;
    char u[50];
    int p;
    printf("enter username :");
    scanf("%s",&u);
    printf("enter password :");
    scanf("%d",&p);
    if (strcmp(u,username)==0 && p==password){
    	printf("welcome !");
	}
    else {
    	printf("sorry try again !!!!! ");
	}
   
	}
		
     
	


