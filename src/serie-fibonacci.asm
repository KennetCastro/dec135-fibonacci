%include "utils.inc"

section .text
    global _start

_start:

    print msg, length
    exit 0

section .data
    msg db "Hola DEC135", 0
    length equ ($ - msg)

