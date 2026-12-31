
/* ==== TfrmKleurGelijk_HotImage10MouseUp @ 1008:23c1 ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_HotImage10MouseUp(undefined4 param_1)
 * body: 1008:23c1-1008:2449
 */

void __stdcall16far TfrmKleurGelijk_HotImage10MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x23cc;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    DAT_1078_0d28 = DAT_1078_01bc | 0x200;
    DAT_1078_0d26 = DAT_1078_01ba;
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_1d44,pbVar2);
    FUN_1070_3483((byte *)0x107023b0,pbVar2);
    FUN_1070_3483((byte *)0x107023bc,pbVar2);
    uVar1 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar1 + 0x8e),pbVar2);
    FUN_1008_2ad1();
  }
  return;
}


