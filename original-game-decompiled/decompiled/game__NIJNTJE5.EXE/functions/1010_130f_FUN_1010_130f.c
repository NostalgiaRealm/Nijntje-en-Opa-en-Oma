
/* ==== FUN_1010_130f @ 1010:130f ==== 
 * signature: undefined __stdcall16far FUN_1010_130f(undefined4 param_1)
 * body: 1010:130f-1010:148c
 */

void __stdcall16far FUN_1010_130f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_20e [256];
  byte local_10e [256];
  byte local_e [6];
  byte local_8 [2];
  undefined2 uStack_6;
  
  uStack_6 = 0x131a;
  FUN_1070_288e();
  if (DAT_1078_16ce < 10) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_3404((byte *)0x107012ff,pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_3483(pbVar4,pbVar5);
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar5);
  }
  else {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_e),pbVar4);
  }
  if (DAT_1078_1d14 < 10) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_20e);
    FUN_1070_3404((byte *)0x107012ff,pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_3483(pbVar4,pbVar5);
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar5);
  }
  else {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_0734();
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar4);
  }
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_10e);
  FUN_1070_3404(&DAT_1078_1d44,pbVar5);
  FUN_1070_3483((byte *)0x10701301,pbVar5);
  FUN_1070_3483((byte *)CONCAT22(unaff_SS,local_e),pbVar5);
  FUN_1070_3483((byte *)CONCAT22(unaff_SS,local_8),pbVar5);
  FUN_1070_3483((byte *)0x107012ff,pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_20e);
  FUN_1018_3df2(2,1);
  FUN_1070_0734();
  FUN_1070_3483(pbVar4,pbVar5);
  FUN_1070_3483((byte *)0x1070130a,pbVar5);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar1 + 0x1c4) >> 0x10),
                                      (byte *)((int)*(undefined4 *)(iVar1 + 0x1c4) + 0x1cb)),pbVar5)
  ;
  FUN_1030_1927((undefined4 *)*(undefined4 *)(iVar1 + 0x1c4));
  uVar3 = FUN_1030_3183(*(undefined4 *)(iVar1 + 0x1c4));
  if ((char)uVar3 == '\x02') {
    FUN_1030_2022((undefined4 *)*(undefined4 *)(iVar1 + 0x1c4));
  }
  if (DAT_1078_1ea8 != '\0') {
    FUN_1030_1d3c((undefined4 *)*(undefined4 *)(iVar1 + 0x1c4));
  }
  return;
}


