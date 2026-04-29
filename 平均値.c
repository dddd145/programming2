#include <stdio.h>

int main() {
    char buf[100];
    float n1, n2, n3;
    float avg;
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%f", &n1);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%f", &n2);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%f", &n3);
    avg = (n1 + n2 + n3) / 3.0f;
    printf("平均値は %f です\n", avg);
}