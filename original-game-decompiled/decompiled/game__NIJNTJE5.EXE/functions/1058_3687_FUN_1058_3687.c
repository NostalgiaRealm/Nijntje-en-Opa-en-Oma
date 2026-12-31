
/* ==== FUN_1058_3687 @ 1058:3687 ==== 
 * signature: undefined __stdcall16far FUN_1058_3687(undefined4 param_1)
 * body: 1058:3687-1058:36ab
 */

void __stdcall16far FUN_1058_3687(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(int *)(iVar1 + 0xaa) = *(int *)(iVar1 + 0xaa) + -1;
  if ((*(int *)(iVar1 + 0xaa) == 0) && ((*(byte *)(iVar1 + 0x28) & 0x10) != 0)) {
    FUN_1058_36ac(param_1);
  }
  return;
}


