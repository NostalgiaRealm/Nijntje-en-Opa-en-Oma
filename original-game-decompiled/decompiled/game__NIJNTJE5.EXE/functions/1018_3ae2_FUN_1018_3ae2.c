
/* ==== FUN_1018_3ae2 @ 1018:3ae2 ==== 
 * signature: undefined2 __stdcall16near FUN_1018_3ae2(void)
 * body: 1018:3ae2-1018:3b04
 */

undefined2 FUN_1018_3ae2(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  
  FUN_1070_288e();
  iVar3 = 0;
  pcVar1 = (code *)swi(0x2f);
  uVar2 = (*pcVar1)();
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(0x2f);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


