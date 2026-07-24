#include <stdio.h>
#include <string.h>

int main(void) {
    int score = 60;
    if(score >= 90) {
        printf("A\n");
    }
    else if (score >= 80)
    {
        printf("B\n");
    } else {
        printf("F\n");
    }
}
