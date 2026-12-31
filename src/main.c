// #include <stdio.h>

// #include "minishell.h"
#include "pipeline.h"
#include "parser.h"

int main() {
    // printf("MiniShell v%s\n", MINISHELL_VERSION);
    char **args = parser();
    pipeline(args);
    return 0;
}
