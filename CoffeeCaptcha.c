#include <stdio.h>
#include <stdbool.h>
// header
int main(void) {
    // Input logic 
    bool usrCaptchaAuth = false;
    int usrIn; 
    printf("Select what you would like to do\n\nPower off:1\nOpen Settings:2\nCoffee:3\n");
    while(1 && usrIn != 1 && usrIn != 2 && usrIn != 3) {
        scanf("%d", &usrIn);
        
        if (usrIn != 1 && usrIn != 2 && usrIn != 3) {
            printf("Invalid number please try again\n"); }  }
    // Output logic
        printf("\nCaptcha: fill in the next item in this sequence\n");
        printf("1, 1, 2, 3, 5, ?\n"); 
        int failedAtt = 0;
        int isValid = 1;
        int usrIn2;
        while (isValid == 1) {
            scanf("%d", &usrIn2);
        
            if (usrIn2 == 8) {
                printf("You have proved you're human.\nProceed.");
                usrCaptchaAuth = true;
            } else {
                printf("Something went wrong.. Please try again.\n");
                failedAtt++; } 
            if (failedAtt >= 3) {
                printf("\nToo many failed attempts...\nExiting Coffee Maker.");
            return 0; }
            if (usrCaptchaAuth == true) {
                printf("\n\n*Opens next program*\n   W.I.P");
                return 0; } }
            
    
}
    
    

    