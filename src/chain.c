#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef struct token {
    int is_final;
    int next_tokens_c;
    struct token* next_tokens;
    int* token_occurences; // Ocorrência da transição dessa token pra cada outra token
    float* token_probs; // Recalculado conforme nova ocorrência
    char* word;
} token;

typedef struct chain {
    token* tokens;
    int token_c;
} chain;

chain* gen_chain(){
    chain* c = malloc(sizeof(chain));
    c->token_c = 0;
    c->tokens = NULL;
    return c;
}

token* gen_token(const char* word){
    token* ret = malloc(sizeof(token));
    char* word_clone = malloc(sizeof(char) * strlen(word) + 1);
    strcpy(word_clone, word);
    ret->word = word_clone;
    ret->is_final = 1;
    ret->next_tokens = NULL;
    ret->next_tokens_c = 0;
    return ret;
}

void add_token(chain* ch, token* tk){
    // Top 10 jeitos horríveis de fazer isso
    token* prev_tokens = ch->tokens;
    ch->tokens = malloc((1 + ch->token_c) * sizeof(token));
    for(int i = 0; i < ch->token_c; ++i){
        ch->tokens[i] = prev_tokens[i];
    }
    ch->tokens[ch->token_c] = *tk;
    free(prev_tokens);
    ch->token_c++;
}

// token* get_or_add_token(chain* ch, token* tk)
// {
//     for (int i = 0; i < ch->token_c; i++) {
//         token* t = &ch->tokens[i];
//         if (strcmp(t->word, tk->word) == 0)
//             return t;
//     }
// }

int get_token_index(chain* ch, const char* word)
{
    for (int i = 0; i < ch->token_c; ++i) {
        token* t = &ch->tokens[i];
        if (strcmp(t->word, word) == 0)
            return i;
    }
    return -1;
}

void add_token_occurrence(token* from, char* word_to)
{
    int index; // a
}

int get_token_loc(chain* ch, char* word){
    for(int i = 0; i < ch->token_c; ++i){
        if(strcmp(ch->tokens[i].word, word) == 0)
            return i;
    }
    return -1;
}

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
            exit(-2);
        }
        char* next_loc = &buffer[buffer_loc];
        read(file, next_loc, sizeof(char)); // 1?
        if (is_terminator(next_loc[0])){
            char* ret = malloc(buffer_loc * sizeof(char));
            next_loc[0] = '\0';
            strcpy(ret, buffer);
            free(buffer);
            return ret;
        }
        buffer_loc++;
    }
}

chain* tokenize(const char* filename){
    int file = open(filename, O_RDONLY);
    if (file == -1){
        printf("Error reading %s\n", filename);
        exit(0);
    }

    

    for(;;){
        char* word = next_word(file);
    }

    return NULL;
}
