
/* ==== FUN_1048_20df @ 1048:20df ==== 
 * signature: uint __stdcall16far FUN_1048_20df(undefined4 param_1)
 * body: 1048:20df-1048:20f9
 */

uint __stdcall16far FUN_1048_20df(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if ((*(byte *)((int)param_1 + 0x26) & 0x40) == 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


