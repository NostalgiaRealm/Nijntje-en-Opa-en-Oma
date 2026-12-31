
/* ==== FUN_1000_1087 @ 1000:1087 ==== 
 * signature: undefined __stdcall16far FUN_1000_1087(undefined4 param_1)
 * body: 1000:1087-1000:12ee
 */

void __stdcall16far FUN_1000_1087(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  byte *pbVar7;
  undefined2 uVar8;
  byte local_602 [256];
  byte local_502 [256];
  byte local_402 [256];
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [220];
  undefined1 local_26 [5];
  char local_21;
  undefined2 uStack_6;
  
  uStack_6 = 0x1092;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar4 = FUN_1030_3183(*(undefined4 *)(iVar2 + 0x180));
  if (((char)uVar4 != '\x02') && (DAT_1078_0d1f != '\0')) {
    DAT_1078_0d1e = 1;
    DAT_1078_0d1f = '\0';
    FUN_1018_2587(*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8,
                  (undefined1 *)CONCAT22(unaff_SS,local_26));
    if (local_21 == '.') {
      FUN_1018_1c7f((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8);
      DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
    }
    if (DAT_1078_1eaa != '\0') {
      if (DAT_1078_1eaa == '\x01') {
        pbVar7 = local_102;
        uVar8 = unaff_SS;
        FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
        FUN_1070_3483((byte *)0x1070106f,(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_202;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        FUN_1070_3483((byte *)0x10701078,(byte *)CONCAT22(uVar8,pbVar7));
        cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar8,pbVar7));
        if (cVar1 != '\0') {
          pbVar7 = local_302;
          uVar6 = unaff_SS;
          FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
          FUN_1070_3483((byte *)0x1070106f,(byte *)CONCAT22(uVar6,pbVar7));
          pbVar5 = local_402;
          FUN_1070_0734();
          FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT22(uVar6,pbVar7));
          FUN_1070_3483((byte *)0x10701078,(byte *)CONCAT22(uVar6,pbVar7));
          FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10),
                                              (byte *)((int)*(undefined4 *)(iVar2 + 0x180) + 0x1cb))
                        ,(byte *)CONCAT22(uVar6,pbVar7));
        }
      }
      else if (DAT_1078_1eaa == '\x02') {
        pbVar7 = local_102;
        uVar8 = unaff_SS;
        FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
        FUN_1070_3483((byte *)0x1070107e,(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_202;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        pbVar5 = local_302;
        uVar6 = unaff_SS;
        FUN_1070_0734();
        FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
        FUN_1070_3483((byte *)0x10701078,(byte *)CONCAT22(uVar8,pbVar7));
        cVar1 = FUN_1070_08e6((byte *)CONCAT22(uVar8,pbVar7));
        if (cVar1 != '\0') {
          pbVar7 = local_402;
          uVar8 = unaff_SS;
          FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar7));
          FUN_1070_3483((byte *)0x1070107e,(byte *)CONCAT22(uVar8,pbVar7));
          pbVar5 = local_502;
          uVar6 = unaff_SS;
          FUN_1070_0734();
          FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
          pbVar5 = local_602;
          FUN_1070_0734();
          FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)CONCAT22(uVar8,pbVar7));
          FUN_1070_3483((byte *)0x10701078,(byte *)CONCAT22(uVar8,pbVar7));
          FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10),
                                              (byte *)((int)*(undefined4 *)(iVar2 + 0x180) + 0x1cb))
                        ,(byte *)CONCAT22(uVar8,pbVar7));
        }
      }
    }
    FUN_1030_1927((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
    uVar4 = FUN_1030_3183(*(undefined4 *)(iVar2 + 0x180));
    if ((char)uVar4 == '\x02') {
      FUN_1030_2022((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
    }
    while (cVar1 = FUN_1028_26f3(*(undefined4 *)(iVar2 + 0x184)), cVar1 != '\0') {
      FUN_1060_6e05(DAT_1078_2006);
    }
    if ((DAT_1078_1ea8 != '\0') && (*(int *)(iVar2 + 0x1aa) <= DAT_1078_1e96)) {
      FUN_1030_1d3c((undefined4 *)*(undefined4 *)(iVar2 + 0x180));
    }
  }
  return;
}


