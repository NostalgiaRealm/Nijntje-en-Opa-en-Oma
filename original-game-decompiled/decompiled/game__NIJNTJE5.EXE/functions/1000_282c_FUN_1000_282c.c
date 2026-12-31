
/* ==== FUN_1000_282c @ 1000:282c ==== 
 * signature: undefined __stdcall16far FUN_1000_282c(undefined4 param_1, int param_2)
 * body: 1000:282c-1000:2935
 */

void __stdcall16far FUN_1000_282c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_208 [256];
  byte local_108 [256];
  byte local_8 [2];
  undefined2 uStack_6;
  
  uStack_6 = 0x2837;
  FUN_1070_288e();
  if (param_2 < 10) {
    pbVar5 = (byte *)CONCAT22(unaff_SS,local_208);
    FUN_1070_3404((byte *)0x1070281b,pbVar5);
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1070_0734();
    FUN_1070_3483(pbVar4,pbVar5);
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar5);
  }
  else {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1070_0734();
    FUN_1070_341e(5,(byte *)CONCAT22(unaff_SS,local_8),pbVar4);
  }
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_108);
  FUN_1070_3404(&DAT_1078_1d44,pbVar4);
  FUN_1070_3483((byte *)0x1070281d,pbVar4);
  FUN_1070_3483((byte *)CONCAT22(0x1078,(byte *)((int)(undefined2 *)&DAT_1078_16a6 +
                                                DAT_1078_16a4 * 3 + 1)),pbVar4);
  FUN_1070_3483((byte *)CONCAT22(unaff_SS,local_8),pbVar4);
  FUN_1070_3483((byte *)0x10702827,pbVar4);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar1 + 0x198) >> 0x10),
                                      (byte *)((int)*(undefined4 *)(iVar1 + 0x198) + 0x1cb)),pbVar4)
  ;
  FUN_1030_1927((undefined4 *)*(undefined4 *)(iVar1 + 0x198));
  uVar3 = FUN_1030_3183(*(undefined4 *)(iVar1 + 0x198));
  if ((char)uVar3 == '\x02') {
    FUN_1030_2022((undefined4 *)*(undefined4 *)(iVar1 + 0x198));
  }
  if (DAT_1078_1ea8 != '\0') {
    FUN_1030_1d3c((undefined4 *)*(undefined4 *)(iVar1 + 0x198));
  }
  return;
}


