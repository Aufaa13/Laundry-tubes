#include <stdio.h>
#include "function.c"

int main(){
    int pilihan;

    do
    {
        
        printf("======== MENU ========\n");
        printf("1. Add Data\n");
        printf("2. Edit Data\n");
        printf("3. Show Data\n");
        printf("4. Delete Data\n");
        printf("5. Sorting Data\n");
        printf("6. Search Data\n");
        printf("0. Exit\n");
        printf("=======================\n");
        printf("Masukkan pilihan : ");
        scanf("%d",&pilihan);


        switch (pilihan)
        {
        case 1:
            /* code */
            break;
        case 2:
            /* code */
            break;
        case 3:
            /* code */
            break;
        case 4:
            /* code */
            break;
        case 5:
            /* code */
            break;
        case 6:
            /* code */
            break;
        case 0:
            printf("Thankyouuu!!!");
            break;
        default:
            break;
        }
    } while (pilihan != 0);
    


    return 0;
}