#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../include/chain.h"

char* fileloc = NULL;

int main(int argc, char** argv){
    for(int i = 0; i < argc; ++i){
        if(strcmp(argv[i], "--file") == 0){
            int fname = ++i;
            if (fname >= argc) {
                printf("Not enough arguments.\n");
                exit(-1);
            }
            fileloc = malloc(strlen(argv[fname]) + 1);
            strcpy(fileloc, argv[fname]);
        }
    }

    if(fileloc == NULL){
        printf("Specify a origin file.\n");
        exit(-1);
    }

    printf("Opening file %s.\n", fileloc);
    tokenize(fileloc);

    return 0;
}
