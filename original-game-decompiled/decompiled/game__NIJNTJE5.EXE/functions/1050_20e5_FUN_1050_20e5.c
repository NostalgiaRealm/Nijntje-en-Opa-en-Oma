
/* ==== FUN_1050_20e5 @ 1050:20e5 ==== 
 * signature: undefined __stdcall16far FUN_1050_20e5(undefined4 param_1)
 * body: 1050:20e5-1050:213b
 */

void __stdcall16far FUN_1050_20e5(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 4) != 0) && ((*(byte *)(iVar1 + 6) & 0xf1) != *(byte *)(iVar1 + 6))) {
    SELECTOBJECT(unaff_CS,DAT_1078_1ef4);
    SELECTOBJECT(0x13b0,DAT_1078_1ef6);
    SELECTOBJECT(0x13b0,DAT_1078_1ef8);
    *(byte *)(iVar1 + 6) = *(byte *)(iVar1 + 6) & 0xf1;
  }
  return;
}


