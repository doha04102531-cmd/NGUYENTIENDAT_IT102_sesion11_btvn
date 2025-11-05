#include<stdio.h>
#include<math.h>
int main(){
	int n,a[101];
	int chon,i,j,temp;
do{
	printf("\n---------------MENU---------------");
	printf("\n1.Nhap gia tri n phan tu");
	printf("\n2.In gia tri cac phan tu cua mang");
	printf("\n3.Tinh va in tong,trung binh cong");
	printf("\n4.Sap xep mang ");
	printf("\n5.Tim kiem phan tu theo Linear Search");
	printf("\n6.Xoa phan tu");
	printf("\n7.Chen mot phan tu vao mang");
	printf("\n8.Xoa mot phan tu trong mang");
	printf("\n9.Thoat!");

	printf("\nMoi chon chuc nang:");
	scanf("%d",&chon);
	
	switch(chon){
		case 1:
			do{
				printf("Nhap vao so phan tu cua mang:");
				scanf("%d",&n);
				if(n<1||n>100){
					printf("\nHay nhap lai!\n");
				}
			}while(n<1||n>100);
			for(int i=0;i<n;i++){
				printf("Nhap a[%d]=",i);
				scanf("%d",&a[i]);
			}
			break;
		case 2:
			printf("Mang vua nhap:");
			for(int i=0;i<n;i++){
				printf("%d   ",a[i]);
			}
			break;
		case 3:{
			int tong=0;
			for(int i=0;i<n;i++){
				tong+=a[i];
		}
		printf("Tong cac phan tu la:%d\n",tong);
		printf("TBC cac phan tu la:%.2f",(float)tong/n);
		}
			break;	
		case 4:
			for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
            printf("Mang sau khi sap xep tang dan theo Bubble Sort: ");
            for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
            //printf("\n");
			 
			
		
		
			
			
	}
	
}while(chon!=9);
	
	
}

