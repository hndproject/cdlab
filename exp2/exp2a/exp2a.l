%{
#include <stdio.h>
#include "y.tab.h"
%}

%%
[0-9]+        { return NUMBER; }
[+\-*/]       { return yytext[0]; }
[ \t\n]+      ;   /* ignore whitespace */
.             ;   /* ignore other characters */
%%

int yywrap()
{
    return 1;
}
