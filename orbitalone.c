#include <stdio.h>
#include <math.h>

// constantes de interesse
const double mi_terra = 3.985e5; // km³/s²
const double raio_terra = 6378.137; // km
const double G = 6.67430e-20; // km³/(kg·s²)

// magnitude do vetor v
float magv(float v[3]){
	
    return sqrt((v[0]*v[0]) + (v[1]*v[1]) + (v[2]*v[2]));
}

// magnitude do vetor r
float magr(float r[3]){
	
	return sqrt((r[0]*r[0]) + (r[1]*r[1]) + (r[2]*r[2]));
}

int main() {
    float r[3], v[3];
    int i;
    
    //printf("coordenadas de posicionamento\n");
    for(i = 0; i < 3; i++) {
    	printf("coordenada[%d]: ", i);
        scanf("%f", &r[i]);
    }
    
    // velocity coordinates
    //printf("coordenadas da velocidade\n");
    for(i = 0; i < 3; i++) {
    	printf("coordenada[%d]: ", i);
        scanf("%f", &v[i]);
    }
    
    printf("\n=== vectors ===\n");
    
    printf("\nposition: ");
    for(i = 0; i < 3; i++) {
        printf("%.2f ", r[i]);
    }
    
    printf("\nvelocity: ");
    for(i = 0; i < 3; i++) {
        printf("%.2f ", v[i]);
    }
    
	printf("\n");
	
	// magnitude dos vetores
	float r_mag = magr(r);
	printf("r_mag = %.3f\n", r_mag);
	float v_mag = magv(v);
	printf("v_mag = %.3f\n", v_mag);
	
	//float v_square = pow(v_mag, 2);
	//printf("v_square = %.2f\n", v_square);
	
	// energia especifica
	float energia = (v_mag * v_mag / 2.0) - (mi_terra / r_mag);
    printf("energia = %.2f\n", energia);
	
	// semieixo maior
	float semi_major = - mi_terra / (2 * energia);
	printf("a = %.3f\n", semi_major);
    
    return 0;
}
