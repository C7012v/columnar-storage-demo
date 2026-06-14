# Columnar Storage Prototype (Demo)

 A simple column-oriented storage engine in C.

## Features

- CSV loading
- Column-based memory layout
- SUM aggregation
- AVG aggregation
- Filtering by city
- Modular architecture

## Build

make

## Run

./columnstore

## Example Output

Rows loaded: 5

Total sales: 1350

Average sales: 270.00

Rows for city=Warsaw

1 | John | Warsaw | 120
3 | John | Warsaw | 200
5 | Anna | Warsaw | 500
