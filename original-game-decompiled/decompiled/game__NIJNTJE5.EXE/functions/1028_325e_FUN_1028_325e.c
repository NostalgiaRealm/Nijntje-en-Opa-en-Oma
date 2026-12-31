
/* ==== FUN_1028_325e @ 1028:325e ==== 
 * signature: undefined2 __stdcall16far FUN_1028_325e(undefined4 param_1)
 * body: 1028:325e-1028:328d
 */

undefined2 __stdcall16far FUN_1028_325e(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x12) == -1) {
    FUN_1028_352a(param_1);
  }
  return *(undefined2 *)((int)param_1 + 0x12);
}


