#include <stdio.h>
#include <math.h>

// Function declarations
void show_menu();
int get_option();
void clear_input_buffer();
int read_two_numbers(double *a, double *b);
int read_one_number(double *a);

void addition();
void subtraction();
void multiplication();
void division();
void power();
void squareroot();

int main() {
    int option;

    printf("🖩 SIMPLE CALCULATOR 🖩\n");
    printf("==========================\n");

    do {
        show_menu();
        option = get_option();

        switch(option) {  
            case 1: addition(); break;
            case 2: subtraction(); break;
            case 3: multiplication(); break;
            case 4: division(); break;
            case 5: power(); break;
            case 6: squareroot(); break;
            case 0: printf("Thank you!\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(option != 0);

    return 0;
}

void show_menu() {
    printf("\nSelect operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power\n");
    printf("6. Square root\n");
    printf("0. Exit\n");
    printf("Option: ");
}

int get_option() {
    int option;
    if (scanf("%d", &option) != 1) {
        printf("Invalid input!\n");
        clear_input_buffer();
        return -1;
    }
    return option;
}

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int read_two_numbers(double *a, double *b) {
    printf("Enter the first number: ");
    if (scanf("%lf", a) != 1) {
        clear_input_buffer();
        return 0;
    }

    printf("Enter the second number: ");
    if (scanf("%lf", b) != 1) {
        clear_input_buffer();
        return 0;
    }

    return 1;
}

int read_one_number(double *a) {
    printf("Enter a number: ");
    if (scanf("%lf", a) != 1) {
        clear_input_buffer();
        return 0;
    }
    return 1;
}

void addition() {
    double a, b;
    if (!read_two_numbers(&a, &b)) {
        printf("Invalid input!\n");
        return;
    }
    printf("Result: %.2lf + %.2lf = %.2lf\n", a, b, a + b);
}

void subtraction() {
    double a, b;
    if (!read_two_numbers(&a, &b)) {
        printf("Invalid input!\n");
        return;
    }
    printf("Result: %.2lf - %.2lf = %.2lf\n", a, b, a - b);
}

void multiplication() {
    double a, b;
    if (!read_two_numbers(&a, &b)) {
        printf("Invalid input!\n");
        return;
    }
    printf("Result: %.2lf * %.2lf = %.2lf\n", a, b, a * b);
}

void division() {
    double a, b;
    if (!read_two_numbers(&a, &b)) {
        printf("Invalid input!\n");
        return;
    }

    if (b != 0) {
        printf("Result: %.2lf / %.2lf = %.2lf\n", a, b, a / b);
    } else {
        printf("Error: Division by zero!\n");
    }
}

void power() {
    double base, exp;
    if (!read_two_numbers(&base, &exp)) {
        printf("Invalid input!\n");
        return;
    }
    printf("Result: %.2lf ^ %.2lf = %.2lf\n", base, exp, pow(base, exp));
}

void squareroot() {
    double num;
    if (!read_one_number(&num)) {
        printf("Invalid input!\n");
        return;
    }

    if (num >= 0) {
        printf("Square root of %.2lf = %.2lf\n", num, sqrt(num));
    } else {
        printf("Error: Negative number!\n");
    }
}
