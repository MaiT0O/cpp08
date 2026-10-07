*This project has been created as part of the 42 curriculum by ebansse.*

# C++ Module 08: Templated Containers, Iterators, Algorithms

Exercises on the **STL**: containers, iterators and algorithms from `<algorithm>`.

| Exercise | Program | Topic |
|---|---|---|
| `ex00` | `find` | `easyfind(container, value)`: a function template that finds the first occurrence of an integer in any STL container with `std::find`, and throws if the value isn't there |
| `ex01` | `Span` | `Span`: stores up to N integers (one at a time or from an iterator range) and computes `shortestSpan()` and `longestSpan()`. It throws when the span is full or holds fewer than 2 numbers |
| `ex02` | `Mutant` | `MutantStack<T>`: a `std::stack` that can be iterated, by exposing the iterators of the container it wraps |

## Build & run

```bash
cd ex01 && make
./Span
```

All exercises compile with `c++ -Wall -Wextra -Werror -std=c++98`.

## Concepts covered

- Sequence containers (`std::vector`, `std::list`, `std::deque`) and container adapters (`std::stack`)
- Iterators, iterator ranges and `typename T::iterator`
- Standard algorithms: `std::find`, `std::sort`
- Extending a standard container through inheritance
