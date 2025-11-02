#include <stdio.h>

int stringLength(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

void reverseString(char str[]) {
    int i, j;
    char temp;
    j = stringLength(str) - 1;
    for (i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

char toggleBits(char ch) {
    ch = ch ^ (1 << 1); 
    ch = ch ^ (1 << 4); 
    return ch;
}

void encodeMessage(char message[]) {
    int i = 0;
    reverseString(message);
    while (message[i] != '\0') {
        message[i] = toggleBits(message[i]);
        i++;
    }
}

void decodeMessage(char message[]) {
    int i = 0;
    while (message[i] != '\0') {
        message[i] = toggleBits(message[i]); 
        i++;
    }
    reverseString(message);
}

int main() {
    char message[200];
    int choice;

    while (1) {
        printf("\n-TCS Secure Message Tool-\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 3) {
            printf("Exiting program. Goodbye!\n");
            break;
        }

        printf("Enter your message: ");
        scanf(" %[^\n]", message);

        if (choice == 1) {
            encodeMessage(message);
            printf("Encoded Message: %s\n", message);
        } 
        else if (choice == 2) {
            decodeMessage(message);
            printf("Decoded Message: %s\n", message);
        } 
        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
