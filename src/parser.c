#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char** parser(){

    char arguments[50];
    if(fgets(arguments, sizeof(arguments), stdin) != NULL){
        arguments[strcspn(arguments, "\n")] = '\0';
    }

    char** arg_cleaned;

    arg_cleaned = malloc(10 * sizeof(char **));

    int i = 0;
    int j = 0;

    while (arguments[i] != '\0') {
        while (arguments[i] == ' ' || arguments[i] == '\n') {
            ++i;
        }
        if (arguments[i] == '\0') break;

        int k = 0;
        char temp[64]; 

        while (arguments[i] != ' ' && arguments[i] != '\n' && arguments[i] != '\0') {
            temp[k] = arguments[i];
            ++k;
            ++i;
        }

        temp[k] = '\0';
        arg_cleaned[j] = malloc(k + 1); 
        strcpy(arg_cleaned[j], temp);
        ++j;
    }
    arg_cleaned[j] = NULL; 


    return arg_cleaned;

}