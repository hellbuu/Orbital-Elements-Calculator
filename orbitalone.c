#include <stdio.h>

int main() {
    float r[3], v[3];
    int i;
    
    printf("position coordinates\n");
    for(i = 0; i < 3; i++) {
        scanf("%f", &r[i]);
    }
    
    // velocity coordinates
    printf("velocity coordinates\n");
    for(i = 0; i < 3; i++) {
        scanf("%f", &v[i]);
    }
    
    printf("\n=== VECTORS ===\n");
    
    printf("\nposition: ");
    for(i = 0; i < 3; i++) {
        printf("%2.f ", r[i]);
    }
    
    printf("\nvelocity: ");
    for(i = 0; i < 3; i++) {
        printf("%2.f ", v[i]);
    }
    
    return 0;
}
