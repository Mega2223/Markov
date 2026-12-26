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

int is_terminator(char c){
    return c == '\0' || c == ' ' || c == '\n';
}

char* next_word(int file){
    int word_size = 0;
    char* buffer = malloc(128 * sizeof(char));
    int buffer_loc = 0;
    int buffer_len = 128;
    for (;;){
        if (buffer_loc == buffer_len){
            buffer_len *= 2; // TODO
        }
        char* next_loc = &buffer[buffer_loc];
        buffer_loc++;
    }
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
