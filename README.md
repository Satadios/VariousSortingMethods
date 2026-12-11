# Various Sorting Methods 

### by Satadios

This repository is intended for studying various types of sorting, their complexity and execution time. 

# About

----

This project was completed as a laboratory work for the course "Software Engineering and Computer Science" at Tomsk State University.

## Implemented algorithms

----

| № | Name | Func | Best-case scenario | Average / worst-case scenario |
|---|------|------|--------------------|-------------------------------|
| 1 |  Simplest sort    |  simplest_sort    |          	O(n)          |             O(n³)                  |
| 2  |  Exchange sort|  exchange_sort  |            	O(n)            |             O(n²)                       |
| 3  |  Insert sort    |  insert_sort      |             O(n)               |             O(n²)       |
| 4  |  Selection sort|  selection_sort  |            O(n²)    |O(n²)
|  5 |  MergeSort              |  MergeSort                |          	O(n log n)          |           	O(n log n)



## Structure project

----

```
VariousSortingMethods/
├── main.c           # data entry, running selected sort operations, displaying results
├── func_sorting.h   # array generation, validation, sorting algorithms
├── CMakeLists.txt
└── sorts            # implementation of sorters as standalone programmes
    ├── simplest_sort.c
    ├── exchange_sort.c
    ├── sorting_inserts.c
    ├── sorting_selection.c
    └── merge_sort.c
```

## Build and run

----

### GCC ( Windows,Linux )

```bash
git clone https://github.com/Satadios/VariousSortingMethods
cd VariousSortingMethods
gcc main.c -o lab3
./lab3
```
## Using the programme

----

Once it has started, enter the value

1. Number of elements in an array (PLEASE NOTE: An array with more than 100 elements will not be displayed) and type filling
2. The minimum range for random array filling
3. The maximum range for random array filling
4. Sorting begins with this element.
5. The number of elements to be sorted
6. Number of sortings
7. Sorting algorithms that will be applied to the array

```
Number of elements in an array and array filling type:
0.random filling, 1.increasing fill, 2.decreasing fill 
100 0 
Minimum random number:
-100 
Maximum random number:
100
Which element start sorting from:
0
The number of elements to be sorted:
100
How many sort:
5
Sorting Type
0. Simplest sort
1. Exchange sort
2. Insert sort
3. Selection sort
4. MergeSort
0 1 2 3 4
Original array:48 37 42 69 -50 31 22 87 -61 -62 -80 68 29 -50 -3 -48 -30 50 -63 58 41 -59 -40 -21 -67 -45 8 74 39 -56 -49 -64 31 93 -96 32 -27 -23 18 13 -35 -11 -20 95 39 28 -54 -92 -73 -67 67 19 -26 77 98 7 -68 6 -70 71 0 -19 57 -69 -27 62 63 -3 89 -70 -91 -47 -31 -61 -53 -92 17 -57 67 -5 -23 -17 -87 51 -40 -90 -92 -8 -34 89 -88 67 -30 69 48 -7 -20 -40 90 -32 

Sort             Fill         Elements   Time (sec)
Simplest sort    random       100        0.000783
Exchange sort    random       100        0.000028
Insert sort      random       100        0.000019
Selection sort   random       100        0.000037
MergeSort        random       100        0.000036

```

## Test Environment

----

All measurements were performed on the following machine:

| Component | Specification |
|-----------|---------------|
| CPU       | Intel(R) Core(TM) 5 210H (8+4) @ 4.80 GHz | |
| RAM       | 15 GB DDR4 |
| OS        | Arch Linux x86_64 |
| Language  | C++17 |
