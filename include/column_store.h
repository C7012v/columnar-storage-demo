#ifndef COLUMN_STORE_H
#define COLUMN_STORE_H

#define MAX_ROWS 100000
#define MAX_STR_LEN 64

typedef struct
{
    int *id;

    char **name;

    char **city;

    int *sales;

    int rows;

} ColumnStore;

ColumnStore* create_store(int rows);

void free_store(ColumnStore *store);

#endif
