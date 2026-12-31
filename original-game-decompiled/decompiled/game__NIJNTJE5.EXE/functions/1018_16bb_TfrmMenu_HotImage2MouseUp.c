
/* ==== TfrmMenu_HotImage2MouseUp @ 1018:16bb ==== 
 * signature: undefined __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1, undefined2 param_2)
 * body: 1018:16bb-1018:1748
 */

void __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    DAT_1078_1d22 =
         (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_33b9,'\x01',param_1,param_2);
    if (DAT_1078_1e99 != '\0') {
      uVar1 = FUN_1058_626c(DAT_1078_1d22);
      SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1);
    }
    FUN_1060_5743(DAT_1078_1d22);
    FUN_1070_3953(DAT_1078_1d22);
    if (DAT_1078_1e99 != '\0') {
      uVar1 = FUN_1058_626c(DAT_1078_1d1c);
      SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1);
    }
  }
  return;
}


