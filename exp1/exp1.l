%{
#include <stdio.h>
%}

/* Definitions */
KEYWORD     int|float|double|char|if|else|for|while|do|return|break|continue|void|long|short|signed|unsigned
IDENTIFIER  [a-zA-Z][a-zA-Z0-9]*

%%
{KEYWORD}      { printf("KEYWORD : %s\n", yytext); }
{IDENTIFIER}   { printf("IDENTIFIER : %s\n", yytext); }
[ \t\n]+       ;   /* Ignore whitespace */
.              ;   /* Ignore other characters */
%%

int main()
{
    printf("Enter C code (Ctrl+D to stop):\n");
    yylex();
    return 0;
}

int yywrap()
{
    return 1;
}
