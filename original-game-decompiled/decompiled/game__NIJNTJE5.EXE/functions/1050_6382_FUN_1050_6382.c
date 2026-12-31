
/* ==== FUN_1050_6382 @ 1050:6382 ==== 
 * signature: undefined __stdcall16far FUN_1050_6382(undefined4 param_1, char param_2)
 * body: 1050:6382-1050:63c7
 */

void __stdcall16far FUN_1050_6382(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  if (param_2 != *(char *)(iVar2 + 0x12)) {
    FUN_1050_5892(param_1,param_2,*(int *)(iVar2 + 0x10),*(int *)(iVar2 + 0xe),*(int *)(iVar2 + 0xc)
                  ,*(int *)(iVar2 + 10));
    FUN_1050_3f84(param_1);
  }
  return;
}


