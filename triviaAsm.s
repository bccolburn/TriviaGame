        .intel_syntax noprefix
        .text
        .global compareAns
compareAns:
        push    rbp
        mov     rbp, rsp
        jmp     .testAns

.set0:
        mov     rax, 0
        jmp     .done

.set1:
        mov     rax, 1
        jmp     .done

.testAns:
        cmp     rdi, rsi
        jz      .set1
        jmp     .set0
.done:
        pop     rbp
        ret
