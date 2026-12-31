#include <stdio.h>


struct Complex {
    float real;
    float imag;
};


struct Complex addComplex(struct Complex num1, struct Complex num2);

int main() {
    struct Complex n1, n2, sum;

   
    printf("Enter real and imaginary parts of the 1st complex number: ");
    scanf("%f %f", &n1.real, &n1.imag);

    
    printf("Enter real and imaginary parts of the 2nd complex number: ");
    scanf("%f %f", &n2.real, &n2.imag);

   
    sum = addComplex(n1, n2);

   
    if (sum.imag >= 0) {
        printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    } else {
        printf("Sum = %.1f - %.1fi\n", sum.real, -sum.imag);
    }

    return 0;
}


struct Complex addComplex(struct Complex num1, struct Complex num2) {
    struct Complex result;
    result.real = num1.real + num2.real;
    result.imag = num1.imag + num2.imag;
    return result;
}
