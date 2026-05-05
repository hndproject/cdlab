%{
#include "y.tab.h"
#include <stdlib.h>
%}

%%
[0-9]+        { yylval.num = atoi(yytext); return NUMBER; }
[+\-*/]       { return yytext[0]; }
[ \t\n]+      ;
.             ;
%%

int yywrap()
{
    return 1;
}