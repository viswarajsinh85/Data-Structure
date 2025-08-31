#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, len, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0, j = len - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            flag = 0;
            break;
        }
    }

    if (flag) {
        printf("The string %s belongs to the language L={wcwR / w takes multiple occurrences of {a,b}}\n", str);
    } else {
        printf("The string %s does not belong to the language L={wcwR / w takes multiple occurrences of {a,b}}\n", str);
    }

    return 0;
}
