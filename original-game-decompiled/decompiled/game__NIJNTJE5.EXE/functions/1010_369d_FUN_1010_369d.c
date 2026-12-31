
/* ==== FUN_1010_369d @ 1010:369d ==== 
 * signature: undefined __cdecl16far FUN_1010_369d(undefined4 param_1, undefined4 * param_2)
 * body: 1010:369d-1010:36f6
 */

void __cdecl16far FUN_1010_369d(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x36b5;
  FUN_1010_34b3(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined4 *)&uStack_10;
  puStack_e = &stack0xfffe;
  uVar2 = GETCLIPBOARDDATA(0x1010,3);
  uVar3 = GETCLIPBOARDDATA(0x13b0,9);
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  (*(code *)*puVar1)(0x13b0,param_2,uVar3,uVar2,3);
  DAT_1078_0c28 = (undefined4 *)param_2;
  FUN_1010_346a(param_1);
  return;
}


