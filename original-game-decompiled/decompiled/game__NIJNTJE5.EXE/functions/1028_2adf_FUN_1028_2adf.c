
/* ==== FUN_1028_2adf @ 1028:2adf ==== 
 * signature: undefined4 __stdcall16far FUN_1028_2adf(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1028:2adf-1028:2b2b
 */

undefined4 __stdcall16far
FUN_1028_2adf(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  
  FUN_1070_288e();
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_178a(param_1,'\0');
  *(undefined2 *)((int)param_1 + 0x2b) = param_3;
  *(undefined2 *)((int)param_1 + 0x2d) = param_4;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


