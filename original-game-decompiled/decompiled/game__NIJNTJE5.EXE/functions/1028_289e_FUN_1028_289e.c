
/* ==== FUN_1028_289e @ 1028:289e ==== 
 * signature: uint __stdcall16near FUN_1028_289e(void)
 * body: 1028:289e-1028:28cb
 */

uint FUN_1028_289e(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1070_288e();
  uVar1 = ISBADWRITEPTR(0x1070,0x28a9,0);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


