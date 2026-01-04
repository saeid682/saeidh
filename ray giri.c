#include <stdio.h>

int main() {
    int tedad_namzad;
    int tedad_ray_dahande;
    int i;


    printf("tedad namzadha ra vared konid: ");
    scanf("%d", &tedad_namzad);


    int ray[tedad_namzad];

  
    for (i = 0; i < tedad_namzad; i++) {
        ray[i] = 0;
    }

  
    printf("tedad ray dahandegan ra vared konid: ");
    scanf("%d", &tedad_ray_dahande);

   
    for (i = 0; i < tedad_ray_dahande; i++) {
        int shomare_namzad;

        printf("ray dahande %d - shomare namzad (1 ta %d): ",
               i + 1, tedad_namzad);
        scanf("%d", &shomare_namzad);

        
        if (shomare_namzad >= 1 && shomare_namzad <= tedad_namzad) {
            ray[shomare_namzad - 1]++;
        } else {
            printf("ray namotabar.\n");
        }
    }

  
    printf("\nNatije ray giri:\n");
    for (i = 0; i < tedad_namzad; i++) {
        printf("namzad %d : %d ray\n", i + 1, ray[i]);
    }

    int index_barande = 0;
    for (i = 1; i < tedad_namzad; i++) {
        if (ray[i] > ray[index_barande]) {
            index_barande = i;
        }
    }

    
    printf("\nNamzad barande: namzad %d ba %d ray\n",
           index_barande + 1, ray[index_barande]);

    return 0;
}