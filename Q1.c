#include <stdio.h>
int isbns[100] ={0};
char titles[100][50];
float prices[100];
int quantities[100] = {0};
int x;
int count=0;



void add_book(){
    int found =0;

    printf("enter isbn(not 0): ");
    scanf("%d",&x);

    for (int i=0; i<100; i++){
        if (isbns[i]==x){
            printf("already exists\n\n");
            found =1;
        }
    } 

    if (found ==0 && count <100){
        printf("enter title: ");
        scanf(" %[^\n]",titles[count]);

        printf("enter price: ");
        scanf("%f",&prices[count]);
        isbns[count]=x;

        printf("enter quantity: ");
        scanf("%d",&quantities[count]);
        printf("\n");
        count+=1;
    }
}


void sale(){
    int x;
    int sold;
    int found=1;

    printf("enter isbn: ");
    scanf("%d",&x);

    for (int i=0; i<100; i++){
        if (isbns[i]==x){
            printf("enter copies sold: ");
            scanf("%d",&sold);
            printf("\n");
            found=0;

            if (sold <= quantities[i]){
                quantities[i]=quantities[i]-sold; 
                break;
                              
            }else {
                printf("error not enough stock\n\n");
                break;
                 
            }

        }
    }
    if (found ==1){
        printf("no such isbn\n\n");
    }
    
    

}


void low_stock_report(){
    int found=0;
    for (int i=0; i<count; i++){
        if (quantities[i]<5){
            printf("low stock report\n\nisbn: %d\nprice: %f\nquantity: %d\n\n",isbns[i],prices[i],quantities[i]);
            found =1;
        }
    }
    if (found =0){
        printf("no low stock\n\n");
    }
}













int main(){
    int choice;

    while (1){
        printf("1.Add New Book\n2.Process a Sale\n3.Generate Low-Stock Report\nenter choice(1-3): ");
        scanf("%d",&choice);
        printf("\n");

        switch (choice){
            case 1:
                add_book();
                break;
            
            case 2:
                sale();
                break;

            case 3:
                low_stock_report();
                break;

            default:
                printf("invalid");
                break;

        } 
    }
}

