#include <string.h>
#include <stdlib.h>

void free_args(char **args){
    if(!args) return;
    for (size_t i = 0; args[i] != NULL; i++)
    {
        free(args[i]);
    }
    free(args);
    
}

char** parser(char *arguments){

    arguments[strcspn(arguments, "\n")] = '\0';

    char** arg_cleaned;
    size_t capacity = 10;

    arg_cleaned = malloc(capacity * sizeof(*arg_cleaned));
    if (!arg_cleaned) return NULL;

    int i = 0;
    size_t j = 0;

    while (arguments[i] != '\0') {
        while (arguments[i] == ' ') {
            ++i;
        }
        if (arguments[i] == '\0') break;

        int k = 0;
        char temp[1024];
        int in_quotes = 0;

        while (arguments[i] != '\0' && (in_quotes || arguments[i] != ' ')) {
            if (arguments[i] == '"') {
                in_quotes = !in_quotes;
                ++i;
                continue;
            }
            if (k < (int)sizeof(temp) - 1) {
                temp[k++] = arguments[i];
            }
            ++i;
        }

        if (in_quotes) {
            arg_cleaned[j] = NULL;
            free_args(arg_cleaned);
            return NULL;
        }

        if ( j + 1 >= capacity ) {
            size_t new_capacity = capacity * 2;
            char **tmp = realloc(arg_cleaned, new_capacity * sizeof(*arg_cleaned));
            if(!tmp) {
                arg_cleaned[j] = NULL;
                free_args(arg_cleaned);
                return NULL;
            }
            arg_cleaned = tmp;
            capacity = new_capacity;
        }

        temp[k] = '\0';    
        arg_cleaned[j] = malloc(k + 1);

        if(!arg_cleaned[j]) {
            free_args(arg_cleaned);
            return NULL;
        }

        strcpy(arg_cleaned[j], temp);
        ++j;
    }
    arg_cleaned[j] = NULL; 


    return arg_cleaned;

}