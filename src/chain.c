#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct token {
    int is_final;
    int next_tokens_c;
    struct token* next_tokens;
    char* word;
    int word_len;
} token;

typedef struct chain {
    token* tokens;
    int token_c;
} chain;

chain* tokenize(const char* filename){
    int file = open(filename, O_RDONLY);
    if (file == -1){
        printf("Error reading %s\n", filename);
        exit(0);
    }

    return NULL;
}
