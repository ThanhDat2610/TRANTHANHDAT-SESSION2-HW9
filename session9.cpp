#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
    MANG - BAI TAP TONG HOP CUC DE
    1. Khai bao mang so nguyen gom 100 phan tu
    2. In menu va thuc hien cac chuc nang theo menu
    ***************MENU**************
    1. Nhap so phan tu va gia tri cac phan tu
    2. Hien thi cac phan tu cua mang
    3. Tinh tong cac phan tu chan trong mang
    4. In ra cac so nguyen to trong mang
    5. Nhap vao 1 so, in tan xuat xuat hien so do trong mang
    6. Chen 1 phan tu vao mang (nhap chi so, gia tri)
    7. Xoa 1 phan tu trong mang (nhap chi so xoa)
    8. Cap nhat gia tri 1 phan tu trong mang (nhap chi so, gia tri cap nhat)
    9. Thoat
*/

int main() {
    // int index;
    // int indexUpdate;
    // int valueUpdate;
    // int newArr[indexUpdate+1];

    // int choice;
    // int numbers[100];
    // int currentIndex=0;
    // int sum =0;
    // int count=0;
    // do {
    //     printf("\n**************MENU*****************");
    //     printf("\n1. Nhap n phan tu");
    //     printf("\n2. Hien thi cac phan tu");
    //     printf("\n3. Tong cac phan tu chan trong mang");
    //     printf("\n4. In cac so nguyen to");
    //     printf("\n5. In tan xuat xuat hien cua 1 so");
    //     printf("\n6. Chen 1 phan tu vao mang");
    //     printf("\n7. Xoa 1 phan tu");
    //     printf("\n8. Cap nhat 1 phan tu");
    //     printf("\n9. Thoat");
    //     printf("\nLua chon cua ban:");
    //     scanf("%d",&choice);
    //
    //     switch(choice) {
    //         case 1:
    //
    //             int n;
    //             printf("Nhap n phan tu:");
    //             scanf("%d",&n);
    //             for (int i =0; i < n;i++ ) {
    //                 printf("Nhap phan tu %d:", currentIndex);
    //                 scanf("%d",&numbers[currentIndex]);
    //                 currentIndex++;
    //             }
    //             break;
    //         case 2:
    //             for (int i =0; i<currentIndex;i++ ) {
    //                 printf("numbers[%d]=%d \n",i,numbers[i]);
    //             }
    //             break;
    //         case 3:
    //
    //             for (int i =0; i<currentIndex;i++ ) {
    //                 if (numbers[i]%2==0) {
    //                     sum=sum+numbers[i];
    //                 }
    //             }
    //             printf("Tong cua cac so chan la: %d", sum);
    //             break;
    //         case 4:
    //             printf("Cac so nguyen to trong mang nay la: ");
    //             for (int i =0; i<currentIndex;i++ ) {
    //                 int isPrime=1;
    //                 if (numbers[i] < 2) {
    //                     isPrime=0;
    //                 }else {
    //                     for (int j =2; j<=sqrt(numbers[i]); j++) {
    //                         if(numbers[i]%j==0) {
    //                             isPrime=0;
    //                             break;
    //                         }
    //                     }
    //                 }
    //                 if(isPrime) {
    //                     printf("%d ",numbers[i]);
    //                 }
    //             }
    //             break;
    //         case 5:
    //             int countValue;
    //             printf("Nhap so muon tim tan xuat xuat hien: ");
    //             scanf("%d", &countValue);
    //             for (int i =0; i<currentIndex;i++ ) {
    //                 if (numbers[i]==countValue) {
    //                     count++;
    //                 }
    //
    //             }
    //             printf("tan xuat xuat hien cua so %d la %d lan", countValue, count);
    //             break;
    //         case 6:
    //             int indexUpdate;
    //             int indexValue;
    //             printf("chi so muon chen");
    //             scanf("%d",&indexUpdate);
    //             printf("gia tri muon chen");
    //             scanf("%d",&indexValue);
    //
    //             for (int i =currentIndex; i>indexUpdate;i-- ) {
    //                 numbers[i] = numbers[i-1];
    //             }
    //             numbers[indexUpdate] = indexValue;
    //             currentIndex++;
    //             break;
    //         case 7:
    //             int indexDelete;
    //             printf("Nhap chi so cua phan tu muon xoa: ");
    //             scanf("%d", &indexDelete);
    //             for (int i =indexDelete; i<currentIndex;i++ ) {
    //                 numbers[i] = numbers[i+1];
    //             }
    //             currentIndex--;
    //             numbers[currentIndex]=0;
    //             break;
    //         case 8:
    //
    //             break;
    //         case 9 :
    //             exit(0);
    //             break;
    //     }


    // }while (1);


    // printf("Nhap so phan tu:  ");
    // scanf("%d", &index);
    // int oldArr[index];
    // for (int i = 0; i < index; i++) {
    //     printf("Arr[%d]:  ", i);
    //     scanf("%d", &oldArr[i]);
    //     currentIndex++;
    // }
    // printf("%d", currentIndex);
    // printf("Chen phan tu trong mang: ");
    // printf("Cap nhat index: ");
    // scanf("%d", &indexUpdate);
    // printf("Cap nhat gia tri: ");
    // scanf("%d", &valueUpdate);
    // for (int i = currentIndex; i > indexUpdate; i--) {
    //         oldArr[i] = oldArr[i-1];
    //
    // }
    // oldArr[indexUpdate] = valueUpdate;
    // currentIndex++;
    // for (int i = 0; i < index; i++) {
    //     printf("Arr[%d]: %d ", i, oldArr[i]);
    // }
    //



    //Bai9
    // int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    // int n = sizeof(arr) / sizeof(arr[0]);
    //
    // int maxCount = 0;
    // int mostFreq = arr[0];
    //
    // for (int i = 0; i < n; i++) {
    //     int count = 0;
    //     for (int j = 0; j < n; j++) {
    //         if (arr[i] == arr[j]) {
    //             count++;
    //         }
    //     }
    //     if (count > maxCount) {
    //         maxCount = count;
    //         mostFreq = arr[i];
    //     }
    // }

    // printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFreq);
    //bai10
    // int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    // int n = sizeof(arr) / sizeof(arr[0]);
    //
    // int count[100];
    // int maxCount = 0;
    //
    // for (int i = 0; i < n; i++) {
    //     count[i] = 0;
    //     for (int j = 0; j < n; j++) {
    //         if (arr[i] == arr[j]) {
    //             count[i]++;
    //         }
    //     }
    //     if (count[i] > maxCount) {
    //         maxCount = count[i];
    //     }
    // }
    //
    //
    // printf("Cac phan tu xuat hien nhieu nhat la: ");
    // for (int i = 0; i < n; i++) {
    //     int alreadyPrinted = 0;
    //
    //     for (int k = 0; k < i; k++) {
    //         if (arr[k] == arr[i]) {
    //             alreadyPrinted = 1;
    //             break;
    //         }
    //     }
    //     if (!alreadyPrinted && count[i] == maxCount) {
    //         printf("%d ", arr[i]);
    //     }
    // }
    //
    // printf("\n");

    //bai8
    // int n;
    // printf("Nhap so phan tu cua mang: ");
    // scanf("%d", &n);
    //
    // int arr[n];
    // for (int i = 0; i < n; i++) {
    //     printf("Nhap phan tu thu %d: ", i + 1);
    //     scanf("%d", &arr[i]);
    // }
    //
    // int sum = 0;
    // printf("Cac so nguyen to trong mang la: ");
    // for (int i = 0; i < n; i++) {
    //     if (isPrime(arr[i])) {
    //         printf("%d ", arr[i]);
    //         sum += arr[i];
    //     }
    // }
    //
    // printf("\nTong cac so nguyen to = %d\n", sum);

    //bai7
    // int n;
    // printf("Nhap so phan tu cua mang: ");
    // scanf("%d", &n);
    //
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     printf("Nhap phan tu thu %d: ", i + 1);
    //     scanf("%d", &a[i]);
    // }
    //
    // int i = 0, j = n - 1;
    // while (i < j) {
    //     int temp = a[i];
    //     a[i] = a[j];
    //     a[j] = temp;
    //     i++;
    //     j--;
    // }
    //
    // printf("Mang sau khi dao nguoc: ");
    // for (int k = 0; k < n; k++) {
    //     printf("%d ", a[k]);
    // }
    //
    // printf("\n");

    //bai6
    // int n, x;
    // printf("Nhap so phan tu cua mang: ");
    // scanf("%d", &n);
    //
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     printf("Nhap phan tu thu %d: ", i + 1);
    //     scanf("%d", &a[i]);
    // }
    //
    // printf("Nhap gia tri can tim x: ");
    // scanf("%d", &x);
    //
    // int found = 0;
    // printf("Gia tri %d xuat hien tai vi tri: ", x);
    // for (int i = 0; i < n; i++) {
    //     if (a[i] == x) {
    //         printf("%d ", i + 1); // In vị trí theo thứ tự 1, 2, 3...
    //         found = 1;
    //     }
    // }
    //
    // if (!found)
    //     printf("\nGia tri %d khong ton tai trong mang.\n", x);
    // else
    //     printf("\n");

    //bai5
    // int n;
    // printf("Nhap so phan tu cua mang: ");
    // scanf("%d", &n);
    //
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     printf("Nhap phan tu thu %d: ", i + 1);
    //     scanf("%d", &a[i]);
    // }
    //
    // int chanCount = 0, leCount = 0;
    //
    //
    // printf("Cac so chan trong mang la: ");
    // for (int i = 0; i < n; i++) {
    //     if (a[i] % 2 == 0) {
    //         printf("%d ", a[i]);
    //         chanCount++;
    //     }
    // }
    //

    // printf("\nCac so le trong mang la: ");
    // for (int i = 0; i < n; i++) {
    //     if (a[i] % 2 != 0) {
    //         printf("%d ", a[i]);
    //         leCount++;
    //     }
    // }
    //
    // printf("\n\nTong so chan = %d", chanCount);
    // printf("\nTong so le = %d\n", leCount);

    //bai4
    // int n, i;
    // int a[100];
    // int sum = 0;
    // float average;
    //
    // printf("Nhap so phan tu n: ");
    // scanf("%d", &n);
    //
    //
    // for(i = 0; i < n; i++) {
    //     printf("Nhap phan tu a[%d]: ", i);
    //     scanf("%d", &a[i]);
    //     sum += a[i];
    // }
    //
    //
    // average = (float)sum / n;
    //
    //
    // printf("Gia tri trung binh cua cac phan tu la: %.2f\n", average);

    //bai3
    int n, i;
    int a[100]; 

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);


    for(i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }


    printf("Cac phan tu trong mang la:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");

    return 0;
}