#include <stdio.h>

int main() {
    int cabType;
    float distance, wait, rate, total;
    printf("Select Cab Type:\n");
    printf("1. Mini\n2. Sedan\n3. SUV\n");
    printf("Enter your choice (1-3): ");
    scanf("%d",&cabType);
    printf("Enter Distance(in km): ");
    scanf("%f",&distance);
    printf("Enter Waiting Time(in mins): ");
    scanf("%f",&wait);
    if (cabType == 1)
        rate = 12;
    else if (cabType == 2)
        rate = 15;
    else if (cabType == 3)
        rate = 20;
    else {
        printf("Invalid choice!");
        return 0;
    }
    total = (distance*rate) + (wait*2);
    total = total + (0.05*total);
    printf("\n----------EMIRATES CAB SERVICE----------\n   D.P.Road,Talegaon,Pune 410 507\n");
    printf("\nPhone.no:1800-xxxx-xxx\n");
    printf("\n----------- CAB BILL RECEIPT ------------\n");
    if (cabType == 1)
        printf("Cab Type : Mini\n");
    else if (cabType == 2)
        printf("Cab Type : Sedan\n");
    else
        printf("\nCab Type : SUV\n");
        printf("\nDistance :%f km\n",distance);
        printf("\nWaiting time :%f minutes\n",wait);
        printf("\nTotal Fare:₹%f\n",total);
        printf("----------------------------------------\n");
        printf("\nThank You For Riding With Us!\n");
        
        return 0;
}
