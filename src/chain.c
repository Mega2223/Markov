#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct token {
    int is_final;
    int next_tokens_c;
    struct token* next_tokens;
    float* token_prob;
    char* word;
    int word_len;
} token;

typedef struct chain {
    token* tokens;
    int token_c;
} chain;

char* next_word(int file){
    int word_size = 0;
    // TODO
}

chain* tokenize(const char* filename){
    int file = open(filename, O_RDONLY);
    if (file == -1){
        printf("Error reading %s\n", filename);
        exit(0);
    }
    int readc;
    char buff[32];
    for(;;) {
        readc = read(file, buff, 32);
        if (readc <= 0) break;

    }

    return NULL;
}
