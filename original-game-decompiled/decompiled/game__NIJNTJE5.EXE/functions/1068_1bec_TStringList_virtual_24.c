
/* ==== TStringList_virtual_24 @ 1068:1bec ==== 
 * signature: int __stdcall16far TStringList_virtual_24(undefined4 * param_1, byte * param_2)
 * body: 1068:1bec-1068:1c2d;1068:1c30-1068:1c84
 */

int __stdcall16far TStringList_virtual_24(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3 + 10) == '\0') {
    local_4 = *(int *)((int)*(undefined4 *)((int)puVar3 + 6) + 8);
  }
  else {
    puVar5 = (undefined2 *)((int)*param_1 + 0x60);
    cVar1 = (*(code *)*puVar5)();
    if (cVar1 != '\0') {
      if (*(char *)((int)puVar3 + 0xb) == '\0') {
        return local_4;
      }
      if (*(char *)((int)puVar3 + 0xb) == '\x02') {
        FUN_1068_0bb1(0xf00d);
      }
    }
  }
  puVar5 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar9 = param_1;
  (*(code *)*puVar5)();
  iVar8 = local_4;
  puVar5 = FUN_1068_1ae5(0,0,param_2);
  puVar2 = (undefined2 *)puVar5;
  uVar7 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar6 = FUN_1068_0d6f((undefined4 *)*(undefined4 *)((int)puVar3 + 6));
  FUN_1068_0e76(puVar6,puVar2,uVar7,iVar8);
  puVar5 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar5)((undefined2 *)&DAT_1078_1068,param_1,puVar9);
  return local_4;
}


