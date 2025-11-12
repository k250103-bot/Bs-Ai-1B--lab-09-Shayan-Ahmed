#include <stdio.h>

int main() {
    int numbers[] = {10, 20, 30, 40, 50, 60, 70};
    int *ptr = numbers;
    int *ptr2 = &numbers[5];

    printf("=== Pointer Array Operations ===\n");

    // 1. *ptr
    printf("1. *ptr: %d\n", *ptr);

    // 2. *(ptr + 3)
    printf("2. *(ptr + 3): %d\n", *(ptr + 3));

    // 3. ptr[2]
    printf("3. ptr[2]: %d\n", ptr[2]);

    // 4. Pointer moves forward
    ptr = ptr + 4;
    printf("4. After ptr + 4: %d\n", *ptr);

    // 5. ptr[1]
    printf("5. ptr[1]: %d\n", ptr[1]);

    // 6. *ptr2
    printf("6. *ptr2: %d\n", *ptr2);

    // 7. ptr2[-2]
    printf("7. ptr2[-2]: %d\n", ptr2[-2]);

    return 0;
}