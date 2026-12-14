# Working with Arrays in C

Arrays are a fundamental data structure. The repository contains many small programs that illustrate common operations:

- **Zeroing and initializing** – `training array/zero arr/main.c`
- **Finding max/min** – `training array/Arr max min/main.c`
- **Scalar product** – `training array/scalar product/main.c`
- **Removing duplicates** – `training array/no rep ele/main.c`
- **Searching for an element** – `training array/exist elment/main.c`

Each program follows the same pattern:

```c
int arr[SIZE];
for (int i = 0; i < SIZE; ++i) {
    scanf("%d", &arr[i]);
}
// process the array
```

### Common Pitfalls

1. **Out‑of‑bounds access** – always ensure loops run `i < SIZE`.
2. **Uninitialized values** – if you allocate on the stack, initialise before use.
3. **Integer division** – when computing averages, cast to `float` to avoid truncation.

Feel free to experiment by adding more operations, such as sorting or reversing the array.
