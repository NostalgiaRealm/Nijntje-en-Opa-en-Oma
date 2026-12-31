
/* ==== TfrmKleurGebruiken_HotImage6MouseUp @ 1010:2346 ==== 
 * signature: undefined __stdcall16far TfrmKleurGebruiken_HotImage6MouseUp(undefined4 param_1)
 * body: 1010:2346-1010:23d2
 */

void __stdcall16far TfrmKleurGebruiken_HotImage6MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2351;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    DAT_1078_16cc = DAT_1078_01a8 | 0x200;
    DAT_1078_16ca = DAT_1078_01a6;
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_1d44,pbVar2);
    FUN_1070_3483((byte *)0x10702332,pbVar2);
    FUN_1070_3483((byte *)0x10702341,pbVar2);
    uVar1 = *(undefined4 *)((int)param_1 + 0x19c);
    FUN_1050_42a6(*(undefined4 *)((int)uVar1 + 0x8e),pbVar2);
    DAT_1078_1d18 = 1;
    FUN_1010_1bd1();
  }
  return;
}


