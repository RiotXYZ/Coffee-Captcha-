#include <stdio.h>
#include <stdbool.h>
// header
int main(void) {
    // Input logic 
    bool usrCaptchaAuth = false;
    bool usrCaptchaAuth1 = false;
    bool usrCaptchaAuth2 = false;
    int usrIn; 
    int infErrFix = 0;
    printf("Select what you would like to do\n\nPower off:1\nOpen Settings:2\nCoffee:3\n\n");
    while(1 && usrIn != 1 && usrIn != 2 && usrIn != 3) {
        scanf("%d", &usrIn);
        
        if (usrIn != 1 && usrIn != 2 && usrIn != 3) {
            printf("\nInvalid number please try again\n\n");
            infErrFix++; }
            
        if (infErrFix >= 999) {
            printf("\nA fatal error has occured.\n Shutting down machine..");
            return 0; } }
    
    // Output logic
        printf("\n\nCaptcha: fill in the next item in this sequence\n");
        printf("1, 1, 2, 3, 5, ?\n \n"); 
        int failedAtt = 0;
        int isValid = 1;
        int usrIn2;
        int usrIn3;
        int usrIn4;
        while (isValid == 1) {
            scanf("%d", &usrIn2);
        
            if (usrIn2 == 8) {
                printf("\nCorrect\n\n");
                usrCaptchaAuth = true;
            } else {
                printf("\nSomething went wrong.. Please try again.\n\n");
                failedAtt++; } 
            if (failedAtt >= 3) {
                printf("\nToo many failed attempts...\nExiting Coffee Maker. \n");
            return 0; }
            
            if (usrCaptchaAuth == true && usrIn == 1) { 
                printf("Powering Down... *System Power Down*");
                return 0;
            } else if (usrCaptchaAuth == true && usrIn == 2) {
                printf("*System Settings Open*");
                return 0;
            } else if (usrCaptchaAuth == true && usrIn == 3) {
                printf("Enjoy your coffee! *Coffee Function*\n\n");
                return 0; } }
                
              
                
            
            
    
}
    
    

    