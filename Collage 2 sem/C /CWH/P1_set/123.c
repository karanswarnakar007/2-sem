#include <stdio.h>

float pi = 3.1415;

void cir(){

// Calculate area of a Circle;
	
	float r;
	printf("Enter the radius: ");
	scanf("%f", &r);
	printf("So area of a Circle is: %f\n",pi*(r*r));

}

void ret(){
int h, w, area;

// Calculate area of a Retingle;

printf("Enter Hight of a Retingle: ");
scanf("%d", &h);

printf("Enter Weight of a Retingle: ");
scanf("%d", &w);

area = h * w;

printf("So Area is: %d\n", area);

}

void cel(){
// Calculate area of a Cilender;
	float r,h;
	printf("Enter the radius: ");
	scanf("%f", &r);
	
	printf("Enter the hight: ");
	scanf("%f", &h);
	printf("So area of a Circle is: %f\n",2*pi*(r*h) + 2*pi*(r*r));

}



void main(){
 int n;
 printf("1. Circle\t 2. Retingle\t 3. Cilender\n");
 scanf("%d", &n);
 switch(n){
 	case 1:
 		cir();
 		break;
 	case 2:
 		ret();
 		break;
 	case 3:
 		cel();
 		break;
 	default:
 		printf("Your Number is not 1,2,3\n");
 		printf("Exit!");
 }

}
