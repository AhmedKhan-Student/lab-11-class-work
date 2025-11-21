//#include<stdio.h>
//int main(){
////	
////	FILE *fp; //pointer  of type file 
//	//step: create a new file
//	
//	fp = fopen("demo.txt","w");
//	 //STEP 2: perform operations on a file
//	 	
//	//closing a file
//	
//	
//	//step: peroform opertaions on a file 
//	///writing
//	int id = 23;
//	fputc('a',fp);
//	fputs("\nthis is our lab 11",fp);
//	fprintf(fp,"\nID:%d",id);
//	printf("File Create Successfully!");
//	
//	int name;
//
//	printf("enter id: and name:");
//	
//	scanf("%d\n %d",id,name);
//	
//	
//	
//	fclose(fp);
	
	
//}

#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL) {
        printf("File not found");
        return 0;
    }

    char c;
    while ((c = fgetc(fp)) != EOF) {
        putchar(c);
    }

    fclose(fp);
    return 0;
}

