
/* ==== FUN_1068_2345 @ 1068:2345 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_2345(undefined4 param_1, char param_2, undefined2 param_3)
 * body: 1068:2345-1068:2376
 */

undefined4 __stdcall16far FUN_1068_2345(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  *(undefined2 *)((int)param_1 + 4) = param_3;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


