
/* ==== TfrmOptions_Button3Click @ 1008:3ea6 ==== 
 * signature: undefined __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)
 * body: 1008:3ea6-1008:3f03
 */

void __stdcall16far TfrmOptions_Button3Click(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1070_288e();
  uVar2 = *(undefined4 *)((int)param_1 + 0x17c);
  iVar1 = *(int *)((int)uVar2 + 0xee);
  if (iVar1 == 0) {
    FUN_1060_72c4(DAT_1078_2006,0x10703e89);
  }
  else if (iVar1 == 1) {
    FUN_1060_72c4(DAT_1078_2006,0x10703e95);
  }
  else if (iVar1 == 2) {
    FUN_1060_72c4(DAT_1078_2006,0x10703e9e);
  }
  return;
}


