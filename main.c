#include <stdio.h>

// STANDART
int negation() {
    int a;
    printf("Enter number: ");
    scanf("%d",&a);
    int res=-(a);
    printf("Negation = %d\n",res);
}

int min() {
    int a,b;
    printf("Enter first number: "); 
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    if (a>b) {
        printf("Minimum = %d\n",b);
    } else {
        printf("Minimum = %d\n",a);
    }
}

int max() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    if (a>b) {
        printf("Maximum = %d\n",a);
    } else {
        printf("Maximum = %d\n",b);
    }
}

double reciprocal() {
    int a;
    printf("Enter number: ");
    scanf("%d",&a);
    double res=1.0/a;
    printf("Negation = %f\n",res);
}

int rem() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    int res=a%b;
    printf("Remainder = %d\n", res);
}

double percentage_from_num() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=a/100*b;
    printf("Percentage = %f\n", res);
}

double get_percentage() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=(a/b)*100;
    printf("Percentage = %f\n", res);
}

double sum() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=a+b;
    printf("Addition = %f\n", res);
}

double div() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=a/b;
    printf("Division = %f\n", res);
}

double mul() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=a*b;
    printf("Multiplication = %f\n", res);
}

double sub() {
    int a,b;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter second number: ");
    scanf("%d",&b);
    double res=a-b;
    printf("Substraction = %f\n", res);
}
// END OF STANDART
// POWER AND ROOT
long long my_pow(double a,double b) {
    double result=1;
    int i=0;

    while (i<b) {
        result*=a;
        i++;
    }
    printf("result: %f\n", result);
}

double my_sqrt() {
    int a;
    printf("Enter number: ");
    scanf("%d",&a);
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
    printf("Square Root of %d = %f\n", a, guess);
}

double my_cbrt() {
    int a;
    printf("Enter number: ");
    scanf("%d", &a);

    if (a == 0) {
        printf("The cube root of 0 = 0.000000\n");
        return 0.0;
    }

    double x = a; // начальное приближение
    for (int i = 0; i < 30; i++) {
        x = (2.0 * x + a / (x * x)) / 3.0;
    }

    printf("The cube root of %d = %f\n", a, x);
    return x;
}

//END OF POWER AND ROOT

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
    printf("     STANDART         POWER AND ROOT\n");
    printf("1.  Addition           11. Square Root\n");
    printf("2.  Substraction       12. Cube Root\n");
    printf("3.  Multiplication     \n");
    printf("4.  Division\n");
    printf("5.  Remainder\n");
    printf("6.  Percentage \n");
    printf("7.  Negation \n");
    printf("8.  Reciprocal \n");
    printf("9.  Minimum\n");
    printf("10. Maximum\n");

    int user_choice;
    while (1) {
        printf("Select an option: ");
        scanf("%d",&user_choice);

        switch (user_choice)
        {
        case 1:
            sum();
            break;
        case 2:
            sub();
            break;
        case 3:
            mul();
            break;
        case 4:
            div();
            break;
        case 5:
            rem();
            break;
        case 6:
            int percentage_choice;
            printf("1.Get percentage from number\n");
            printf("2.Percentage");
            printf("\nSelect an option: ");
            scanf("%d",&percentage_choice);
            if (percentage_choice==1) {
                percentage_from_num();
            } else if (percentage_choice==2) {
                get_percentage();
            } else {
                printf("ERROR\n");
                break;
            }
            break;
        case 7:
            negation();
            break;
        case 8:
            reciprocal();
            break;
        case 9:
            min();
            break;
        case 10:
            max();
            break;
        case 11:
            my_sqrt();
            break;
        case 12:
            my_cbrt();
            break;
        }
    }

    return 0;
}