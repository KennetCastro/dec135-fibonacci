# Serie Fibonacci

## Ensamblado

```
nasm -isrc/ -f elf64 src/serie-fibonacci.asm -o build/serie-fibonacci.o
ld build/serie-fibonacci.o -o bin/serie-fibonacci
```

## Ejecución

```
./bin/serie-fibonacci
```

