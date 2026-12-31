
/* ==== FUN_1000_25e0 @ 1000:25e0 ==== 
 * signature: undefined __stdcall16far FUN_1000_25e0(undefined4 param_1, undefined1 param_2)
 * body: 1000:25e0-1000:281a
 */

void __stdcall16far FUN_1000_25e0(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  byte *pbVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined2 uVar10;
  byte local_484 [256];
  byte local_384 [256];
  byte local_284 [256];
  byte local_184 [258];
  uint local_82 [62];
  undefined2 uStack_6;
  
  uStack_6 = 0x25eb;
  FUN_1070_288e();
  pbVar7 = local_184;
  uVar8 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1070_3483((byte *)0x107025bf,(byte *)CONCAT22(uVar8,pbVar7));
  pbVar5 = local_284;
  uVar6 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
  FUN_1070_3483((byte *)0x107025c7,(byte *)CONCAT22(uVar8,pbVar7));
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar3 + 0x180),(byte *)CONCAT22(uVar8,pbVar7));
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x180) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar3 + 0x180));
  pbVar7 = local_184;
  uVar8 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1070_3483((byte *)FUN_1070_25cc,(byte *)CONCAT22(uVar8,pbVar7));
  pbVar5 = local_284;
  uVar6 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
  FUN_1070_3483((byte *)0x107025c7,(byte *)CONCAT22(uVar8,pbVar7));
  FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar3 + 0x194),(byte *)CONCAT22(uVar8,pbVar7));
  *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x194) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar3 + 0x194));
  DAT_1078_169a = 0;
  DAT_1078_169c = 0;
  DAT_1078_169e = 0;
  DAT_1078_16a0 = 1;
  DAT_1078_16a2 = 0;
  DAT_1078_16a4 = 0;
  DAT_1078_16a6 = 0;
  DAT_1078_16a8 = 0;
  pbVar7 = local_184;
  uVar8 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar7));
  FUN_1070_3483((byte *)0x107025bf,(byte *)CONCAT22(uVar8,pbVar7));
  pbVar5 = local_284;
  uVar6 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
  FUN_1070_3483((byte *)0x107025db,(byte *)CONCAT22(uVar8,pbVar7));
  cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar8,pbVar7));
  if (cVar1 != '\0') {
    puVar9 = local_82;
    pbVar7 = local_384;
    uVar8 = unaff_SS;
    uVar10 = unaff_SS;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar7));
    FUN_1070_3483((byte *)0x107025bf,(byte *)CONCAT22(uVar8,pbVar7));
    pbVar5 = local_484;
    uVar6 = unaff_SS;
    FUN_1070_0734();
    FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
    FUN_1070_3483((byte *)0x107025db,(byte *)CONCAT22(uVar8,pbVar7));
    FUN_1070_29bf((byte *)CONCAT22(uVar8,pbVar7),(uint *)CONCAT22(uVar10,puVar9));
    FUN_1070_2a03(8,(uint *)CONCAT22(unaff_SS,local_82));
    FUN_1070_2852();
    while( true ) {
      FUN_1070_384e((uint *)CONCAT22(unaff_SS,local_82));
      cVar1 = FUN_1070_2852();
      if (cVar1 != '\0') break;
      DAT_1078_169a = DAT_1078_169a + 1;
      FUN_1070_2aee((uint *)0x0,1,DAT_1078_169a * 8 + 0x1052,0x1078,
                    (uint *)CONCAT22(unaff_SS,local_82));
      FUN_1070_2852();
    }
    FUN_1070_2a84((uint *)CONCAT22(unaff_SS,local_82));
    FUN_1070_2852();
    DAT_1078_16a2 = ((undefined2 *)&DAT_1078_1058)[DAT_1078_169a * 4];
    DAT_1078_16a4 = DAT_1078_105e;
    DAT_1078_16a6 = FUN_1000_2fb9(iVar3,uVar4,DAT_1078_105e);
    while (bVar2 = FUN_1000_1f94(param_1), bVar2) {
      FUN_1060_6e05(DAT_1078_2006);
    }
    FUN_1000_282c(param_1,0);
  }
  return;
}


