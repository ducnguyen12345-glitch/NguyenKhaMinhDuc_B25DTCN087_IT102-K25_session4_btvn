#include <stdio.h>

int main(){
	int nb1;
	printf("Nhap mot so nguyen: ");
	scanf("%d", &nb1);
	
	if(nb1 % 2 == 0){
		printf("So chan");
	} else {
		printf("So le");
	}
	return 0;
}

