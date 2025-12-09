#include<stdio.h>

int main(){
	float a,b,c;
	float totala,totalb,totalc,vaxa,vaxb,vaxc;
	scanf("%f %f %f",&a,&b,&c);
	totala = a*95/100;
	vaxa = totala *93/100;
	totalb = (a+b)*85/100;
	vaxb = totalb *93/100;
	totalc = (a+b+c)*70/100;
	vaxc = totalc *93/100;
	printf("total 1 item: %.2f\n",totala);
	printf("total 1 item and vax: %.2f\n",vaxa);
	printf("total 2 item: %.2f\n",totalb);
	printf("total 1 item and vax: %.2f\n",vaxb);
	printf("total 3 item: %.2f\n",totalc);
	printf("total 1 item and vax: %.2f",vaxc);
	
	
	
	return 0;
}
