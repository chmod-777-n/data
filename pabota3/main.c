.file	"main.c"
	.text
	.globl	gety
	.type	gety, @function
gety:
.LFB0:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	movl	%edi, -20(%rbp)
	cmpl	$0, -20(%rbp)
	jg	.L2
	movl	-20(%rbp), %eax
	negl	%eax
	movl	%eax, -4(%rbp)
	jmp	.L3
.L2:
	cmpl	$0, -20(%rbp)
	jle	.L4
	cmpl	$1, -20(%rbp)
	jg	.L4
	movl	$1, %eax
	subl	-20(%rbp), %eax
	movl	-20(%rbp), %edx
	subl	$1, %edx
	imull	%edx, %eax
	movl	%eax, -4(%rbp)
	jmp	.L3
.L4:
	cmpl	$1, -20(%rbp)
	jle	.L3
	movl	-20(%rbp), %eax
	subl	$3, %eax
	movl	%eax, -4(%rbp)
.L3:
	movl	-4(%rbp), %eax
	popq	%rbp
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	gety, .-gety
	.ident	"GCC: (GNU) 13.2.1 20240128 (ALT Sisyphus 13.2.1-alt3)"
	.section	.note.GNU-stack,"",@progbits
