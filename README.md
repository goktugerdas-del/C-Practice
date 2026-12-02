# C-Practice

Small C programs I write while learning the language. They are grouped by topic, from easy to harder. Each program has its own folder with a `main.c` and a short README.

## Topics

| Topic | Programs |
|-------|----------|
| `02-conditions` | `age-check`, `square` |
| `03-loops` | `count-pos-neg-zero`, `even-odd-sum`, `factorial`, `largest-number`, `product`, `pyramid` |
| `04-arrays` | `array-average`, `grades-2d-array`, `sorting` |
| `05-strings` | `letter-count`, `reverse-string`, `word-count` |
| `06-functions` | `array-sum`, `combination`, `sort-with-pointers`, `text-scroll` |
| `07-structs-and-classes` | `age-calculator`, `cars-array`, `struct-pointer`, `typedef` |
| `09-file-io` | `append-file`, `copy-file`, `read-file`, `write-file` |
| `10-mini-projects` | `calculator`, `gym-membership` |

## How to run

You need a C compiler like `gcc`. Go into a program's folder and run:

```bash
gcc main.c -o app
./app
```

A few programs read or write text files (the ones in `09-file-io` and the gym membership project), so run them from inside their own folder. I added small sample files so they work right away.
