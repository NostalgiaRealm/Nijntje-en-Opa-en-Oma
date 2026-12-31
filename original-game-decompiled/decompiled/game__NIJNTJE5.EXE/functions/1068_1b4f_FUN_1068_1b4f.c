
/* ==== FUN_1068_1b4f @ 1068:1b4f ==== 
 * signature: undefined4 __stdcall16far FUN_1068_1b4f(undefined4 param_1, char param_2)
 * body: 1068:1b4f-1068:1b91
 */

undefined4 __stdcall16far FUN_1068_1b4f(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar2 = FUN_1070_3924(0x272,(undefined2 *)&DAT_1078_1068,'\x01');
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 6) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 8) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


