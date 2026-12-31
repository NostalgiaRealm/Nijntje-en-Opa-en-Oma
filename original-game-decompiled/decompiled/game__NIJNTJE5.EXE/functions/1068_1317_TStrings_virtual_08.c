
/* ==== TStrings_virtual_08 @ 1068:1317 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_08(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:1317-1068:1372;1068:1380-1068:1393
 */

void __stdcall16far TStrings_virtual_08(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_1070_3c29(0x2f9,(undefined2 *)&DAT_1078_1068,(undefined4 *)CONCAT22(param_3,param_2));
  if ((char)iVar2 != '\0') {
    FUN_1068_1394(param_1);
    DAT_1078_0c28 = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)((undefined2 *)&DAT_1078_1068,param_1);
    puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
    puVar3 = param_1;
    (*(code *)*puVar1)((undefined2 *)&DAT_1078_1068,param_1,param_2,param_3);
    DAT_1078_0c28 = (undefined4 *)puVar3;
    FUN_1068_1404(param_1);
    return;
  }
  TPersistent_virtual_08(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  return;
}


