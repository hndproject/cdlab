%{
#include <stdio.h>
#include <stdlib.h>
int yylex(void);
int yyerror(const char *s);
%}

%token NUMBER

%left '+' '-'
%left '*' '/'

%%

expr : expr '+' expr
     | expr '-' expr
     | expr '*' expr
     | expr '/' expr
     | '(' expr ')'
     | NUMBER
     ;

%%

int main()
{
    printf("Enter arithmetic expression:\n");
    if (yyparse() == 0)
        printf("Valid arithmetic expression\n");
    else
        printf("Invalid arithmetic expression\n");
    return 0;
}

int yyerror(const char *s)
{
    return 0;
}
