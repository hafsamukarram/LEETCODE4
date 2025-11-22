#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int l, w, h;
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d %d %d", &l, &w, &h);
        if (h < 41) {
            long long volume = (long long)l * w * h;
            printf("%d\n", volume);
        }
    }
    return 0;
}
