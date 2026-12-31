
/* ==== TGraphic_virtual_30 @ 1050:4008 ==== 
 * signature: undefined __stdcall16near TGraphic_virtual_30(undefined2 param_1, undefined4 * param_2, byte * param_3)
 * body: 1050:4008-1050:4054
 */

void TGraphic_virtual_30(undefined2 param_1,undefined4 *param_2,byte *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_241e(&UNK_1068_04bb,'\x01',0,param_3);
  DAT_1078_0c28 = (undefined4 *)&stack0xfff2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x38);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_1068,param_2,(undefined4 *)puVar2,
                     (int)((ulong)puVar2 >> 0x10));
  DAT_1078_0c28 = (undefined4 *)param_2;
  FUN_1070_3953(puVar2);
  return;
}


