#include <stdio.h>
#include <string.h>
char product[][20]={"Rice (5kg)","Sugar (1kg)","Cooking Oil","Flour (10kg)","Tea Pack","Milk (1L)","Bread","Eggs (Dozen)","Shampoo","Soap (Bar)"};
int quantity[10]={50,100,75,40,60,120,80,90,35,150};
int price[10]={1200,180,560,950,720,220,180,350,450,120};

void displayProducts(){
    printf("\n---------------------------------------------------------\n");
    printf("| %-10s | %-15s | %-10s | %-10s |\n", "Product ID", "Product Name", "Quantity", "Price (Rs)");
    printf("---------------------------------------------------------\n");
    for(int i=0;i<10;i++)
    	printf("| %-10d | %-15s | %-10d | %-10d |\n", i+101, product[i], quantity[i], price[i]);
    printf("----------------------------------------------\n");
}
int UpdateInventory(int prodId, int qty){
    int bill=0;
    quantity[prodId]-=qty;
    bill+=(price[prodId]*qty);
    return bill;
}
void Showinvoice(int bill, int discount, int chart[],int chartqty[],int cnt, char name[],char cnic[]){
    printf("Name: %s\n CNIC: %s\n",name,cnic);
    printf("| %-10s | %-10s | %-10s |\n", "Product ID", "Quantity", "Price (Rs)");
    printf("---------------------------------------------------------\n");
    for(int i=0;i<cnt;i++)
        printf("| %-10d | %-10d | %-10d |\n", chart[i], chartqty[i], price[chart[i]-101]);
    printf("---------------------------------------------------------\n");
    printf("Total Bill: %-18d\n",bill);
    printf("Discount: %-20d\n",(bill*discount)/100);
    printf("---------------------------------------------------------\n");
    printf("Final Bill: %-18d\n",bill-((bill*discount)/100));
    printf("Please Visit Again\n");
}
int main() {
    int bill=0;
    while(1){
    	char cont;
    	printf("Do You Want To Continue Program. (Y:Yes, N:No)");
    	scanf("%c",&cont);
    	if(cont=='Y'){
    		char name[100],cnic[14];
    		printf("Enter Single Name With CNIC Number:");
    		scanf("%s%s",name,cnic);
            int cnt=0, chart[100],chartqty[100];
            int bill=0,discount=0;
    		while(1){
                int qty,prodId;
    			displayProducts();
                printf("Enter Product ID With Number Of Quantity(-1 -1 For Exit): ");
                scanf("%d%d",&prodId,&qty);
                if(prodId==-1 && qty==-1)
                    break;
                else if(prodId>110 || quantity[prodId-101]<qty)
                    printf("\nEnter Invalid Data.\n");
                else{
                    bill+=UpdateInventory(prodId-101,qty);
                    chart[cnt]=prodId;
                    chartqty[cnt]=qty;
                    cnt++;
                }
    		}
            char promocode[10];
            printf("Enter Promocode If you Have Otherwise Enter -1:");
            scanf("%s",promocode);
            if(strcmp(promocode, "Eid2025")==0)
                discount=25;
            Showinvoice(bill,discount,chart,chartqty,cnt,name,cnic);

    	}
    	else{
    		printf("Program Exit\n");
    		break;
    	}
    }
    return 0;
}
