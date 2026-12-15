#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int binarySearch(int dizi[], int low, int high, int x) {
    int mid;

    if (low > high)
        return -1;

    mid = (low + high) / 2;

    if (dizi[mid] == x)
        return mid;

    if (x < dizi[mid])
        return binarySearch(dizi, low, mid - 1, x);
    else
        return binarySearch(dizi, mid + 1, high, x);
}

void quickSort(int dizi[], int low, int high) {
    if (low < high) {
        int pivot = dizi[high];
        int i = low - 1;

        for (int j = low; j <= high - 1; j++) {
            if (dizi[j] < pivot) {
                i++;
                int temp = dizi[i];
                dizi[i] = dizi[j];
                dizi[j] = temp;
            }
        }

        int temp = dizi[i + 1];
        dizi[i + 1] = dizi[high];
        dizi[high] = temp;

        int pi = i + 1;

        quickSort(dizi, low, pi - 1);
        quickSort(dizi, pi + 1, high);
    }
}

int isSorted(int dizi[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (dizi[i] > dizi[i + 1])
            return 0;
    }
    return 1;
}

int main() {
    int dizi[25];
    int n = 25;
    int target;

    printf("Lütfen 25 tane sayı giriniz:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. sayı: ", i + 1);
        scanf("%d", &dizi[i]);
    }

    if (!isSorted(dizi, n)) {
        printf("Dizi sıralı değil! Sıralı hale getiriliyor.\n");
        quickSort(dizi, 0, n - 1);
    }
    else {
        printf("Dizi zaten sıralı.\n");
    }

    printf("Sıralanmış dizi:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", dizi[i]);
    }

    printf("\nAramak istediğiniz sayıyı giriniz: ");
    scanf("%d", &target);

    int sonuc = binarySearch(dizi, 0, n - 1, target);

    if (sonuc != -1)
        printf("Aranan sayı dizide bulundu! (indis: %d)\n", sonuc);
    else
        printf("Aranan sayı dizide bulunamadı.\n");

    return 0;
}
