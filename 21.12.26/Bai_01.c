## nhap xuat mang 1 chieu so nguyen

#include <stdio.h>

void nhap(int a[], int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
}

void in(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void SelectionSort(int a[], int n){
    int vtmin; 
    for (int i = 0; i < n - 1; i++){
        vtmin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[vtmin])
                vtmin = j;
        if (vtmin != i)
            Swap(a[vtmin], a[i]);
    }
}

int main() {
    int a[100];
    int n;
    nhap(a, &n);
    SelectionSort(a, n);
    in(a, n);
    return 0;
}
