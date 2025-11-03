#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);
    
	printf("[");
    for(int i = 0; i < n; i++) {
        printf("%d,", a[i]);
    }
    printf("]\n");
	
	int max_count = 0, most_freq = a[0];
	for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(a[j] == a[i]) {
                count++;
            }
        }
        if(count > max_count) {
            max_count = count;
            most_freq = a[i];
        }
    }

    printf("%d\n", most_freq);
    return 0;
}
