# Timed Lyrics

A small C++ console program that prints lyrics one character at a time, with adjustable pauses between lines.

The included `scarylyrics.cpp` program displays the lyrics at timed intervals using the standard C++ library.

## Requirements

- A C++ compiler that supports C++11 or later
- The standard library headers `<iostream>`, `<string>`, `<thread>`, and `<chrono>`

## Build and run

With `g++`, compile `scarylyrics.cpp` and run the resulting executable:

```bash
g++ scarylyrics.cpp -o lyrics
./lyrics
```

On Windows:

```powershell
g++ scarylyrics.cpp -o lyrics.exe
.\lyrics.exe
```

## Adjusting the timing

Each line uses this format:

```cpp
lyrics("Your lyric line", CharacterDelay, LineDelay);
```

- `CharacterDelay` is the pause **between characters**, in milliseconds.
- `LineDelay` is the pause **after the line finishes printing**, in milliseconds.
- The first `sleep_for` in `main` delays the start of the lyrics.

For example:

```cpp
lyrics("Hello there", 50, 1000);
```

This prints each character about 50 milliseconds apart, then waits 1 second before continuing.

Timing may vary slightly depending on the computer and console.