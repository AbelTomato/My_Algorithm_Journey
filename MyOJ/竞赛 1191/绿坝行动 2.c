#include <stdio.h>
#include <string.h>
#include <ctype.h>

void tolower_str(char *s)
{
	int i;
    for(i=0;s[i];i++)
        s[i]=tolower(s[i]);
}

int main() {
    char ban_line[300];
    char sentence[10000];

    fgets(ban_line,sizeof(ban_line),stdin);
    fgets(sentence,sizeof(sentence),stdin);

    char ban_words[10][40];
    int ban_cnt=0;

    char *p=strtok(ban_line, " \n");
    while(p)
	{
        strcpy(ban_words[ban_cnt],p);
        tolower_str(ban_words[ban_cnt]);
        ban_cnt++;
        p=strtok(NULL," \n");
    }

    char *q=strtok(sentence," \n");
    int first=1;

    while(q)
	{
        char ori[200];
        strcpy(ori,q);

        char low[200];
        strcpy(low,q);
        tolower_str(low);

        int banned=0;
        int i;
        for (i=0; i<ban_cnt;i++) {
            if (strcmp(low,ban_words[i])==0)
			{
                banned=1;
                break;
            }
        }

        if (!first)
			printf(" ");
        first = 0;

        if (banned)
            printf("*");
        else
            printf("%s",ori);

        q=strtok(NULL," \n");
    }

    return 0;
}

