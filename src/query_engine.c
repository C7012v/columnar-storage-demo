#include <stdio.h>
#include <string.h>

#include "../include/query_engine.h"

void print_all(
    ColumnStore *store)
{
    for(int i=0;i<store->rows;i++)
    {
        printf(
            "%d | %s | %s | %d\n",
            store->id[i],
            store->name[i],
            store->city[i],
            store->sales[i]
        );
    }
}

void filter_city(
    ColumnStore *store,
    const char *city)
{
    printf("\nRows for city=%s\n\n",
           city);

    for(int i=0;i<store->rows;i++)
    {
        if(strcmp(
            store->city[i],
            city)==0)
        {
            printf(
                "%d | %s | %s | %d\n",
                store->id[i],
                store->name[i],
                store->city[i],
                store->sales[i]
            );
        }
    }
}

double average_sales(
    ColumnStore *store)
{
    long sum = 0;

    for(int i=0;i<store->rows;i++)
        sum += store->sales[i];

    return
        (double)sum /
        store->rows;
}

int total_sales(
    ColumnStore *store)
{
    int sum = 0;

    for(int i=0;i<store->rows;i++)
        sum += store->sales[i];

    return sum;
}
