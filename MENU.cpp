

#include<stdio.h>
#define MAX 100
int main() {
	int choice,arr[MAX],size = 0;
	int sum ;
	int pos,value;
	int found = 0;
	int confirm;
	int min,max;
	
	while(1) {
		printf("\n+-------------------MENU------------------+\n");
		printf("|1.Nhap mang                              |\n");
		printf("|2.Hien thi mang                          |\n");
		printf("|3.Tong cac phan tu                       |\n");
		printf("|4.Them phan tu vao vi tri bat ki         |\n");
		printf("|5.Xoa phan tu o vi tri bat ki            |\n");
		printf("|6.Cap nhat phan tu o vi tri bat ki       |\n");
		printf("|7.Tim kiem phan tu trong mang            |\n");
		printf("|8.Sap xep mang                           |\n");
		printf("|9.Tinh hieu so lon nhat                  |\n");
		printf("|10.Thoat                                 |\n");
		printf("+-----------------------------------------+\n");
		
		printf("Nhap lua chon: ");
		scanf("%d", &choice);
		
		switch (choice) {
			
			case 1:
				
				while (1) {
					printf("Nhap so phan tu cua mang: ");
					scanf("%d",&size);
					
					if( size > 0 && size <= MAX) {
						break;
					}
					printf("Loi - Vui long nhap lai !!");
				}
				
				printf("\n");
				printf("Nhap cac phan tu cua mang \n");
				for(int i = 0; i < size; i++) {
					printf("arr[%d] = ", i);
					scanf("%d",&arr[i]);
				}
				
				printf("Nhap thanh cong !!");
				break;
				
			case 2:
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
				
				printf("Mang: ");
				for (int i = 0; i < size; i++) {
					printf("%d ",arr[i]);
				}
				break;
				
			case 3: // Tong cac phan tu
			
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
				sum = 0;
				for (int i = 0; i < size; i++) {
					sum += arr[i];
				}
				printf("Tong cac phan tu trong mang la: %d",sum);
				break;
				
			case 4:// Them phan tu vao vi tri bat ki
				
				
				if (size == 0) {
						printf("Vui long chon lai lua chon 1 !!");
						break;
					}
				
				
				while(1) {
					printf("Nhap vi tri can them(0-%d): ", size - 1);
					scanf("%d", &pos);
					if (pos >= 0 && pos <size) {
						break;
					}
					printf("Vi tri loi !!");
				}
				printf("\n");
				
				printf("Nhap gia tri muon them: ");
				scanf("%d",&value);
				
				for (int i = size; i > pos; i--) {
					arr[i] = arr[i - 1];
				}
				arr[pos] = value;
				size ++;
				
				printf("Da them thanh cong !!");
				
				break;
				
			case 5: // Xoa
			
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
				
				while(1) {
					printf("Nhap vi tri can xoa(0-%d): ", size - 1);
					scanf("%d", &pos);
					if (pos >= 0 && pos <size) {
						break;
					}
					printf("Vi tri loi !!");
				}
				
				printf("Ban co chac chan muon xoa khong ? (0 - Khong/ 1-Xoa)\n");
				printf("Lua chon: ");
				scanf("%d",&confirm);
				
				switch (confirm ) {
					
					case 1: 
						for (int i = pos; i < size - 1; i++) {
						arr[i] = arr[i + 1];
						}
						
						size --;
						
						printf("\n");
						printf("Da xoa thanh cong !!");
						break;
				
					case 0: 
						printf("Huy thao tac xoa thanh cong !!");
						break;
				}
				break;
				
			case 6: // Cap nhat phan tu
				
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
					
				while(1) {
					printf("Nhap vi tri can cap nhat(0-%d): ", size - 1);
					scanf("%d", &pos);
					if (pos >= 0 && pos <size) {
						break;
					}
					printf("Vi tri loi !!");
				}
				
				printf("\n");
				
				printf("Nhap gia tri muon cap nhat: ");
				scanf("%d",&value);
				
				for (int i = 0; i < size; i++) {
					if (i == pos) {
						arr[i] = value;
						break;
					}
				}
				printf("Cap nhat thanh cong !!");
						
				break;
				
			case 7: // Tim kiem phan tu trong mang
				
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
				printf("Nhap phan tu can tim kiem: ");
				scanf("%d",&value);
				found = 0;
				for(int i = 0; i < size; i++) {
					if (arr[i] == value) {
						pos = i;
						found = 1;
						
						break;
					}
				}
				if (found == 1) {
					printf("Phan tu %d o vi tri index la: %d",value,pos);
				}
				else{
					printf("Khong tim thay");
				}
				break;
			
			case 8: // Sap xep mang
			
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
			
				while(1) {
					printf("1.Sap xep theo thu tu tang dan\n");
					printf("2.Sap xep theo thu tu giam dan\n");
					printf("3.Thoat lua chon\n");
					printf("Lua chon: ");
					scanf("%d",&choice);
					
					switch (choice) {
						case 1: 
							for (int i = 0; i < size - 1; i++) {
								int temp;
								for (int j = 0; j < size - i - 1; j++) {
									if (arr[j] > arr[j + 1]) {
										temp = arr[j];
										arr[j] = arr[j + 1];
										arr[j + 1] = temp;
									}
								}
							}
							printf("Da sap xep thanh cong !!\n");
							break;
							
						case 2:
							for (int i = 0; i < size - 1; i++) {
								int temp;
								for (int j = 0; j < size - i - 1; j++) {
									if (arr[j] < arr[j + 1]) {
										temp = arr[j];
										arr[j] = arr[j + 1];
										arr[j + 1] = temp;
									}
								}
							}
							printf("Da sap xep thanh cong !!");
							
							break;
						
						case 3:
							break;
							
						default:
							printf("Vui long chon lai !!\n");
							break;
					}
					
					if (choice == 3) {
						break;
					}
					
				}
				
				
				break;
				
			case 9: // Tim hieu cua so lon nhat va so nho nhat
				
				if (size == 0) {
					printf("Vui long chon lai lua chon 1 !!");
					break;
				}
				min = arr[0];
				max = arr[0];
				for (int i = 0; i < size; i++) {
					
					if (arr[i] < min) {
						min = arr[i];
					}
					if (arr[i] > max) {
						max = arr[i];
					}
				}
				printf("Gia tri nho nhat: %d\n",min);
				printf("Gia tri lon nhat: %d\n",max);
				
				printf("Hieu cua so lon nhat va so nho nhat la %d\n",max - min);
				
				break;
				
			case 10: 
				printf("Ban da thoat khoi chuong trinh !!");
				break;
				
			default:
				printf("Vui long chon lai !!");
				break;
		}
		if (choice == 10) {
			break;
		}
		
	}
}

