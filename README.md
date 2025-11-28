# Matrix Operations (Add, Multiply) 
This project implements basic **matrix operations** in C, including **matrix addition** and **matrix multiplication**. It allows the user to define two matrices, calculates their sum and product, and displays the results in a formatted way on the console. The program demonstrates the use of **2D arrays**, **nested loops**, and **modular programming** through the use of a separate header file for matrix operations.

## `matrixop.h` – Matrix Functions
### 1.  Addition Function

#### Function Declaration
```c
static void addMatrices(int rows, int cols, int A[rows][cols], int B[rows][cols], int result[rows][cols])
```
-   `static` – Means this function is **limited to the file** it’s defined in. It won’t be visible to other files if included elsewhere.
    
-   `void` – The function **does not return a value**; it modifies the `result` matrix directly.
    
-   `int rows, int cols` – Number of rows and columns in the matrices.
    
-   `int A[rows][cols], B[rows][cols]` – The two input matrices to be added.
    
-   `int result[rows][cols]` – The matrix where the **sum** of `A` and `B` will be stored.

#### Outer Loop – Iterates Rows
```c
for (int i = 0; i < rows; i++) {
```
-   `static` – Means this function is **limited to the file** it’s defined in. It won’t be visible to other files if included elsewhere.
    
-   `void` – The function **does not return a value**; it modifies the `result` matrix directly.
    
-   `int rows, int cols` – Number of rows and columns in the matrices.
    
-   `int A[rows][cols], B[rows][cols]` – The two input matrices to be added.
    
-   `int result[rows][cols]` – The matrix where the **sum** of `A` and `B` will be stored.

#### Outer Loop – Iterates Rows

```c
for (int i = 0; i < rows; i++) {
```
-   Loops over each **row** of the matrices.
    
-   `i` is the **current row index**.

#### Inner Loop – Iterates Columns

```c
for (int j = 0; j < cols; j++) {
```
-   Loops over each **column** in the current row.
    
-   `j` is the **current column index**.

#### Matrix Addition

```c
result[i][j] = A[i][j] + B[i][j];
```
-   Takes the element at row `i` and column `j` from **matrix A** (`A[i][j]`)
    
-   Takes the corresponding element from **matrix B** (`B[i][j]`)
    
-   Adds them together and stores the sum in `result[i][j]`.

### 2.  Multiplication Function

#### Function Declaration
```c
static void multiplyMatrices(
    int rowsA, int colsA, int A[rowsA][colsA],
    int rowsB, int colsB, int B[rowsB][colsB],
    int result[rowsA][colsB]
)
```
-   `static` → Function is **limited to this file** (cannot be used elsewhere).
    
-   `void` → Function does **not return a value**; it stores the result directly in `result`.
    
-   `rowsA, colsA` → Dimensions of matrix A.
    
-   `rowsB, colsB` → Dimensions of matrix B.
    
-   `A[rowsA][colsA], B[rowsB][colsB]` → Input matrices.
    
-   `result[rowsA][colsB]` → Matrix where the multiplication result will be stored.
    

> **Important rule:** For matrix multiplication, **columns of A must equal rows of B**

#### Dimension Check
```c
if (colsA != rowsB) {
    printf("Error: Incompatible dimensions for multiplication.\n");
    return;
}
```
-   Ensures that multiplication is **possible**.
    
-   If `colsA` ≠ `rowsB`, multiplication is **invalid**, and the function stops.

#### Outer Loop – Rows of Result
```c
for (int i = 0; i < rowsA; i++) {
```
-   Iterates over **each row of matrix A**, which corresponds to the rows of the result.
    
-   `i` → current row index in the result.

#### Middle Loop – Columns of Result
```c
for (int i = 0; i < rowsA; i++) {
```
-   Iterates over **each column of matrix B**, which corresponds to the columns of the result.
    
-   `j` → current column index in the result.

#### Initialize Result Element
```c
result[i][j] = 0;
```
Sets the element at row `i`, column `j` of the result to **0** before summing.

#### Inner Loop – Multiply & Sum
```c
for (int k = 0; k < colsA; k++) {
    result[i][j] += A[i][k] * B[k][j];
}
```
-   This loop **performs the dot product** of the `i`-th row of `A` and the `j`-th column of `B`.
    
-   `A[i][k]` → element from row `i` of `A`.
    
-   `B[k][j]` → element from column `j` of `B`.
    
-   `result[i][j]` accumulates the sum of these products.
