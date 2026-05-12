#include<stdio.h>
int main(){
	int a,b,c,d,z;
	printf("nhap a:");scanf("%d",&a);
	printf("nhap b:");scanf("%d",&b);
	printf("nhap c:");scanf("%d",&c);
	printf("nhap d:");scanf("%d",&d);
	z=(a|b)&(c&d);
	printf("bang chan ly:\n");
	printf("aORb and cANDd\n");
	printf("a | b | c | d | z\n");
	printf("------------------\n");
	printf("%d | %d | %d | %d | %d",a,b,c,d,z);
	return 0;
}
