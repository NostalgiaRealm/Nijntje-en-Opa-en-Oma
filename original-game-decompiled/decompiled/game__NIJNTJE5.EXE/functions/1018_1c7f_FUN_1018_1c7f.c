
/* ==== FUN_1018_1c7f @ 1018:1c7f ==== 
 * signature: undefined __stdcall16far FUN_1018_1c7f(undefined4 * param_1, int param_2)
 * body: 1018:1c7f-1018:1ca8
 */

void __stdcall16far FUN_1018_1c7f(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(int *)((int)(undefined4 *)param_1 + 0xbdb)) {
    *(int *)((int)(undefined4 *)param_1 + 0xbdb) = param_2;
    FUN_1058_2279(param_1);
  }
  return;
}


