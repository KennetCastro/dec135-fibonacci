; void print(char* src, int length)
%macro print 2
    mov rax, 1                  ; sys_write
    mov rdi, 1                  ; stdout
    mov rsi, %1                 ; src
    mov rdx, %2                 ; length
    syscall
%endmacro

; void exit(int exit_code)
%macro exit 1
    mov rax, 60                 ; sys_exit
    mov rdi, %1                 ; exit_code
    syscall
%endmacro

