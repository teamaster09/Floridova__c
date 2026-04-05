#include <stdio.h>
union Data {
    int i;
    float f;
    char c;};
enum Type { INT_TYPE, FLOAT_TYPE, CHAR_TYPE };
struct Variant {
    enum Type type;
    union Data data;};
int main(void) {
    union Data u;
    u.i = 10;
    u.f = 2.5;
    u.c = 'X';
    printf("Размер: %zu байт\n", sizeof(union Data));
    struct Variant v;
    v.type = INT_TYPE;
    v.data.i = 42;
    if (v.type == INT_TYPE) {
        printf("Значение: %d\n", v.data.i);
    }
    return 0;
}