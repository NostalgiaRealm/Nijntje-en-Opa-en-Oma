
/* ==== FUN_1060_1554 @ 1060:1554 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_1554(void)
 * body: 1060:1554-1060:15d2
 */

undefined2 __stdcall16far FUN_1060_1554(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined1 local_1e [26];
  undefined2 local_4;
  
  DAT_1078_0a1c = DAT_1078_0c5c;
  uVar3 = DAT_1078_0a2a;
  iVar1 = GETCLASSINFO(unaff_CS,local_1e,unaff_SS,DAT_1078_0a28,DAT_1078_0a2a);
  if (iVar1 == 0) {
    uVar3 = 0x1078;
    REGISTERCLASS(0x13b0,0xa12);
  }
  local_4 = CREATEWINDOW(0x13b0,0,0,DAT_1078_0c5c,0,0,0,0,0,0,0,0,0xa3a,0x1078,DAT_1078_0a28,
                         DAT_1078_0a2a,uVar3);
  uVar3 = 0xfffc;
  puVar2 = FUN_1060_13f0();
  SETWINDOWLONG((undefined2 *)&DAT_1078_1060,puVar2,uVar3);
  return local_4;
}


