
/* ==== FUN_1048_20bc @ 1048:20bc ==== 
 * signature: undefined __stdcall16far FUN_1048_20bc(undefined4 * param_1, char param_2)
 * body: 1048:20bc-1048:20de
 */

void __stdcall16far FUN_1048_20bc(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x93) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x93) = param_2;
    FUN_1048_1fca(param_1);
  }
  return;
}


