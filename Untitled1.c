#include<stdio.h>
int main(){
	
	FILE *fp; //pointer  of type file 
	//step: create a new file
	
	fp = fopen("demo.txt","w");
	 //STEP 2: perform operations on a file
	 	
	//closing a file
	fclose(fp);
	
	
	
	
	
	
	
	
	
	return 0;
}
