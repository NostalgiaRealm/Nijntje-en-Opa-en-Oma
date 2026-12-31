
/* ==== TfrmKleurGelijk_HotImage12MouseUp @ 1008:24f5 ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_HotImage12MouseUp(undefined4 param_1)
 * body: 1008:24f5-1008:2574
 */

void __stdcall16far TfrmKleurGelijk_HotImage12MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2500;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    DAT_1078_0d26 = 0xa0a;
    DAT_1078_0d28 = 0x20a;
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_1d44,pbVar2);
    FUN_1070_3483((byte *)0x107024e4,pbVar2);
    FUN_1070_3483((byte *)0x107024f0,pbVar2);
    uVar1 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar1 + 0x8e),pbVar2);
    FUN_1008_2ad1();
  }
  return;
}


