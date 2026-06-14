	#ifndef QUERY_ENGINE_H
#define QUERY_ENGINE_H

#include "column_store.h"

void print_all(ColumnStore *store);

void filter_city(
    ColumnStore *store,
    const char *city
);

double average_sales(
    ColumnStore *store
);

int total_sales(
    ColumnStore *store
);

#endif
