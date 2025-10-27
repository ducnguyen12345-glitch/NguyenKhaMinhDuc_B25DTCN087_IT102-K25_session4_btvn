
#include <stdio.h>
int main(){
	int nb1, nb2, nb3;
	printf("Nhap  so nguyen thu 1: ");
	scanf("%d",&nb1); 
    printf("Nhap so nguyen thu 2: ");
	scanf("%d",&nb2); 
	printf("Nhap so nguyenthu 3: ");
	scanf("%d",&nb3);

	if(nb1>nb2>nb3){
		printf("thu tu tang dan: %d %d %d ",nb3,nb2,nb1); 
	} else if (nb2>nb1>nb3){
		printf("thu tu tang dan: %d %d %d",nb3,nb1,nb2) ;
	} else if (nb3>nb1>nb2){
		printf("thu tu tang dan : %d %d %d",nb2,nb1,nb3);
	} else{
		printf("thu tu tang dan: %d %d %d",nb1,nb2,nb3); 
	} 
	return 0; 
} 

