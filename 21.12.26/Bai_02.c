#include <stdio.h>

typedef struct sv{
    string tenSV[30];
    int maSV;
    float d1, d2, d3;
}

float dtb(sv a[], int n) {
    return (a[i].dtb = (a[i].d1 + a[i].d2 + a[i].d3) / 3.0);
}

void nhap(sv a[], int n) {
    for (int i = 0; i < n; i++) {
        scanf("%s", a[i].tenSV);
        scanf("%d", &a[i].maSV);
        scanf("%f %f %f", &a[i].d1, &a[i].d2, &a[i].d3);
    }
}

void in(sv a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%s ", a[i].tenSV);
        printf("%d ", a[i].maSV);
        printf("%f %f %f %f\n", a[i].d1, a[i].d2, a[i].d3, dtb(a, n));
    }
    printf("\n");
}

void SelectionSort(sv a[], int n){
    int vtmin; 
    for (int i = 0; i < n - 1; i++){
        vtmin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j].dtb < a[vtmin].dtb)
                vtmin = j;
        if (vtmin != i)
            Swap(a[vtmin], a[i]);
    }
}

int main() {
    sv a[100];
    int n;
    nhap(a, &n);
    SelectionSort(a, n);
    in(a, n);
    return 0;
}
