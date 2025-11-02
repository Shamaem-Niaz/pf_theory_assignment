#include <stdio.h>
int stack[10]={0};
int i=0;

void push(){
    printf("enter number: ");
    scanf("%d",&stack[i]);
    i++;
}

void pop(){
    if (i==0){
        printf("no element in stack\n");
    }else {
        for (int j=0; j<i-1; j++){
            printf("%d ",stack[j]);
        }
        printf("\n");
        i--;
    }
}


void peek(){
    if (i==0){
        printf("no element in stack\n");
    }else {
        printf("top element: %d\n",stack[i-1]);
    }


}

void display(){
    if (i==0){
        printf("no element in stack\n");
    }else {
        printf("stack: ");
        for (int j=0; j<i; j++){
            printf(" %d ",stack[j]);
        }
        printf("\n");
    }
}








int main(){
    int choice;

    while (1){
        printf("1.push\n2.pop\n3.peek\n4.display\n5.Exit\nenter choice (1-5): ");
        scanf("%d",&choice);
        if (choice == 5){
            break;
        }else if (choice == 1){
            push();
        }else if (choice == 2){
            pop();
        }else if (choice == 3){
            peek();
        }else if (choice == 4){
            display();
        }else{
            printf("invalid input\n\n");
        }
    }
}