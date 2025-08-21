# Matrix Multiplication in C

This project provides a simple C program that multiplies two square matrices of size `n x n`. The program prompts the user to enter the size of the matrices and their elements, computes the matrix product, and displays the result.

## Features

- Multiplies two square matrices (up to size 100x100)
- Accepts user input for matrix size and elements
- Outputs the resultant matrix after multiplication

## How It Works

1. **User Input**  
   - Enter the size `n` (where the matrices are `n x n`).
   - Enter the elements for the first matrix (`A`).
   - Enter the elements for the second matrix (`B`).

2. **Matrix Multiplication**  
   - The program multiplies the two matrices using the standard triple loop algorithm:
     ```
     c[i][j] += a[i][k] * b[k][j]
     ```
   - The result is stored in matrix `C`.

3. **Output**  
   - The resultant matrix `C` is displayed.

## Usage

1. Compile the program:
   ```sh
   gcc -o matrix_mul matrix_mul.c -lm
   ```

2. Run the program:
   ```sh
   ./matrix_mul
   ```

3. Follow the prompts to enter matrix size and elements.

## Example

```
Enter the size of the matrices (n x n): 2
Enter elements of first matrix:
1 2
3 4
Enter elements of second matrix:
5 6
7 8
Resultant matrix after multiplication:
19.000000 22.000000 
43.000000 50.000000 
```

## Notes

- Maximum supported size is 100x100 due to static array allocation.
- Only square matrices are supported.
- All elements must be provided as floating point values.

## License

This code is provided for educational purposes.