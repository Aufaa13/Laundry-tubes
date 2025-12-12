#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../h/utl.h"
#include "../h/function.h"

struct input_pelanggan
{
    char nama[50];
    char kontak[50];
    int paket;
    int berat;
    int estimasi_waktu;
    int tanggal_masuk;
    int tanggal_keluar;
    char status_pesanan[40];
};
void menu_paket()
{
    printf("======== Paket Loundry ========\n");
    printf("| 1 . 8000/kg  | 4 hari\n");
    printf("| 2 . 10000/kg | 2 hari \n");
    printf("================================\n");
}

struct input_pelanggan *data = NULL;
int jum_pelanggan = 0;

void addData()
{
    char pilihan[10];
    int paket;
    do
    {
        data = realloc(data, (jum_pelanggan + 1) * sizeof(struct input_pelanggan));

        clearScreen();

        printf("======== INPUT PELANGGAN LOUNDRY ==========\n");

        menu_paket();
        getchar();

        printf("Nama : ");
        fgets(data[jum_pelanggan].nama, sizeof(data[jum_pelanggan].nama), stdin);
        data[jum_pelanggan].nama[strcspn(data[jum_pelanggan].nama, "\n")] = 0;

        printf("kontak : ");
        scanf("%s", data[jum_pelanggan].kontak);

        printf("Pilih Paket : ");
        scanf("%d", &paket);
        switch (paket)
        {
        case 1:
            data[jum_pelanggan].paket = 8000;
            data[jum_pelanggan].estimasi_waktu = 4;
            break;
        case 2:
            data[jum_pelanggan].paket = 10000;
            data[jum_pelanggan].estimasi_waktu = 2;
            break;
        default:
            break;
        }

        printf("Berat Cucian (Kg): ");
        scanf("%d", &data[jum_pelanggan].berat);

        printf("Tanggal masuk : ");
        scanf("%d", &data[jum_pelanggan].tanggal_masuk);

        printf("Mau tambah lagi?(ya/tidak): ");
        scanf("%s", pilihan);
        while (strcmp(pilihan,"ya")!=0 && strcmp(pilihan,"tidak")!=0)
        {
            printf("Input tidak valid !!");
            printf("Mau tambah lagi?(ya/tidak): ");
            scanf("%s", pilihan);
            clearScreen();

        }
        
        jum_pelanggan++;

    } while (strcmp(pilihan, "ya") == 0);
    clearScreen();
    menu();
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortdata_nama()
{
    for (int i = 0; i < jum_pelanggan - 1; i++)
    {
        for (int j = 0; j < jum_pelanggan - 1; j++)
        {
            if (strcmp(data[j].nama, data[j + 1].nama) > 0)
            {
                struct input_pelanggan temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
void sortdata_berat()
{
    for (int i = 0; i < jum_pelanggan - 1; i++)
    {
        for (int j = 0; j < jum_pelanggan - 1; j++)
        {
            if (data[j].berat > data[j + 1].berat)
            {
                struct input_pelanggan temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}
void sortdata_paket()
{
    for (int i = 0; i < jum_pelanggan - 1; i++)
    {
        for (int j = 0; j < jum_pelanggan - 1; j++)
        {
            if (data[j].paket > data[j + 1].paket)
            {
                struct input_pelanggan temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

void show_data()
{
    int sort_data;
    clearScreen();

    if (jum_pelanggan == 0)
    {
        printf("Belum ada data pelanggan.\n");
        system("pause");
        clearScreen();
        return;
    }
    printf("========= Data Pelanggan ========\n");
    printf("| 1 . Nama                      |\n");
    printf("| 2 . Paket                     |\n");
    printf("| 3 . Berat                     |\n");
    printf("| 4 . Kembali                   |\n");
    printf("=================================\n");
    printf("Tampilkan data berdasarkan : \n");
    scanf("%d", &sort_data);

    switch (sort_data)
    {
    case 1:
        sortdata_nama();
        break;
    
    case 2:
        sortdata_paket();
        break;
    
    case 3:
        sortdata_berat();
        break;
    case 4:
        menu();
        break;
    
    default:
        break;
    }

    clearScreen();
    printf("--------------------------------------------------------------------------------\n");
    printf("| %-5s| %-15s | %-12s | %-8s | %-8s | %-8s | %-12s |\n",
           "No", "Nama", "Kontak", "Paket", "Berat", "Estimasi", "Total Harga");
    printf("--------------------------------------------------------------------------------\n");
    for (int i = 0; i < jum_pelanggan; i++)
    {
        int paket;
        if (data[i].paket==8000){
            paket=1;
        }else if(data[i].paket==10000){
            paket=2;
        }
        int harga = data[i].paket * data[i].berat;
        printf("| %-5d| %-15s | %-12s | %-8d | %-8d kg | %-5d Hari | Rp.%-12d |\n", i + 1,
               data[i].nama,
               data[i].kontak,
               paket, data[i].berat, data[i].estimasi_waktu, harga);
    }
    printf("-----------------------------------------------------------------------------\n");
    system("\npause");
    clearScreen();
}

void editData()
{
    if (jum_pelanggan == 0)
    {

        printf("Belum ada data untuk diedit.\n");
        system("pause");
        menu();
    }

    int nomor, pilihan, paket;
    clearScreen();

    printf("========= Menu Edit Data =========\n");
    for (int i = 0; i < jum_pelanggan; i++)
    {
        printf("%d. %s\n", i + 1, data[i].nama);
    }
    printf("0. Kembali                      \n");
    printf("===================================\n");

    printf("\nPilih nomor pelanggan yang ingin di edit (1-%d): \n", jum_pelanggan);
    scanf("%d", &nomor);

    if (nomor < 0 || nomor > jum_pelanggan)
    {
        printf("Pilihan Nomor tidak valid !!!\n");
        system("pause");
        clearScreen();
    }
    int index = nomor - 1;

    clearScreen();
    printf("====== Pilih Bagian yang ingin di edit ======\n");
    printf("1. Nama\n");
    printf("2. Kontak\n");
    printf("3. Paket \n");
    printf("4. Berat\n");
    printf("Pilihan : ");
    scanf("%d", &pilihan);
    getchar();
    clearScreen();
    switch (pilihan)
    {
    case 1:
        printf("Nama : ");
        fgets(data[index].nama, sizeof(data[index].nama), stdin);
        data[index].nama[strcspn(data[index].nama, "\n")] = 0;
        clearScreen();
        break;
    case 2:
        printf("kontak : ");
        scanf("%s", data[index].kontak);
        clearScreen();
        break;
    case 3:
        menu_paket();
        printf("Pilih Paket : ");
        scanf("%d", &paket);

        if (paket == 1)
        {
            data[index].paket = 8000;
            data[index].estimasi_waktu = 4;
        }
        else if (paket == 2)
        {
            data[index].paket = 10000;
            data[index].estimasi_waktu = 2;
        }
        break;
        clearScreen();
    case 4:
        printf("Berat : ");
        scanf("%d", &data[index].berat);
        clearScreen();
        break;
    case 0:
        menu();
        clearScreen();
        break;
    default:
        printf("Pilihan tidak valid.\n");
        break;
        clearScreen();
    }
}

void keluar(){
    printf("╔════════════════════════════════════╗");
    printf("║              🧺🧼👕               ║");
    printf("║            TERIMAKASIHH !!         ║");
    printf("║              🧼👕🧺               ║");
    printf("╚════════════════════════════════════╝");
}