#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100


int parse (int position, char input[], char delCharacter, char tempStorage[]){
    
    int i = 0;

    while(input[position] != delCharacter){
        tempStorage[i] = input[position];
        i++;
        position++;
    }

    tempStorage[i] = '\0';


    return position;
}

int main() {

    FILE *fp = NULL;
    FILE *fpbin = NULL;
    int fileVerification = 0;
    int position = 0;
    char tempStorage[MAX];
    char array[MAX];
    int rawAge = 0;



    fp = fopen("students.txt", "r");
    fpbin = fopen("age.bin", "wb");


    if(fpbin != NULL && fp != NULL){
        fileVerification = 1;
    } else {
        if (fpbin == NULL){
            printf("Can't open age.bin :c\n");
        }

        if (fp == NULL){
            printf("Can't open students.txt file :c\n");
        }
    }
    if (fileVerification == 1){
        while(!feof(fp)){
            fgets(array, MAX, fp);
            array[strlen(array) - 1] = '\0';
            position = 0;
            printf("Content in array: %s\n", array); 
            position = parse(position, array, '*', tempStorage); //get until the first '*'
            position++;
            position = parse(position, array, '*', tempStorage); //get the age
            rawAge = atoi(tempStorage);
            printf("Raw age: %d\n", rawAge);
            fwrite(&rawAge, sizeof(int), 1, fpbin);
        }


        fclose(fpbin);
        fclose(fp);
        printf("Write program ended Succesfully\n");
    }

    return 0;
}