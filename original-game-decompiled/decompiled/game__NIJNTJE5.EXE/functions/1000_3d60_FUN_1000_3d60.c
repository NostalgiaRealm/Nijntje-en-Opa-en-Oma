
/* ==== FUN_1000_3d60 @ 1000:3d60 ==== 
 * signature: uint __stdcall16far FUN_1000_3d60(undefined4 param_1, char param_2, byte * param_3, byte * param_4)
 * body: 1000:3d60-1000:3d99
 */

uint __stdcall16far FUN_1000_3d60(undefined4 param_1,char param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  FUN_1070_288e();
  uVar3 = FUN_1000_3c6f(param_1,(int)param_2,(int)param_2 >> 0xf,param_3,param_4);
  uVar1 = (uint)uVar3 | (uint)(uVar3 >> 0x10);
  uVar2 = uVar1 & 0xff00;
  if (uVar1 != 0) {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


