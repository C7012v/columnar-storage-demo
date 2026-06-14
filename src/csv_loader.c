#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../include/csv_loader.h"

ColumnStore*
load_csv(const char *filename)
{
    FILE *fp = fopen(filename,"r");

    if(fp == NULL)
        return NULL;

    char line[256];

    int rows = 0;

    fgets(line,sizeof(line),fp);

    while(fgets(line,sizeof(line),fp))
        rows++;

    rewind(fp);

    fgets(line,sizeof(line),fp);

    ColumnStore *store =
        create_store(rows);

    int i = 0;

    while(fgets(line,sizeof(line),fp))
    {
        sscanf(
            line,
            "%d,%63[^,],%63[^,],%d",
            &store->id[i],
            store->name[i],
            store->city[i],
            &store->sales[i]
        );

        i++;
    }

    fclose(fp);

    return store;
}
