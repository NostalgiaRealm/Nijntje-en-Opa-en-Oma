
/* ==== TfrmKleurGelijk_HotImage8MouseUp @ 1008:228d ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_HotImage8MouseUp(undefined4 param_1)
 * body: 1008:228d-1008:2315
 */

void __stdcall16far TfrmKleurGelijk_HotImage8MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 *puStack_6;
  
  puStack_6 = (undefined2 *)&DAT_1078_2298;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    DAT_1078_0d28 = DAT_1078_01b0 | 0x200;
    DAT_1078_0d26 = DAT_1078_01ae;
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_1d44,pbVar2);
    FUN_1070_3483((byte *)0x1070227c,pbVar2);
    FUN_1070_3483((byte *)0x10702288,pbVar2);
    uVar1 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar1 + 0x8e),pbVar2);
    FUN_1008_2ad1();
  }
  return;
}


