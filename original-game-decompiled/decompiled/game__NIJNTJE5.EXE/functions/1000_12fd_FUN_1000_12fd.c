
/* ==== FUN_1000_12fd @ 1000:12fd ==== 
 * signature: undefined __stdcall16far FUN_1000_12fd(undefined4 param_1)
 * body: 1000:12fd-1000:146f
 */

void __stdcall16far FUN_1000_12fd(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_602 [256];
  byte local_502 [256];
  byte local_402 [256];
  byte local_302 [256];
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1308;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar4 = FUN_1030_3183(*(undefined4 *)(iVar2 + 0x180));
  if ((char)uVar4 != '\x02') {
    DAT_1078_0d1e = 0;
    DAT_1078_0d1f = 0;
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404((byte *)0x10780cca,pbVar6);
    FUN_1070_3483((byte *)0x107012ef,pbVar6);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_202);
    FUN_1070_0734();
    FUN_1070_3483(pbVar5,pbVar6);
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_302);
    FUN_1070_0734();
    FUN_1070_3483(pbVar5,pbVar6);
    FUN_1070_3483((byte *)0x107012f8,pbVar6);
    cVar1 = FUN_1070_08e6(pbVar6);
    if (cVar1 != '\0') {
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_402);
      FUN_1070_3404((byte *)0x10780cca,pbVar6);
      FUN_1070_3483((byte *)0x107012ef,pbVar6);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_502);
      FUN_1070_0734();
      FUN_1070_3483(pbVar5,pbVar6);
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_602);
      FUN_1070_0734();
      FUN_1070_3483(pbVar5,pbVar6);
      FUN_1070_3483((byte *)0x107012f8,pbVar6);
      FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar2 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar2 + 0x180) + 0x1cb)),
                    pbVar6);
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
    DAT_1078_0d1f = 1;
  }
  return;
}


