 #include<stdio.h>
 int main()
 {
     float P, R, T ;
     printf ("Enter Principal, Rate and Time : ");
     scanf (" %f %f %f", &P, &R, &T);
     float simple_interest = (P * R * T) / 100;
     printf ("Simple Interest = %.13f", simple_interest);

        return 0;
 }