#include <stdio.h>

int main() {
    int grid[3][3] = {0};
    int choice, row, col, flag, value;

    while (1) {
        printf("\n--- IESCO Power Grid ---\n");
        printf("1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter row and column (0-2): ");
            scanf("%d %d", &row, &col);
            printf("Flag to update (0=Power, 1=Overload, 2=Maintenance): ");
            scanf("%d", &flag);
            printf("Set(1) or Clear(0): ");
            scanf("%d", &value);

            if (value == 1)
                grid[row][col] = grid[row][col] | (1 << flag);
            else
                grid[row][col] = grid[row][col] & ~(1 << flag);

            printf("Sector updated.\n");
        }
        else if (choice == 2) {
            printf("Enter row and column (0-2): ");
            scanf("%d %d", &row, &col);
            int status = grid[row][col];

            printf("Sector [%d,%d] Status:\n", row, col);

            if (status & 1)
                printf("Power: ON\n");
            else
                printf("Power: OFF\n");

            if (status & 2)
                printf("Overload: Yes\n");
            else
                printf("Overload: No\n");

            if (status & 4)
                printf("Maintenance: Yes\n");
            else
                printf("Maintenance: No\n");
        }
        else if (choice == 3) {
            int overload = 0, maintenance = 0;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    if (grid[i][j] & 2)
                        overload++;
                    if (grid[i][j] & 4)
                        maintenance++;
                }
            }
            printf("Overloaded Sectors: %d\n", overload);
            printf("Sectors Requiring Maintenance: %d\n", maintenance);
        }
        else if (choice == 4) {
            printf("Exiting program.\n");
            break;
        }
        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
