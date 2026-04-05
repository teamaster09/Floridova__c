#include <stdio.h>

struct Rectangle {
    float width;
    float height;};
float area(struct Rectangle rect) {
    return rect.width * rect.height;}
float perimeter(struct Rectangle rect) {
    return 2 * (rect.width + rect.height);}
float area_by_pointer(struct Rectangle *rect) {
    return rect->width * rect->height;}
float perimeter_by_pointer(struct Rectangle *rect) {
    return 2 * (rect->width + rect->height);}
int main(void) {
    struct Rectangle rect = {5.0, 3.0};   
    printf("Прямоугольник: %.1f x %.1f\n", rect.width, rect.height);
    printf("\nПередача по значению:\n");
    printf("Площадь: %.2f\n", area(rect));
    printf("Периметр: %.2f\n", perimeter(rect));
    
    printf("\nПередача по указателю:\n");
    printf("Площадь: %.2f\n", area_by_pointer(&rect));
    printf("Периметр: %.2f\n", perimeter_by_pointer(&rect));
    

    return 0;
}