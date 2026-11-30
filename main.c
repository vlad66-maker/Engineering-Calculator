#include <stdio.h>

// STANDART
int negation() {
    int a;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    int res=-(a);

    printf("\033[93mNegation = %d\n\033[0m",res);
}

int min() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m"); 
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);

    if (a>b) {
        printf("\033[93mMinimum = %d\n\033[0m",b);
    } else {
        printf("\033[93mMinimum = %d\n\033[0m",a);
    }
}

int max() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);

    if (a>b) {
        printf("\033[93mMaximum = %d\n\033[0m",a);
    } else {
        printf("\033[93mMaximum = %d\n\033[0m",b);
    }
}

double reciprocal() {
    int a;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    double res=1.0/a;

    printf("\033[93mNegation = %f\n\033[0m",res);
}

int rem() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    int res=a%b;

    printf("\033[93mRemainder = %d\n\033[0m", res);
}

double percentage_from_num() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=a/100*b;

    printf("\033[93mPercentage = %f\n\033[0m", res);
}

double get_percentage() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=(a/b)*100;

    printf("\033[93mPercentage = %f\n\033[0m", res);
}

double sum() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=a+b;

    printf("\033[93mAddition = %f\n\033[0m", res);
}

double div() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=a/b;

    printf("\033[93mDivision = %f\n\033[0m", res);
}

double mul() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=a*b;

    printf("\033[93mMultiplication = %f\n\033[0m", res);
}

double sub() {
    int a,b;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d",&a);
    printf("\033[30mEnter second number: \033[0m");
    scanf("%d",&b);
    double res=a-b;

    printf("\033[93mSubstraction = %f\n\033[0m", res);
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
    printf("\033[93mresult: %f\n\033[0m", result);
}

double my_sqrt() {
    int a;
    printf("\033[30mEnter first number: \033[0m");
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
    printf("\033[93mSquare Root of %d = %f\n\033[0m", a, guess);
}

double my_cbrt() {
    int a;
    printf("\033[30mEnter first number: \033[0m");
    scanf("%d", &a);

    if (a == 0) {
        printf("\033[93mThe cube root of 0 = 0.000000\n\033[0m");
        return 0.0;
    }

    double x = a; // начальное приближение
    for (int i = 0; i < 30; i++) {
        x = (2.0 * x + a / (x * x)) / 3.0;
    }

    printf("\033[93mThe cube root of %d = %f\n\033[0m", a, x);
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
    printf("\033[93mmresult = %f\n\033[0m", res);
}

int main() {
    printf("\033[36m     STANDART         POWER AND ROOT\033[0m\n");
    printf("\033[32m1.  Addition           11. Square Root\033[0m\n");
    printf("\033[32m2.  Substraction       12. Cube Root\033[0m\n");
    printf("\033[32m3.  Multiplication     \033[0m\n");
    printf("\033[32m4.  Division\033[0m\n");
    printf("\033[32m5.  Remainder\033[0m\n");
    printf("\033[32m6.  Percentage\033[0m\n");
    printf("\033[32m7.  Negation\033[0m\n");
    printf("\033[32m8.  Reciprocal\033[0m\n");
    printf("\033[32m9.  Minimum\033[0m\n");
    printf("\033[32m10. Maximum\033[0m\n");

    int user_choice;
    while (1) {
        printf("\033[35mSelect an option: \033[0m");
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
                printf("\033[31mERROR\033[0m\n");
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