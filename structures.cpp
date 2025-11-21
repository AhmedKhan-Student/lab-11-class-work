#include <stdio.h>
	
	struct dob{
		int day;
		char name[50];
		float marks;
		
	};
	
	struct student{
		int id;
		char name[50];
		float marks;
		struct dob d1;
	};
	int main(){
		
		struct dob d1;
		
		struct student s1={123,"Ahmed",100,{12,"jan",2002}};
		struct student s2=s1;	
		
	printf("%d %s %.2f %d %s %.2f",s1.id,s1.name,s1.marks,s1.d1.day,s1.d1.name,s1.d1.marks);
	
	
	
	
	
	
	
	
	return 0;
}
