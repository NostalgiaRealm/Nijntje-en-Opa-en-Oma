
/* ==== FUN_1008_1161 @ 1008:1161 ==== 
 * signature: undefined __stdcall16far FUN_1008_1161(undefined4 param_1, undefined1 param_2)
 * body: 1008:1161-1008:1373
 */

void __stdcall16far FUN_1008_1161(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte local_282 [256];
  undefined1 local_182 [256];
  undefined1 local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0x116c;
  FUN_1070_288e();
  DAT_1078_0d24 = 0;
  puVar5 = local_182;
  uVar6 = (undefined1)unaff_SS;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)FUN_1070_113f,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1070_3483((byte *)0x1070114b,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 400),0);
  FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 400) + 0x9c),5);
  puVar5 = local_182;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x10701150,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1070_3483((byte *)0x1070114b,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x8e),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  DAT_1078_0d26 = 0xffff;
  DAT_1078_0d28 = 0xff;
  puVar5 = local_182;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1008_0506(iVar2,uVar3,(byte *)0x1050114b,0x61,DAT_1078_0d2a,DAT_1078_0d2c,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar2 + 0x180),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x180) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
  puVar5 = local_182;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1008_0506(iVar2,uVar3,(byte *)0x1028114b,0x62,DAT_1078_0d2a,DAT_1078_0d2c,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar2 + 0x1b8),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x1b8) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar2 + 0x1b8));
  DAT_1078_104e = 0;
  puVar5 = local_182;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1008_0506(iVar2,uVar3,(byte *)0x1028115c,0x61,DAT_1078_0d2a,DAT_1078_0d2c,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  cVar1 = FUN_1070_08e6((byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  if (cVar1 != '\0') {
    puVar5 = local_82;
    pbVar4 = local_282;
    uVar7 = uVar6;
    uVar9 = uVar8;
    FUN_1008_0506(iVar2,uVar3,(byte *)0x1070115c,0x61,DAT_1078_0d2a,DAT_1078_0d2c,
                  (byte *)CONCAT22(unaff_SS,pbVar4));
    FUN_1070_29bf((byte *)CONCAT22(unaff_SS,pbVar4),
                  (undefined2 *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
    FUN_1070_2a03(8,(uint *)CONCAT13(uVar8,CONCAT12(uVar6,local_82)));
    FUN_1070_2852();
    while( true ) {
      FUN_1070_384e(CONCAT13(uVar8,CONCAT12(uVar6,local_82)));
      cVar1 = FUN_1070_2852();
      if (cVar1 != '\0') break;
      DAT_1078_104e = DAT_1078_104e + 1;
      FUN_1070_2aee((uint *)0x0,1,DAT_1078_104e * 8 + 0xd26,0x1078,
                    CONCAT13(uVar8,CONCAT12(uVar6,local_82)));
      FUN_1070_2852();
    }
    FUN_1070_2a84((uint *)CONCAT13(uVar8,CONCAT12(uVar6,local_82)));
    FUN_1070_2852();
  }
  FUN_1008_1430(param_1);
  return;
}


