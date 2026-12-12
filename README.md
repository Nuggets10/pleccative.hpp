# pleccative.hpp
C++ header file that adds pleccative numbers to the language.

This was made for fun and is not intended for serious use. If you still wish to use this library, please download the hpp file and put it in your project's include directory.

## Pleccative numbers
Pleccative numbers are a mathematical number system that extends the positive (+) and negative (−) directions with a third direction, represented by a vertical bar (|). The idea originated from X as a meme.

Instead of representing numbers along a single number line, pleccative numbers use three distinct directions separated by 120 degrees.

<img width="400" height="225" alt="image" src="https://github.com/user-attachments/assets/e8bcb9e3-6bc8-46b4-96a8-5af3dcf4e0ef" />
<img width="448" height="252" alt="image" src="https://github.com/user-attachments/assets/f324aec6-bb83-4927-ab5d-24fabc7ed9f1" />

### Addition
Addition combines magnitudes according to their directions.
- Same type: magnitudes are added.
- Different types: the larger magnitude determines the result's type, the difference becomes the result's value.
- Equal magnitudes: they cancel each other, producing zero.

### Subtraction
Removes one magnitude from another according to their respective types.
- Same type: the magnitudes are added, and the result is positive.
- Different types: the magnitudes compete; the larger magnitude wins, and the difference becomes the result, retaining the type of the larger magnitude.
- Equal magnitudes: they cancel each other, producing zero.

### Multiplication
Magnitudes are multiplied normally, while types follow a cyclic multiplication table:

| × | + | - | │ |
|---|---|---|---|
| + | + | - | │ |
| - | - | │ | + |
| │ | │ | + | - |

### Division
Magnitudes are divided normally, and types follow the inversion of multiplication's table.

| ÷ | + | - | │ |
|---|---|---|---|
| + | + | │ | - |
| - | - | + | │ |
| │ | │ | - | + |
