void menu(){
    int pilihan;

    do
    {
        
        printf("======== MENU ========\n");
        printf("1. Tambah Pelanggan\n");
        printf("2. Edit Data\n");
        printf("3. Data pelanggan\n");
        printf("4. Delete Data\n");
        printf("5. Search Data\n");
        printf("0. Exit\n");
        printf("=======================\n");
        printf("Masukkan pilihan : ");
        scanf("%d",&pilihan);


        switch (pilihan)
        {
        case 1:
            addData();break;
        case 2:
            editData();break;
        case 3:
            show_data();break;
        case 4:
           //Delete();break;
        case 5:
            //searchData();break;
        case 0:
            keluar();
            break;
        default:
            printf("Pilihan tidak valid !! coba lagi");
        }
    } while (pilihan != 1);
    
}


void login(){
    char username[50];
    int password;
    int valid=0;
    do{
       
    printf("====== Loundry Apps Login ======\n");
    printf(" Masukkan Username : ");
    scanf(" %[^\n]",username);
    printf(" Masukkan password anda : ");
    scanf("%d",&password);
    printf("\n====== ------------------- ======");
    clearScreen();
    if ((strcmp(username,"admin")==0) && password == 12345){
        valid=1;
        printf("=========== Loundry Apps ============\n");
        printf("|              Hallo!!              |\n");
        printf("|               %s!!                |\n",username);
        printf("=========== ------------ ============\n");
        system("pause");
        clearScreen();
    }else{
        printf("Password atau username salah!!!");
        printf("Silakan coba lagi !!!\n");
        system("pause");
        clearScreen();
    }
}while (valid!=1);
}
