
/* ==== FUN_1068_22dd @ 1068:22dd ==== 
 * signature: undefined __cdecl16far FUN_1068_22dd(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1068:22dd-1068:232f
 */

void __cdecl16far
FUN_1068_22dd(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_1068_28e4(&UNK_1068_055c,'\x01',0x1000,param_1,param_2);
  DAT_1078_0c28 = (undefined4 *)&stack0xffee;
  puVar2 = puVar1;
  FUN_1068_398f(puVar1,param_3,param_4);
  DAT_1078_0c28 = (undefined4 *)puVar2;
  FUN_1070_3953(puVar1);
  return;
}


