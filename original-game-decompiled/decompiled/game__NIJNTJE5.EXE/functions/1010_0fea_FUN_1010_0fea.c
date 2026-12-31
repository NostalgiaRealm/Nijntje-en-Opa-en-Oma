
/* ==== FUN_1010_0fea @ 1010:0fea ==== 
 * signature: undefined __stdcall16far FUN_1010_0fea(undefined4 param_1, undefined1 param_2)
 * body: 1010:0fea-1010:12fe
 */

void __stdcall16far FUN_1010_0fea(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte local_482 [256];
  byte local_382 [256];
  byte local_282 [256];
  undefined1 local_182 [256];
  undefined1 local_82 [124];
  undefined2 uStack_6;
  
  uStack_6 = 0xff5;
  FUN_1070_288e();
  DAT_1078_16c8 = 0;
  puVar7 = local_182;
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x10700fc4,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x10700fd3,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0xa0),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x194),0);
  FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x194) + 0x9c),5);
  puVar7 = local_182;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  pbVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar6),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x10700fd3,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x1c0) + 0x8e),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  puVar7 = local_182;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  pbVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar6),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x10700fd3,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar2 + 0x180),
                (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  *(undefined1 *)((int)*(undefined4 *)(iVar2 + 0x180) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
  DAT_1078_1d16 = 0;
  DAT_1078_1d10 = 0;
  DAT_1078_1d12 = 0;
  DAT_1078_1d14 = 0;
  puVar7 = local_182;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  pbVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar6),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x10700fe0,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  cVar1 = FUN_1070_08e6((byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  if (cVar1 != '\0') {
    puVar7 = local_82;
    pbVar6 = local_382;
    uVar3 = unaff_SS;
    uVar9 = uVar8;
    uVar11 = uVar10;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT22(uVar3,pbVar6));
    pbVar4 = local_482;
    uVar5 = unaff_SS;
    FUN_1070_0734();
    FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar4),(byte *)CONCAT22(uVar3,pbVar6));
    FUN_1070_3483((byte *)0x10700fe0,(byte *)CONCAT22(uVar3,pbVar6));
    FUN_1070_29bf((byte *)CONCAT22(uVar3,pbVar6),
                  (undefined2 *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    FUN_1070_2a03(8,(uint *)CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
    FUN_1070_2852();
    while( true ) {
      FUN_1070_384e(CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
      cVar1 = FUN_1070_2852();
      if (cVar1 != '\0') break;
      DAT_1078_1d10 = DAT_1078_1d10 + 1;
      FUN_1070_2aee((uint *)0x0,1,(undefined1 *)&DAT_1078_16c8 + DAT_1078_1d10 * 8,0x1078,
                    CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
      FUN_1070_2852();
    }
    FUN_1070_2a84((uint *)CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
    FUN_1070_2852();
  }
  puVar7 = local_182;
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  pbVar6 = local_282;
  uVar5 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar5,pbVar6),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x10700fe5,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  cVar1 = FUN_1070_08e6((byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  if (cVar1 != '\0') {
    puVar7 = local_82;
    pbVar6 = local_382;
    uVar5 = unaff_SS;
    uVar9 = uVar8;
    uVar11 = uVar10;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar6));
    FUN_1070_3483((byte *)0x10700fd8,(byte *)CONCAT22(uVar5,pbVar6));
    pbVar4 = local_482;
    FUN_1070_0734();
    FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar4),(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1070_3483((byte *)0x10700fe5,(byte *)CONCAT22(uVar5,pbVar6));
    FUN_1070_29bf((byte *)CONCAT22(uVar5,pbVar6),
                  (undefined2 *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    FUN_1070_2a03(8,(uint *)CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
    FUN_1070_2852();
    while( true ) {
      FUN_1070_384e(CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
      cVar1 = FUN_1070_2852();
      if (cVar1 != '\0') break;
      DAT_1078_1d12 = DAT_1078_1d12 + 1;
      FUN_1070_2aee((uint *)0x0,1,DAT_1078_1d12 * 8 + 0x19e8,0x1078,
                    CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
      FUN_1070_2852();
    }
    FUN_1070_2a84((uint *)CONCAT13(uVar10,CONCAT12(uVar8,local_82)));
    FUN_1070_2852();
  }
  FUN_1010_1c2e(param_1);
  return;
}


