
/* ==== FUN_1068_0a05 @ 1068:0a05 ==== 
 * signature: undefined __stdcall16far FUN_1068_0a05(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1068:0a05-1068:0a3a
 */

void __stdcall16far
FUN_1068_0a05(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1068_09b0(&UNK_1068_09a6,'\x01',param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_1068_0bfa(DAT_1078_0b12,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


