#include <stdlib.h>
#include "../include/column_store.h"

ColumnStore* create_store(int rows)
{
    ColumnStore *store =
        malloc(sizeof(ColumnStore));

    store->rows = rows;

    store->id =
        malloc(sizeof(int) * rows);

    store->sales =
        malloc(sizeof(int) * rows);

    store->name =
        malloc(sizeof(char*) * rows);

    store->city =
        malloc(sizeof(char*) * rows);

    for(int i = 0; i < rows; i++)
    {
        store->name[i] =
            malloc(MAX_STR_LEN);

        store->city[i] =
            malloc(MAX_STR_LEN);
    }

    return store;
}

void free_store(ColumnStore *store)
{
    if(!store)
        return;

    for(int i = 0; i < store->rows; i++)
    {
        free(store->name[i]);
        free(store->city[i]);
    }

    free(store->id);
    free(store->sales);
    free(store->name);
    free(store->city);

    free(store);
}
