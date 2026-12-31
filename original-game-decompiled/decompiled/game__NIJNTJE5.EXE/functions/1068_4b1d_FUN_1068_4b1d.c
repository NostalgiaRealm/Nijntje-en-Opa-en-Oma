
/* ==== FUN_1068_4b1d @ 1068:4b1d ==== 
 * signature: undefined __stdcall16far FUN_1068_4b1d(undefined4 * param_1, undefined4 param_2)
 * body: 1068:4b1d-1068:4b7f
 */

void __stdcall16far FUN_1068_4b1d(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar4 = param_2;
  puVar2 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_502a(param_2,'\0');
  FUN_1068_4a5d(param_1,param_2);
  FUN_1068_4fc9(param_2,'\0');
  puVar1 = (undefined2 *)((int)*param_1 + 0x20);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_1068,param_1,0x4b1c,(undefined2 *)&DAT_1078_1068,
                     (int)*(undefined4 *)((int)param_2 + 8),
                     (int)((ulong)*(undefined4 *)((int)param_2 + 8) >> 0x10),(int)param_2,
                     (char)((ulong)param_2 >> 0x10),puVar2,uVar3,uVar4);
  return;
}


