
/* ==== FUN_1028_0598 @ 1028:0598 ==== 
 * signature: undefined __stdcall16far FUN_1028_0598(undefined4 * param_1, char param_2)
 * body: 1028:0598-1028:05c3
 */

void __stdcall16far FUN_1028_0598(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0x96)) {
    *(char *)((int)(undefined4 *)param_1 + 0x96) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}


