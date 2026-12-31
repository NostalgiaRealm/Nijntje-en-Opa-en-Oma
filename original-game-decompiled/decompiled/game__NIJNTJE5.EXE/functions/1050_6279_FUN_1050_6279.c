
/* ==== FUN_1050_6279 @ 1050:6279 ==== 
 * signature: undefined __stdcall16far FUN_1050_6279(undefined4 param_1, int param_2)
 * body: 1050:6279-1050:6315;1050:6328-1050:633b
 */

void __stdcall16far FUN_1050_6279(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 0xc) != param_2) {
    FUN_1050_5c34(param_1);
    if (*(int *)(iVar3 + 4) == 1) {
      local_4 = *(undefined2 *)(iVar3 + 10);
      *(undefined2 *)(iVar3 + 10) = 0;
    }
    else {
      local_4 = FUN_1050_544f();
    }
    uVar2 = DAT_1078_0c28;
    DAT_1078_0c28 = &stack0xffe2;
    FUN_1050_5eef(param_1,0,0,*(undefined1 *)(iVar3 + 0x12),*(undefined2 *)(iVar3 + 0x10),
                  *(undefined2 *)(iVar3 + 0xe),param_2,local_4);
    DAT_1078_0c28 = (undefined1 *)uVar2;
    FUN_1050_3f84(param_1);
  }
  return;
}


