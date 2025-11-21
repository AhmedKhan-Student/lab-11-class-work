#include<stdio.h>
int main(){
	
	FILE *fp; //pointer  of type file 
	//step: create a new file
	
	fp = fopen("demo.txt","w");
	 //STEP 2: perform operations on a file
	 	
	//closing a file
	
	
	//step: peroform opertaions on a file 
	///writing
	int id = 23;
	fputc('a',fp);
	fputs("\nthis is our lab 11",fp);
	fprintf(fp,"\nID:%d",id);
	
	printf("File Create Successfully!");
	
	printf("\nenter id");
	scanf("%d",&id);
	char name[50];
	printf("\nenter name");
	scanf("%s",&name);
	fprintf(fp,"\nID:%d \n Name : %s",id,name);
	fclose(fp);
	
	
	
	return 0;
}
