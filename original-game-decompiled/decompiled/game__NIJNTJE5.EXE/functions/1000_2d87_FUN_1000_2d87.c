
/* ==== FUN_1000_2d87 @ 1000:2d87 ==== 
 * signature: undefined __stdcall16far FUN_1000_2d87(undefined4 * param_1)
 * body: 1000:2d87-1000:2ec4
 */

void __stdcall16far FUN_1000_2d87(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  bVar5 = FUN_1000_1f94(param_1);
  if (!bVar5) {
    puVar2 = (undefined4 *)((undefined4 *)param_1)[0x60];
    uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar3 = (undefined4 *)puVar2;
    puVar9 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar4 = (undefined4 *)puVar9;
    puVar1 = (undefined2 *)((int)*puVar9 + 0x28);
    (*(code *)*puVar1)(0x1050,puVar4,uVar8,(char)*(undefined2 *)((int)puVar3 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar9 + 0x24);
    (*(code *)*puVar1)(0x1050,puVar4,uVar8,*(undefined2 *)(puVar3 + 9));
    puVar10 = (undefined4 *)puVar3[0x31];
    puVar1 = (undefined2 *)((int)*puVar10 + 8);
    (*(code *)*puVar1)(0x50,(undefined4 *)puVar10,(int)((ulong)puVar10 >> 0x10),puVar4,uVar8);
    FUN_1070_3953(puVar9);
    *(undefined1 *)(puVar3 + 0x32) = 0x17;
    FUN_1028_06c4(puVar2);
    puVar2 = (undefined4 *)((undefined4 *)param_1)[0x65];
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar3 = (undefined4 *)puVar2;
    puVar10 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar1 = (undefined2 *)((int)*puVar10 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar10,uVar6,(char)*(undefined2 *)((int)puVar3 + 0x22))
    ;
    puVar1 = (undefined2 *)((int)*puVar10 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar10,uVar6,*(undefined2 *)(puVar3 + 9));
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar3[0x31] + 8);
    (*(code *)*puVar1)();
    FUN_1070_3953(puVar10);
    *(undefined1 *)(puVar3 + 0x32) = 0x17;
    FUN_1028_06c4(puVar2);
    while (bVar5 = FUN_1000_1f94(param_1), bVar5) {
      FUN_1060_6e05(DAT_1078_2006);
    }
    FUN_1060_54a6(param_1);
  }
  return;
}


