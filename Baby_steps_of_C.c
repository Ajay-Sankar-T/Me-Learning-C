#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Simple examples: I/O, arithmetic, functions, arrays, pointers, struct, and file I/O */

/* Add two integers */
int add(int a, int b) {
    return a + b;
}

/* Compute factorial (iterative to avoid deep recursion) */
unsigned long long factorial(unsigned int n) {
    unsigned long long result = 1;
    for (unsigned int i = 2; i <= n; ++i)
        result *= i;
    return result;
}

/* Swap using pointers */
void swap_int(int *x, int *y) {
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

/* Compute average of array */
double average(const double *arr, size_t n) {
    if (n == 0) return 0.0;
    double sum = 0.0;
    for (size_t i = 0; i < n; ++i) sum += arr[i];
    return sum / n;
}

/* Simple struct */
typedef struct {
    char name[64];
    int age;
} Person;

void print_person(const Person *p) {
    printf("Name: %s, Age: %d\n", p->name, p->age);
}

int main(void) {
    printf("Baby steps in C\n\n");

    /* I/O and arithmetic */
    int x = 7, y = 5;
    printf("add(%d, %d) = %d\n", x, y, add(x, y));

    /* Factorial */
    unsigned int n = 10;
    printf("%u! = %llu\n", n, factorial(n));

    /* Swap */
    printf("Before swap: x=%d, y=%d\n", x, y);
    swap_int(&x, &y);
    printf("After swap:  x=%d, y=%d\n", x, y);

    /* Arrays and average */
    double values[] = {1.5, 2.5, 3.5, 4.5};
    printf("Average = %.2f\n", average(values, sizeof(values)/sizeof(values[0])));

    /* Struct usage */
    Person p;
    strncpy(p.name, "Aiswarya", sizeof(p.name) - 1);
    p.name[sizeof(p.name) - 1] = '\0';
    p.age = 28;
    print_person(&p);

    /* File I/O */
    const char *filename = "example_output.txt";
    FILE *f = fopen(filename, "w");
    if (f) {
        fprintf(f, "Saved person: %s, %d\n", p.name, p.age);
        fprintf(f, "Computed average: %.2f\n", average(values, sizeof(values)/sizeof(values[0])));
        fclose(f);
        printf("Wrote results to %s\n", filename);
    } else {
        perror("fopen");
    }

    return 0;
}