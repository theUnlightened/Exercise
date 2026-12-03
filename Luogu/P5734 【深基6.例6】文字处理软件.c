#include <stdio.h>
#include <string.h>

int main(){
    int q;
    scanf("%d", &q);

    char doc[10000];
    scanf("%s", doc);

    int doc_len = strlen(doc);

    while(q--){
        int op;
        scanf("%d", &op);

        if(op == 1){
            char str[10000];
            scanf("%s", str);

            int len = strlen(str);

            memmove(doc + doc_len, str, len + 1);
            doc_len += len;

            printf("%s\n", doc);
        }

        else if(op == 2){
            int a, b;
            scanf("%d%d", &a, &b);

            memmove(doc, doc + a, b);
            doc[b] = '\0';
            doc_len = b;

            printf("%s\n", doc);
        }

        else if(op == 3){
            int a;
            char str[10000];
            scanf("%d%s", &a, str);

            int len = strlen(str);

            memmove(doc + a + len, doc + a, doc_len - a + 1);

            memmove(doc + a, str, len);
            doc_len += len;

            printf("%s\n", doc);
        }
        else if(op == 4){
            char str[10000];
            scanf("%s", str);

            char *p = strstr(doc, str);

            if(p == NULL){
                printf("-1\n");
            }
            else{
                printf("%d\n", (int)(p - doc));
            }
        }
    }

    return 0;
}
