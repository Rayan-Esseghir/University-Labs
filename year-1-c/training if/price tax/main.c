#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float price,final_price;
    char category;
    printf("enter the price of the product : ");
    scanf("%f",&price);
    printf("enter the category of the product : ");
    scanf(" %c", &category);
    switch (category)
    {
        case 'a' : final_price=price*0.2+price;
                printf("the final price of the product : %f \n",final_price);
                break;
        case 'b' : final_price=price*0.14+price;
                printf("the final price of the product : %f \n",final_price);
                break;
        case 'c' : final_price=price*0.1+price;
                printf("the final price of the product : %f \n",final_price);
                break;
        default : printf("the category does not exist");
                break;
    }
    return 0;
}
