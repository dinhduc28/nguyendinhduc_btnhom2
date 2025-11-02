#include <stdio.h>
#include<math.h>
int main (){
	int a=-1 ;
	int choice;
	int tong=0;
	long long giaithua;
	
	do{
		printf("\n========MENU===========\n");
		printf("1.nhap vao so n :\n");
		printf("2.tinh tong n so tu nhien dau tien\n");
		printf("3.tinh n!\n");
		printf("4.thoat\n");
		printf("choice(1-4)");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				do{
					printf("nhap so a :");
					scanf("%d",a);
					if (a<0){
						printf("nhap lai !");
					}
				}while(a<1);
				break;
			case 2:
				if(a<0){
					printf("nhap so a:");
					scanf("%d",&a);
				}
				tong=0;
				for(int i =1;i<=a;i++){
					tong+=i;
				}
				printf("tong cua %d so tu nhien la :=%d\n",a,tong);
				break;
			case 3:
				if(a<0){
					printf("nhap so a:");
					scanf("%d",&a);
				}
				giaithua=1;
				for(int i =1 ;i<=a;i++){
					giaithua*=i;
				}
				printf("%d=%lld\n",a,giaithua);
				break;
			case 4:
				printf("thoat");
				break;
				
				
			default:
				printf("nhap ko hop le!");
				
		}
		
	}while(choice!=4);

}

