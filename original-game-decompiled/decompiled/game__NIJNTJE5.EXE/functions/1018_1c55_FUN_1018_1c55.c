
/* ==== FUN_1018_1c55 @ 1018:1c55 ==== 
 * signature: undefined __stdcall16far FUN_1018_1c55(undefined4 * param_1, char param_2)
 * body: 1018:1c55-1018:1c7e
 */

void __stdcall16far FUN_1018_1c55(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((undefined4 *)param_1 + 0x2f5)) {
    *(char *)((undefined4 *)param_1 + 0x2f5) = param_2;
    FUN_1058_2279(param_1);
  }
  return;
}


