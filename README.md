# Various Sorting Methods 

### by Satadios

This repository is designed to explore different types of sorting algorithms, their complexity and the time taken to perform the sorting.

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
├── func_sorting.c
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

1. Number of elements in an array
2. The minimum range for random array filling
3. The maximum range for random array filling
4. Sorting begins with this element.
5. The number of elements to be sorted
6. Number of sortings
7. Sorting algorithms that will be applied to the array
8. Fill method: fill each array
9. A method for sorting a data table

```
Number of elements in an array and array filling type:
1000
Minimum random number:
-100
Maximum random number:
500
Which element start sorting from:
0
The number of elements to be sorted:
1000
How many sort:
5
Sorting Type
0. Simplest sort
1. Exchange sort
2. Insert sort
3. Selection sort
4. MergeSort
4 4 4 1 2
For your convenience, here are the filters you’ve selected
0. MergeSort 1. MergeSort 2. MergeSort 3. Exchange sort 4. Insert sort 
Select a fill type for each sort
0. random
1. increasing
2. decreasing
0 1 2 0 0
Sort             Fill         Elements   Time (sec)
MergeSort        random       1000       0.000186
MergeSort        increasing   1000       0.000072
MergeSort        decreasing   1000       0.000075
Exchange sort    random       1000       0.001787
Insert sort      random       1000       0.001092

By which parameter should the table values be sorted? 
0. Do not sort
1. By Name
2. By Filling Type
3. By completion time
3

Sort             Fill         Elements   Time (sec)
MergeSort        increasing   1000       0.000072
MergeSort        decreasing   1000       0.000075
MergeSort        random       1000       0.000186
Insert sort      random       1000       0.001092
Exchange sort    random       1000       0.001787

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
