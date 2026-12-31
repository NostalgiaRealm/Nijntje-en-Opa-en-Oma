
/* ==== TfrmKleurGelijk_HotImage7MouseUp @ 1008:21bf ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_HotImage7MouseUp(undefined4 param_1)
 * body: 1008:21bf-1008:227b
 */

void __stdcall16far TfrmKleurGelijk_HotImage7MouseUp(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  char in_stack_0000000e;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x21ca;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_1d44,pbVar6);
    FUN_1070_3483((byte *)0x107021ae,pbVar6);
    FUN_1070_3483((byte *)0x107021ba,pbVar6);
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar2 + 0x8e),pbVar6);
    FUN_1060_6e05(DAT_1078_2006);
    uVar7 = 0x32;
    uVar5 = 0x32;
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    uVar2 = FUN_1050_41a4(*(undefined4 *)((int)uVar2 + 0x8e));
    puVar3 = (undefined4 *)FUN_1050_5a9e(uVar2);
    uVar4 = FUN_1050_203c(puVar3,uVar5,uVar7);
    DAT_1078_0d26 = (undefined2)uVar4;
    DAT_1078_0d28 = (undefined2)((uVar4 | 0x2000000) >> 0x10);
    FUN_1008_2ad1();
  }
  return;
}


