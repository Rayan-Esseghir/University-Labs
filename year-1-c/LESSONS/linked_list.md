# Linked Lists in C

A linked list is a collection of nodes where each node points to the next one.  The repository includes two examples:

- **Complex number list** – `Lists/Cmplex num/main.c`
- **Employee list** – `Lists/Employee List/main.c`

Both programs define a `Node` (or `SNode`) struct containing the data payload and a `next` pointer.  The basic operations demonstrated are:

1. **Add at head** – creates a new node and points its `next` to the current head.
2. **Add at end** – walks to the last node and links the new node.
3. **Add at position** – traverses to the desired index and inserts.
4. **Delete at head / end / position** – updates pointers and frees memory.
5. **Print list** – iterates and displays each element.

## Common mistakes

- Forgetting to `free` removed nodes leads to memory leaks.
- Not handling the empty‑list case (`head == NULL`).
- Using an invalid position (greater than list length) – the code prints an error and leaves the list unchanged.

## Try it yourself

Add a function to **search** for a node by value and return its position, then update the menu in `main.c` to call it.
