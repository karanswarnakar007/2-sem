#include <stdio.h>

int fib(int n){
	if(n==0 || n==1){
		return n;
	}
	return fib(n-2) + fib(n-1);
}

int main(){
	
	int n = 0;
	printf("Enter range: ");
	scanf("%d", &n);

	for(int i = 0; i<n+1; i++){
		printf("fib(%d) = %d",i,fib(i));
		printf("\n");
	}
	return 0;
}
