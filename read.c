#include <stdio.h>


int main() {

    FILE *fpbin = NULL;
    int age = 0;
    int i = 0;

    fpbin = fopen("age.bin", "rb");



    if (fpbin == NULL){
        printf("Code failed succesfully :D\n");
    } else {

        fread(&age, sizeof(int), 1, fpbin);
        while(!feof(fpbin)){
            printf("Age of student Nº%d: %d\n", i+1, age);
            i++;
            fread(&age, sizeof(int), 1, fpbin);
        }

        fclose(fpbin);
        printf("Todo joya =)");
        
    }

}