
/* ==== FUN_1050_67d9 @ 1050:67d9 ==== 
 * signature: undefined __stdcall16far FUN_1050_67d9(undefined4 param_1)
 * body: 1050:67d9-1050:6879;1050:688e-1050:68a2
 */

void __stdcall16far FUN_1050_67d9(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_c [6];
  undefined4 local_6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar5 = (int)uVar1;
  if (*(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 8) == 0) {
    if (*(int *)(iVar5 + 10) == 0) {
      FUN_1050_2454();
    }
    local_6 = (undefined4 *)FUN_1070_3924(0x4f3,(undefined2 *)&DAT_1078_1068,'\x01');
    DAT_1078_0c28 = &stack0xffe8;
    iVar3 = FUN_1050_66f0(param_1);
    if (iVar3 == DAT_1078_1efa) {
      FUN_1070_38cc(0,6,(undefined1 *)CONCAT22(unaff_SS,local_c));
      uVar4 = 0;
      FUN_1068_2281(local_6,6,0);
      DAT_1078_0c28 = (undefined1 *)uVar4;
      puVar2 = local_6;
    }
    else {
      uVar4 = FUN_1050_66f0(param_1);
      FUN_1050_3972();
      DAT_1078_0c28 = (undefined1 *)uVar4;
      puVar2 = local_6;
    }
    local_6._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
    local_6._0_2_ = (undefined4 *)puVar2;
    *(undefined2 *)(iVar5 + 6) = (undefined4 *)local_6;
    *(undefined2 *)(iVar5 + 8) = local_6._2_2_;
  }
  return;
}


