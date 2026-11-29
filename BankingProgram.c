#include <stdio.h>
#include <stdbool.h>

bool verifyPin(int correctPin);
void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main(){

    int savedPin = 8391;
    int choice = 0;
    float balance = 0.0f;
    printf("================================================\n");
    printf("               WELCOME TO THE BANK              \n");
    printf("================================================\n");

    if(verifyPin(savedPin) == false){
        printf("Account locked due to 3 failed attempts. Exiting the program \n");
        return 0;
    }

    printf("\nCorrect PIN!\n");

    do{

        printf("\nSelect an option: \n\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

       switch(choice){
            case 1:
                    checkBalance(balance);
                    break;
            case 2:
                   balance += deposit();
                   break;
            case 3:
                    balance -= withdraw(balance);
                    break;
            case 4:
                    printf("\nThank you for using the Bank.\n");
                    break;
            default:
                    printf("\nInvalid choice. Please select an option from 1 - 4\n");
       }

    }while(choice != 4);
  

    return 0;
}

//Asks user to enter the PIN, max 3 attempts. Returns true or false
bool verifyPin(int correctPin){

    int enteredPin = 0;
    int attempts = 0;
    int maxAttempts = 3;

    while(attempts < maxAttempts){
        printf("\nEnter your 4-digit PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == correctPin){
            return true;
        }
        else{
            attempts++;
            int remaining = maxAttempts - attempts;
            if(remaining > 0){
                printf("Incorrect PIN! Attempt remaining: %d \n", remaining);
            }
        }
    }

    return false;

}

//Displays the current account balance
void checkBalance(float balance){
    printf("Your current balance is: %.2f$ \n", balance);
}

//Asks user to deposit an amount, checks the amount entered is valid and returns it
float deposit(){

    float amount = 0;
    printf("Enter the amount you want to deposit: ");
    scanf("%f", &amount);

    if (amount < 0){
        printf("Invalid amount! Please enter a positive number.\n");
        return 0;
    }
    else{
        printf("Successfully deposited %.2f$ \n", amount);
        return amount;
    }

}

//Asks user to withdraw an amount, checks the amount entered is valid and returns it
float withdraw(float balance){

    float amount = 0;
    printf("Enter the amount you want to withdraw: ");
    scanf("%f", &amount);

     if (amount < 0){
        printf("Invalid amount! Please enter a positive number.\n");
        return 0;
    }
    else if(amount > balance){
        printf("Not enough money in balance! Your balance is %.2f$\n", balance);
        return 0;
    }
    else{
        printf("Successfully withdrew %.2f$ \n", amount);
        return amount;
}
}