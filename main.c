#include <stdio.h>

// STANDART
int rem(int a,int b) {
    int res=a%b;
    printf("Remainder = %f", res);
}

double percentage_from_num(double a,double b) {
    double res=a/100*b;
    printf("Percentage = %f", res);
}

double get_percentage(double a,double b) {
    double res=(a/b)*100;
    printf("Percentage = %f%", res);
}

double sum(double a,double b) {
    double res=a+b;
    printf("Addition = %f", res);
}

double div(double a,double b) {
    double res=a-b;
    printf("Division = %f", res);
}

double mul(double a,double b) {
    double res=a*b;
    printf("Multiplication = %f", res);
}

double sub(double a,double b) {
    double res=a/b;
    printf("Substraction = %f", res);
}
// END OF STANDART
long long my_pow(double a,double b) {
    double result=1;
    int i=0;

    while (i<b) {
        result*=a;
        i++;
    }
    printf("result: %f\n", result);
}

double my_sqrt(double a) {
    if (a<0) {
        return -1;
    }

    if (a==0) {
        return 0;
    }

    double guess=a;
    double eps=1e-10;

    while(1) {
        double next_guess=0.5 * (guess+a/guess);
        double diff=guess-next_guess;

        if (diff<0){
            diff=-diff;
        }
        if (diff < eps) {
            break;
        }
        guess=next_guess;
    }
    printf("sqrt(%f) = %f\n", a, guess);
}

double my_log(double a) {
    int k=0;
    while (a>2.0) {
        a/=2.718281828459045;
        k++;
    }

    double y=(a-1.0)/(a+1.0);
    double y2=y*y;

    double term=y;
    double sum=0.0;
    int n=1;

    while (term>1e-12||term<-1e-12) {
        sum+=term/n;
        term*=y2;
        n+=2;
    }
    double res=2*sum+k;
    printf("result = %f\n", res);
}

int main() {
    printf("   STANDART\n");
    printf("1. Addition\n");
    printf("2. Substraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Remainder\n");
    printf("6. Percentage \n");
    printf("7. Negation (in work)\n");
    printf("8. Reciprocal (in work)\n");;

    return 0;
}