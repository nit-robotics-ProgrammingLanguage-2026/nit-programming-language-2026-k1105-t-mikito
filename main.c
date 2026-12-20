#include <stdio.h>
#include <string.h>

struct data { int no; char name[99]; int e; int m; };

int main(void)
{
    char fname[128], best_name[99];
    if (scanf("%127s", fname) != 1) return 0;

    FILE *fp = fopen(fname, "r");
    if (!fp) { printf("NG\n"); return 0; }

    struct data d;
    int has = 0, best = -1;
    while (fscanf(fp, "%d %98s %d %d", &d.no, d.name, &d.e, &d.m) == 4) {
        int sum = d.e + d.m;
        if (!has || sum > best) { has = 1; best = sum; strcpy(best_name, d.name); }
    }
    fclose(fp);

    if (!has) printf("EMPTY\n");
    else printf("%s %d\n", best_name, best);
    return 0;
}