#include <stdio.h>

int main() {
    char buf[100];
    int apple, orange, strawberry;

    printf("りんご、オレンジ、苺の個数を入力してください:\n");
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &apple);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &orange);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%d", &strawberry);

    int total = (100 * apple) + (88 * orange) + (398 * strawberry);
    printf("合計金額: %d円\n", total);
}