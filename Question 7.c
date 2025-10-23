#include <stdio.h>

int main() {
    int arr[10];
    int seen[101];
    int i;
    for(i = 0; i <= 100; i++) {
        seen[i] = 0;
    }
    printf("Enter 10 integers between 0 and 100: \n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if(seen[arr[i]] == 1) {
            arr[i] = -1;
        } 
        else {
            seen[arr[i]] = 1;
        }
    }
    printf("Updated array: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

