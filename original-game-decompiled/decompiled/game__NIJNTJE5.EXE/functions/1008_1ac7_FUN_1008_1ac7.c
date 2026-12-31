
/* ==== FUN_1008_1ac7 @ 1008:1ac7 ==== 
 * signature: undefined __stdcall16far FUN_1008_1ac7(undefined4 * param_1)
 * body: 1008:1ac7-1008:1c14
 */

void __stdcall16far FUN_1008_1ac7(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  bVar4 = FUN_1008_063d(param_1);
  if (!bVar4) {
    uVar8 = (undefined2)((ulong)puVar6[0x60] >> 0x10);
    iVar2 = (int)puVar6[0x60];
    puVar9 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar5 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar3 = (undefined4 *)puVar9;
    puVar1 = (undefined2 *)((int)*puVar9 + 0x28);
    (*(code *)*puVar1)(0x1050,puVar3,uVar5,(char)*(undefined2 *)(iVar2 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar9 + 0x24);
    (*(code *)*puVar1)(0x1050,puVar3,uVar5,*(undefined2 *)(iVar2 + 0x24));
    puVar10 = (undefined4 *)*(undefined4 *)(iVar2 + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar10 + 8);
    (*(code *)*puVar1)(0x50,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),puVar3,uVar5);
    FUN_1070_3953(puVar9);
    *(undefined1 *)(iVar2 + 200) = 0x17;
    uVar8 = (undefined2)((ulong)puVar6[0x6e] >> 0x10);
    iVar2 = (int)puVar6[0x6e];
    puVar10 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar5 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar1 = (undefined2 *)((int)*puVar10 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar10,uVar5,(char)*(undefined2 *)(iVar2 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar10 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar10,uVar5,*(undefined2 *)(iVar2 + 0x24));
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0xc4) + 8);
    (*(code *)*puVar1)();
    FUN_1070_3953(puVar10);
    *(undefined1 *)(iVar2 + 200) = 0x17;
    FUN_1028_06c4((undefined4 *)puVar6[0x60]);
    FUN_1028_06c4((undefined4 *)puVar6[0x6e]);
    while (bVar4 = FUN_1008_063d(param_1), bVar4) {
      FUN_1060_6e05(DAT_1078_2006);
    }
    FUN_1060_54a6(param_1);
  }
  return;
}


