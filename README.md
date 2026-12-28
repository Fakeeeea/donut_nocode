# Donut Nocode

A revisited version of Andy Sloane's donut code with empty function bodies.

<p align="center">
    <img src="assets/donut_preview.png">
</p>

## How does it work if all function bodies are empty?

C99+ allows for variable-length arrays, and you can place these in function parameters.
While the compiler treats the VLA as a plain pointer, gcc and clang will still
evaluate a non-constant expression each time the function is called.

Therefore, we make each expression a chain of comma expressions, inside which
expressions are evaluated left to right, all of them are run,
but only the value of the
rightmost one is kept. That value is the array size, which is always `1`.

Loops are replaced by recursion, `if` statements by ternaries, and the VLA's
behavior is exploited in main too, where our VLA is `argv`. As the animation
recurses forever, build with optimizations (-O2) to avoid a stack overflow.

## Building, running

You need CMake 3.13 or newer, GCC or Clang, and a Unix-like system.

```sh
cmake -S . -B build
cmake --build build
./build/donut_nocode
```

Ctrl+C to quit.

## References

Ryan Baker video explaining such behavior:
- https://www.youtube.com/watch?v=EulGIjckeGY

Andy Sloane's donut code:
- https://www.a1k0n.net/2006/09/15/obfuscated-c-donut.html