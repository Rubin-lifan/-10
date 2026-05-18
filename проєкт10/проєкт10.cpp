#include <stdio.h>
#include <math.h>
#include <stdbool.h>

int main() {
    double x, y, a;
    bool validInput = false;

    do {
        printf("Enter integer values for x and y: ");
        if (scanf_s("%lf %lf", &x, &y) != 2) {
            printf("Invalid input. Please enter numbers.\n");
            while (getchar() != '\n'); // Clear buffer
            continue;
        }

        // Check for potential division by zero in the denominators
        // image.png shows denominators: (x^2 + 4) and the total denominator (e^(-x-2) + 1/(x^2+4))
        double part1_den = pow(x, 2) + 4;
        double total_den = exp(-x - 2) + (1.0 / part1_den);

        if (part1_den == 0 || total_den == 0) {
            printf("For the given values of x and y, division by 0 occurs. Enter different values.\n");
        }
        else {
            // Calculation of the function from image.png
            double numerator = x + (y / part1_den);
            a = (1 + y) * (numerator / total_den);

            validInput = true;
        }

    } while (!validInput);

    printf("Result a = %.4f\n", a);

    return 0;
}