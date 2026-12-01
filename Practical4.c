#include<stdio.h>
#define GST_rate 18.0
int main(){
    double price, gst, finalprice;

    printf("ENTER ORIGINAL PRICE:")
    scanf("%lf", &price);

    gst = price * GST_rate / 100;
    finalprice = price + gst;

    printf("%.2f\n", gst);
    printf("%.2f\n", finalprice);
    return 0;
}
