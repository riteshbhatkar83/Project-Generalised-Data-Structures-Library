# Generalised Data Structures Library

This is my C++ project in which I have implemented six linear data structures using templates. I started by implementing each data structure separately and then combined them into a single file.

The main purpose of this project is to understand how data structures work internally instead of directly using the STL containers available in C++.

## Data Structures Implemented

| Data Structure | Class Name |
| --- | --- |
| Singly Linear Linked List | `SinglyLLL` |
| Doubly Linear Linked List | `DoublyLLL` |
| Singly Circular Linked List | `SinglyCLL` |
| Doubly Circular Linked List | `DoublyCLL` |
| Stack | `Stack` |
| Queue | `Queue` |

## Operations

**Linked Lists**

- InsertFirst, InsertLast, InsertAtPos
- DeleteFirst, DeleteLast, DeleteAtPos
- Display, Count

**Stack (LIFO)**

- push, pop, Display, Count

**Queue (FIFO)**

- enqueue, dequeue, Display, Count

## Implementation

I have used two common generic node structures to avoid repeating the same structure definitions.

- `Snode<T>` is used for singly linked lists, Stack and Queue.
- `Dnode<T>` is used for doubly linked lists.

The project uses templates, classes, encapsulation, pointers and dynamic memory allocation using `new` and `delete`. Each member function is documented with its purpose, input, output and time complexity.

The combined implementation is available in `LinearDataStructures.cpp`.

## How to Run

Compile using g++:

```bash
g++ -std=c++17 LinearDataStructures.cpp -o Myexe.exe
```

Run on Windows:

```powershell
.\Myexe.exe
```

The current `main()` is a placeholder. To try the library, replace it with the following example:

```cpp
int main()
{
    SinglyLLL<int> sobj;

    sobj.InsertFirst(21);
    sobj.InsertFirst(11);
    sobj.InsertLast(51);

    sobj.Display();
    cout << "Number of elements: " << sobj.Count() << "\n";

    sobj.DeleteFirst();
    sobj.DeleteFirst();
    sobj.DeleteFirst();

    return EXIT_SUCCESS;
}
```

Templates allow the same class to be used with different compatible data types, such as `int`, `float`, `double` and `char`.

## Future Improvements

- Add destructors and safe object copying.
- Improve empty Stack and Queue handling.
- Make Queue insertion O(1) using a last pointer.
- Add searching, sorting and other useful operations.
- Convert the implementation into a reusable header file.
- Add more test cases for all six data structures.

This is a learning project inspired by the C++ STL. It is not intended to replace the standard library.
