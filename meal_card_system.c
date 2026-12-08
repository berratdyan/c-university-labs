#include<stdio.h>

int main(){

    int meal_type;
    int membership_type;
    double deposit;
    double full_price;
    double discount_amount;
    double remaining_balance;
    double meal_price;
    int  number_of_meals=0;

    printf("Enter your meal type (1: Breakfast, 2: Lunch, 3: Dinner)\n");
    scanf("%d",&meal_type);
    

    printf("Enter your membership type(1: Student, 2: Staff, 3: Guest)\n");
    scanf("%d",&membership_type);

    printf("Enter your deposit amount:\n");
    scanf("%lf",&deposit);

    if (deposit<0)
    {
        printf("Invalid deposit amount\n");
        return 1;
    }
    
    switch(meal_type){

        case 1: full_price=200; 
        switch(membership_type){

            case 1:
            discount_amount=full_price*0.75; break;

             case 2: 
            discount_amount=full_price*0.55; break;

             case 3:
            discount_amount=full_price*0; break;

        default:printf("Invalid choice\n"); return 1;
            
        } break;
        case 2: full_price=250; 
        switch(membership_type){
            
            case 1: 
            discount_amount=full_price*0.80; break;

            case 2:
            discount_amount=full_price*0.60; break;
            
            case 3:
            discount_amount=full_price*0; break;

         default:printf("Invalid choice\n"); return 1;
            } break;
        case 3: full_price=300; 
        switch(membership_type){

            case 1: 
            discount_amount=full_price*0.85; break;

            case 2:
            discount_amount=full_price*0.65; break;

            case 3:
            discount_amount=full_price*0; break;

            default:printf("Invalid choice\n"); return 1;
         } break;
        default:printf("Invalid choice\n"); return 1;
    }
    meal_price=full_price-discount_amount;    

    if (deposit>=meal_price) {
    
     remaining_balance=deposit-meal_price;
     number_of_meals=deposit/meal_price;

     printf("Full price: %.2f TL\n",full_price);
     printf("Discount amount: %.2f TL\n",discount_amount);
     printf("Meal price: %.2f TL\n",meal_price);
     printf("Remaining balance: %.2f TL\n",remaining_balance);
     printf("Number of meals: %d\n",number_of_meals);

    }
    else{
        printf("Insufficient balance\n"); return 1;
    }

    if (meal_type==1)
    {
     printf("Meal: Breakfast\n");
    }
    else if (meal_type==2)
    {
     printf("Meal: Lunch\n");
    }
    else if (meal_type==3)
    {
     printf("Meal: Dinner\n");
    }
    
    if (membership_type==1)
    {
     printf("Membership: Student\n");
    }
    else if (membership_type==2)
    {
     printf("Membership: Staff\n");
    }
    else if (membership_type==3)
    {
     printf("Membership: Guest\n");
    }

    
 return 0;
}