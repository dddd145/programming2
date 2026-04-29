#include <stdio.h>

int main() {
    char buf[100];
    float base, height;

    printf("底辺と高さを入力してください:\n");
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%f", &base);
    fgets(buf, sizeof(buf), stdin);
    sscanf(buf, "%f", &height);

    float area = (base * height) / 2.0f;
    printf("三角形の面積: %f\n", area);
}