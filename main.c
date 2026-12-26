#include <stdio.h>

int main() {
    int choice;
    double a, b;

    printf("=== Basic C Calculator ===\n");
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter choice (1-4): ");
    if (scanf("%d", &choice) != 1) return 1;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) return 1;

    switch (choice) {
        case 1: printf("Result: %.2lf\n", a + b); break;
        case 2: printf("Result: %.2lf\n", a - b); break;
        case 3: printf("Result: %.2lf\n", a * b); break;
        case 4:
            if (b != 0) printf("Result: %.2lf\n", a / b);
            else printf("Error: Division by zero\n");
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
