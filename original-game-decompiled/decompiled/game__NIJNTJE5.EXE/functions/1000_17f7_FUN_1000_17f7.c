
/* ==== FUN_1000_17f7 @ 1000:17f7 ==== 
 * signature: undefined __stdcall16far FUN_1000_17f7(undefined4 * param_1)
 * body: 1000:17f7-1000:18ad
 */

void __stdcall16far FUN_1000_17f7(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  
  FUN_1070_288e();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)((undefined4 *)param_1)[0x61];
  uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar3 = (undefined4 *)puVar2;
  puVar8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar5 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar8,uVar5,*(undefined2 *)((int)puVar3 + 0x22));
  puVar1 = (undefined2 *)((int)*puVar8 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar8,uVar5,*(undefined2 *)(puVar3 + 9));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar3[0x31] + 8);
  (*(code *)*puVar1)();
  FUN_1070_3953(puVar8);
  *(undefined1 *)(puVar3 + 0x32) = 0x17;
  FUN_1028_06c4(puVar2);
  while( true ) {
    cVar4 = FUN_1028_26f3(((undefined4 *)param_1)[0x61]);
    if (cVar4 == '\0') break;
    FUN_1060_6e05(DAT_1078_2006);
  }
  FUN_1060_54a6(param_1);
  return;
}


