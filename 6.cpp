#include <stdio.h>
int main() {
    int a[5] = {1, 2, 3, 4, 5};
      printf("Mang ban dau: ");
    for (int i = 0; i < 5; i++) {
        printf("%d", a[i]);
        if (i < 4) printf(", ");
    }
    printf("\n");
	    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 == 0)
            a[i] += 3;   // so chan
        else
            a[i] += 2;   // so le
    }

    // In mang sau khi thay doi
    printf("Mang moi: [");
    for (int i = 0; i < 5; i++) {
        printf("%d", a[i]);
        if (i < 4) printf(", ");
    }
    printf("]\n");

    return 0;
}
