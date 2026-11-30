# C-Practice

Small C programs I wrote while learning the language, grouped by topic, from basic to advanced. Each folder contains one `main.c`.

Every program folder has its own mini README with a description, the concepts it covers and run instructions.

## Topics

| Topic | Programs |
|-------|----------|

## Run

Requires `gcc` (or any C compiler). From a program's folder:

```bash
gcc main.c -o app
./app
```

The file I/O programs read and write text files in the folder they are run from, so run them from inside their own folder. Sample input files (`data.txt`, `gymembers.txt`) are included. `write-file` and `copy-file` create their output files when run.
