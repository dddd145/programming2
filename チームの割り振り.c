#include <stdio.h>

int main() {
    char buf[100];
    int a, b, c; 

    printf("人数、野球チーム数、バレーチーム数を入力してください:\n");
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &a);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &b);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &c);

    int participant = (9 * b) + (6 * c);
    printf("参加できない人数: %d人\n", a - participant);
}