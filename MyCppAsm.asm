.686
.MODEL FLAT, C
.STACK
.DATA
msgCaption  DB "The programm use FreeImage.Library - FreeImage.sourceforge.net",0

;-----------Local data------------------------------
helloFormat BYTE "Hello, %s!", 10, 13, 0
.CODE
;-----------External usage--------------------------
EXTRN  printf : proc;// we'll use printf
;-----------Function definitions--------------------

EXTERN _imp__MessageBoxA@16 : dword
EXTERN GetMsgBoxType : PROC




sayHello PROC
; ECX = address for the string for the message box
	push	ecx
	call	GetMsgBoxType
	pop		ecx
	pop		edx						; return address
	push	eax						; uType
	lea		eax, [msgCaption]
	push	eax						; lpCaption
	push	ecx						; lpText
	push	0						; hWnd
	push	edx						; return address
	jmp		[_imp__MessageBoxA@16]







sayHello ENDP

END