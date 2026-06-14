#include <stdio.h>

#include "../include/csv_loader.h"
#include "../include/query_engine.h"

int main()
{
    ColumnStore *store =
        load_csv(
            "sample_data/sales.csv"
        );

    if(store == NULL)
    {
        printf(
            "Cannot open CSV file\n"
        );

        return 1;
    }

    printf(
        "COLUMNAR STORAGE DEMO\n\n"
    );

    printf(
        "Rows loaded: %d\n\n",
        store->rows
    );

    print_all(store);

    printf(
        "\nTotal sales: %d\n",
        total_sales(store)
    );

    printf(
        "Average sales: %.2f\n",
        average_sales(store)
    );

    filter_city(
        store,
        "Warsaw"
    );

    free_store(store);

    return 0;
}
