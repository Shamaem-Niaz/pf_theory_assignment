#include <stdio.h>
int product[]={1,2,3,4};
int quantity[]={50,10,20,8};
int price[] = {100,200,300,150};
int sum=0;
int cnic;
float discount;
int name[10];


void customer(){

    printf("enter CNIC: ");
    scanf("%d",&cnic);
    printf("enter name: ");
    scanf("%s",name);
    printf("\n");

}

void add_item(){
    int product_code;
    int quant;
    int found=0;

    printf("enter product code: ");
    scanf("%d",&product_code);
    for (int i =0; i<4; i++){
        if (product_code == product[i]){
            found =1;
            printf("enter quantity: ");
            scanf("%d",&quant);
            if (quant <= quantity[i]){
                printf("\n");
                printf("added to cart successfully\n\n");
                quantity[i]=quantity[i]-quant;
                sum = sum+(quant*price[i]);
                break;
            }else {
                printf("not enough quantity left\n\n");
            }
        }
    }
    if (found ==0){
        printf("invalid\n\n");
    }
}

void Display(){
    printf("productid\tquantity\tprice\n");
    for (int i=0; i<4; i++){
        printf("   %d\t\t %d\t\t %d\n",product[i],quantity[i],price[i]);
    }
    printf("\n\n");
}


void bill(){

    int choice;
    printf("do you have promo code for EID2025 (1 for yes 0 for no): ");
    scanf("%d",&choice);
    switch (choice){
        case 1:
            discount = sum-sum*0.25;
            break;
        case 0:
            discount=sum;
            break;
        default:
            printf("invalid input\n\n");
            break;
    }
}


void invoice(){
    printf("invoice\n\nname:%s\ncnic: %d\noriginal bill: %d\nfinal bill: %f\n\n",name,cnic,sum,discount);

}






int main(){
    int choice;

        while (1){
        printf("1.Customer Information\n2.Display inventory\n3.Add item to cart\n4.Display total bill\n5.Show invoice\n6.Exit\nenter choice (1-6): ");
        scanf("%d",&choice);
        printf("\n");
        if (choice == 6){
            break;
        }

        switch (choice){
            case 1:
                customer();
                break;
            case 2:
                Display();
                break;

            case 3:
                add_item();
                break;
            case 4:
                bill();
                printf("total bill: %f\n\n" ,discount);
                break;
            case 5:
                invoice();
        }
    }
}



















