#include <stdio.h>
#include <stdlib.h> 

#define MAX_SIZE 100


void input_array(int arr[], int *n);
void display_array(const int arr[], int n);
void insert_element(int arr[], int *n, int max_size);
void update_element(int arr[], int n);
void delete_element(int arr[], int *n);
void sort_array(int arr[], int n, int order); 
int linear_search(const int arr[], int n, int key);
int binary_search(const int arr[], int n, int key);


int main() {
    int arr[MAX_SIZE];
    int current_size = 0; 
    int choice;
    do {
        printf("\n================= MENU =================\n");
        printf("1. Nhap so phan tu can nhap va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu dang quan ly\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("===========================================\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                input_array(arr, &current_size);
                break;
            case 2:
                display_array(arr, current_size);
                break;
            case 3:
                insert_element(arr, &current_size, MAX_SIZE);
                break;
            case 4:
                update_element(arr, current_size);
                break;
            case 5:
                delete_element(arr, &current_size);
                break;
            case 6: { 
                int sort_choice;
                printf("\n--- MENU CON SAP XEP ---\n");
                printf("a. Giam dan\n");
                printf("b. Tang dan\n");
                printf("Nhap lua chon (1. Giam dan, 2. Tang dan): ");
                scanf("%d", &sort_choice);
                if (sort_choice == 1 || sort_choice == 2) {
                    sort_array(arr, current_size, sort_choice);
                    printf("Mang da duoc sap xep.\n");
                } else {
                    printf("Lua chon sap xep khong hop le.\n");
                }
                break;
            }
            case 7: { 
                int search_choice, key, result;
                printf("\n--- MENU CON TIM KIEM ---\n");
                printf("a. Tim kiem tuyen tinh\n");
                printf("b. Tim kiem nhi phan\n");
                printf("Nhap lua chon (1. Tuyen tinh, 2. Nhi phan): ");
                scanf("%d", &search_choice);
                
                if (current_size == 0) {
                    printf("Mang rong, khong the tim kiem.\n");
                    break;
                }

                printf("Nhap phan tu can tim: ");
                scanf("%d", &key);
                
                switch (search_choice) {
                    case 1:
                        result = linear_search(arr, current_size, key);
                        if (result != -1) {
                            printf("Tim kiem tuyen tinh: Phan tu %d duoc tim thay tai vi tri (chi so) %d.\n", key, result);
                        } else {
                            printf("Tim kiem tuyen tinh: Khong tim thay phan tu %d.\n", key);
                        }
                        break;
                    case 2:
                        printf("Luu y: Tim kiem nhi phan chi hieu qua tren mang da duoc sap xep!\n");
                        sort_array(arr, current_size, 2); 
                        result = binary_search(arr, current_size, key);
                        if (result != -1) {
                            printf("Tim kiem nhi phan (tren mang da sap xep): Phan tu %d duoc tim thay tai vi tri (chi so) %d.\n", key, result);
                        } else {
                            printf("Tim kiem nhi phan: Khong tim thay phan tu %d.\n", key);
                        }
                        break;
                    default:
                        printf("Lua chon tim kiem khong hop le.\n");
                        break;
                }
                break;
            }
            case 8:
                printf("Ket thuc chuong trinh. Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long nhap lai.\n");
        }
    } while (choice != 8);

    return 0;
}
void input_array(int arr[], int *n) {
    int count;
    printf("Nhap so luong phan tu muon nhap (toi da %d): ", MAX_SIZE);
    scanf("%d", &count);

    if (count <= 0 || count > MAX_SIZE) {
        printf("So luong phan tu khong hop le.\n");
        return;
    }

    *n = count;
    printf("Nhap %d phan tu:\n", *n);
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}
void display_array(const int arr[], int n) {
    if (n == 0) {
        printf("Mang hien tai rong.\n");
        return;
    }
    printf("Cac phan tu hien tai trong mang (%d phan tu): \n", n);
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}
void insert_element(int arr[], int *n, int max_size) {
    if (*n >= max_size) {
        printf("Mang da day (%d phan tu), khong the them.\n", max_size);
        return;
    }

    int pos, value;
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    printf("Nhap vi tri (chi so, tu 0 den %d) muon them: ", *n);
    scanf("%d", &pos);

    if (pos < 0 || pos > *n) {
        printf("Vi tri chen khong hop le.\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    (*n)++;
    printf("Da them phan tu %d vao vi tri %d thanh cong.\n", value, pos);
}
void update_element(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong, khong co phan tu de sua.\n");
        return;
    }

    int pos, new_value;
    printf("Nhap vi tri (chi so, tu 0 den %d) can sua: ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri sua khong hop le.\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &new_value);

    arr[pos] = new_value;
    printf("Da sua phan tu tai vi tri %d thanh %d thanh cong.\n", pos, new_value);
}
void delete_element(int arr[], int *n) {
    if (*n == 0) {
        printf("Mang rong, khong co phan tu de xoa.\n");
        return;
    }

    int pos;
    printf("Nhap vi tri (chi so, tu 0 den %d) can xoa: ", *n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= *n) {
        printf("Vi tri xoa khong hop le.\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;
    printf("Da xoa phan tu tai vi tri %d thanh cong.\n", pos);
}
void sort_array(int arr[], int n, int order) {
    for (int i = 0; i < n - 1; i++) {
        int idx = i;
        for (int j = i + 1; j < n; j++) {
            if (order == 1) { 
                if (arr[j] > arr[idx]) {
                    idx = j;
                }
            } else { 
                if (arr[j] < arr[idx]) {
                    idx = j;
                }
            }
        }
        if (idx != i) {
            int temp = arr[i];
            arr[i] = arr[idx];
            arr[idx] = temp;
        }
    }
}
int linear_search(const int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i; 
        }
    }
    return -1; 
}
int binary_search(const int arr[], int n, int key) {
    int low = 0;
    int high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) {
            return mid; 
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1; 
}
