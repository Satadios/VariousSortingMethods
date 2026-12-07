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

1. Number of elements in an array (PLEASE NOTE: An array with more than 100 elements will not be displayed)
2. The minimum range for random array filling
3. The maximum range for random array filling
4. Sorting begins with this element.
5. The number of elements to be sorted
6. Number of sortings
7. Sorting algorithms that will be applied to the array

```
Number of elements in an array:
100
Minimum random number:
-100
Maximum random number:
100
Which element start sorting from:
50
The number of elements to be sorted:
50
How many sort:
5 
Sorting Type
0. Simplest sort
1. Exchange sort
2. Insert sort
3. Selection sort
4. MergeSort
0 1 2 3 4 
Original array:-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -94 6 40 -41 56 -31 12 43 -95 2 53 64 -55 -9 14 88 11 25 -34 66 -45 -24 -78 14 -26 -41 -78 -18 18 25 -5 25 -70 -65 34 36 -46 -55 -22 -41 47 81 73 43 -79 -64 -20 32 61 -4 

-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -95 -94 -79 -78 -78 -70 -65 -64 -55 -55 -46 -45 -41 -41 -41 -34 -31 -26 -24 -22 -20 -18 -9 -5 -4 2 6 11 12 14 14 18 25 25 25 32 34 36 40 43 43 47 53 56 61 64 66 73 81 88 

Sorting method: Simplest sort
Status: Sorted
Time: 0.000078 sec.

-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -95 -94 -79 -78 -78 -70 -65 -64 -55 -55 -46 -45 -41 -41 -41 -34 -31 -26 -24 -22 -20 -18 -9 -5 -4 2 6 11 12 14 14 18 25 25 25 32 34 36 40 43 43 47 53 56 61 64 66 73 81 88 

Sorting method: Exchange sort
Status: Sorted
Time: 0.000008 sec.

-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -95 -94 -79 -78 -78 -70 -65 -64 -55 -55 -46 -45 -41 -41 -41 -34 -31 -26 -24 -22 -20 -18 -9 -5 -4 2 6 11 12 14 14 18 25 25 25 32 34 36 40 43 43 47 53 56 61 64 66 73 81 88 

Sorting method: Insert sort
Status: Sorted
Time: 0.000007 sec.

-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -95 -94 -79 -78 -78 -70 -65 -64 -55 -55 -46 -45 -41 -41 -41 -34 -31 -26 -24 -22 -20 -18 -9 -5 -4 2 6 11 12 14 14 18 25 25 25 32 34 36 40 43 43 47 53 56 61 64 66 73 81 88 

Sorting method: Selection sort
Status: Sorted
Time: 0.000012 sec.

-97 -72 93 -52 -19 11 86 -65 20 82 -98 29 -62 -21 0 -91 73 -57 -45 98 54 27 -47 0 79 2 -63 37 91 -90 -93 44 89 51 43 -31 -39 -22 -45 81 -90 -43 -41 -52 -13 59 -42 -41 52 -37 -95 -94 -79 -78 -78 -70 -65 -64 -55 -55 -46 -45 -41 -41 -41 -34 -31 -26 -24 -22 -20 -18 -9 -5 -4 2 6 11 12 14 14 18 25 25 25 32 34 36 40 43 43 47 53 56 61 64 66 73 81 88 

Sorting method: MergeSort
Status: Sorted
Time: 0.000010 sec.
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
