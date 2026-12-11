# C++ Programming

A beginner-friendly learning repository documenting my C++ programming practice as a BS Artificial Intelligence student at Bahauddin Zakariya University (BZU), Multan.

The repository contains small, standalone examples. It is a learning portfolio, not a claim that every C++ or DSA topic is complete.

## Repository structure

```text
cpp-programming/
├── basics/
│   ├── hello_world.cpp
│   ├── input_output.cpp
│   ├── conditions.cpp
│   ├── loops.cpp
│   ├── functions.cpp
│   └── arrays.cpp
├── oop/
│   └── student_record.cpp
├── data-structures/
│   ├── linked-list/singly_linked_list.cpp
│   ├── stacks/stack_array.cpp
│   ├── queues/circular_queue.cpp
│   └── trees/binary_search_tree.cpp
├── algorithms/
│   ├── searching/linear_binary_search.cpp
│   └── sorting/bubble_sort.cpp
└── projects/\n    ├── bus-reservation/\n    │   └── bus_reservation.cpp\n    └── inventory-management/\n        └── inventory_management.cpp
```

## Included examples

- **Basics:** console input/output, conditions, loops, functions, and arrays.
- **OOP:** a simple student record class.
- **Linked list:** create, append, display, and safely clear a singly linked list.
- **Stack:** array-backed LIFO operations (push, pop, and peek).
- **Queue:** circular queue operations (enqueue and dequeue).
- **Tree:** binary search tree insertion and inorder traversal.
- **Searching:** linear search and binary search (the sample data is sorted).
- **Sorting:** bubble sort with an early-exit optimization.\n- **Bus reservation desk:** seat map, reservation, cancellation, and booking list.\n- **Inventory management desk:** product records, unique SKU validation, stock updates, and search.

## Learning roadmap

- [x] Repository setup and topic-wise structure
- [x] Introductory C++ examples: input/output, conditions, loops, functions, and arrays
- [x] Introductory OOP example
- [x] Singly linked list, stack, circular queue, and binary search tree examples
- [x] Linear search, binary search, and bubble sort
- [ ] More pointer, string, recursion, and file-handling exercises
- [ ] More sorting algorithms and complexity analysis
- [x] Portfolio learning implementations for Bus Reservation and Inventory Management (separate from original coursework submissions)

The checklist reports what is present in this repository today. Planned topics and projects are not presented as completed work.

## Compile and run

Install a C++17 compiler such as GCC.

Example:
```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic basics/input_output.cpp -o input_output
```

Run on Windows:
```bash
input_output.exe
```

Run on Linux/macOS:
```bash
./input_output
```

Change the source path and output name for another program. Each `.cpp` file has its own `main()`, so compile one source file at a time.

## Code conventions

- Keep each example focused on one concept.
- Use clear file and folder names.
- Prefer standard, portable C++.
- Check input where practical and release dynamically allocated memory.
- Add explanations and sample output as the repository grows.

## About me

**Muhammad Ali Abid**  
BS Artificial Intelligence Student · BZU Multan

- GitHub: [@ali-abid-ai](https://github.com/ali-abid-ai)
- Portfolio: [ali-abid-ai.github.io/ali-ai-portfolio](https://ali-abid-ai.github.io/ali-ai-portfolio/)

---

This is an evolving educational repository. I will add and mark new topics as I study, practise, and test them.
