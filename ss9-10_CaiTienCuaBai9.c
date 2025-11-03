#include <stdio.h>
#include <stdbool.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a)/sizeof(a[0]);
    int max_count = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) count++;
        }
        if (count > max_count) max_count = count;
    }

    printf("Mang vua khai bao: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

   
    printf("Phan tu xuat hien nhieu nhat: ");
    bool printed[n]; // m?ng ðánh d?u ð? in chýa
    for (int i = 0; i < n; i++) printed[i] = false;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) count++;
        }
        
        if (count == max_count && !printed[i]) {
            printf("%d", a[i]);
           
            for (int j = i; j < n; j++)
                if (a[j] == a[i]) printed[j] = true;
            
            bool more = false;
            for (int k = i+1; k < n; k++) {
                int c = 0;
                for (int l = 0; l < n; l++) if (a[l]==a[k]) c++;
                if (c==max_count && !printed[k]) { more = true; break; }
            }
            if (more) printf(", ");
        }
    }
    printf("\n");
    return 0;
}
