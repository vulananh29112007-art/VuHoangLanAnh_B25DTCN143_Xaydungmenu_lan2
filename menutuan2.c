#include <stdio.h>

int main() {
    int isPrime(int n) {
        if (n < 2) return 0;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return 0;
        }
        return 1;
    }
    int arr[100], choice, size = 0;
    int min, max, sum, addValue, indexDelete;
    int temp, foundNumber;
    do {
        printf("\n-------------------MENU---------------------\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tim ra gia tri nho nhat va gia tri lon nhat\n");
        printf("4. In ra tong cua tat ca cac phan tu\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang (Bubble Sort)\n");
        printf("8. Tim kiem phan tu trong mang\n");
        printf("9. In so nguyen to trong mang\n");
        printf("10. Sap xep mang (Selection Sort)\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Moi ban nhap so luong phan tu: ");
                scanf("%d", &size);
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            case 2:
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 3:
                min = max = arr[0];
                for (int i = 0; i < size; i++) {
                    if (arr[i] < min) min = arr[i];
                    if (arr[i] > max) max = arr[i];
                }
                printf("Min = %d\nMax = %d\n", min, max);
                break;
            case 4:
                sum = 0;
                for (int i = 0; i < size; i++) sum += arr[i];
                printf("Tong = %d\n", sum);
                break;
            case 5:
                printf("Gia tri them: ");
                scanf("%d", &addValue);
                arr[size] = addValue;
                size++;
                break;
            case 6:
                printf("Vi tri xoa: ");
                scanf("%d", &indexDelete);

                if (indexDelete < 0 || indexDelete >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }

                for (int i = indexDelete; i < size - 1; i++)
                    arr[i] = arr[i + 1];

                size--;
                printf("Da xoa!\n");
                break;
            case 7:
                for (int i = 0; i < size; i++) {
                    for (int j = 0; j < size - 1 - i; j++) {
                        if (arr[j] > arr[j+1]) {
                            temp = arr[j];
                            arr[j] = arr[j+1];
                            arr[j+1] = temp;
                        }
                    }
                }
                printf("Da sap xep (Bubble Sort)\n");
                break;
            case 8: {
                int found = 0;
                printf("Gia tri tim: ");
                scanf("%d", &foundNumber);

                for (int i = 0; i < size; i++) {
                    if (arr[i] == foundNumber) {
                        printf("Tim thay %d o arr[%d]\n", foundNumber, i);
                        found = 1;
                    }
                }

                if (!found) printf("Khong tim thay!\n");
                break;
            }
            case 9: {
                int count = 0;
                printf("So nguyen to: ");
                for (int i = 0; i < size; i++) {
                    if (isPrime(arr[i])) {
                        printf("%d ", arr[i]);
                        count++;
                    }
                }
                if (count == 0) printf("Khong co so nguyen to");
                printf("\n");
                break;
            }
            case 10:
                for (int i = 0; i < size - 1; i++) {
                    int minIndex = i;
                    for (int j = i + 1; j < size; j++) {
                        if (arr[j] < arr[minIndex]) minIndex = j;
                    }
                    temp = arr[i];
                    arr[i] = arr[minIndex];
                    arr[minIndex] = temp;
                }
                printf("Da sap xep (Selection Sort)\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice >= 1 && choice <= 10);

    return 0;
}

