
/* ==== TfrmKleurGelijk_FormKeyUp @ 1008:1374 ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:1374-1008:1413
 */

void __stdcall16far TfrmKleurGelijk_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_1ea9 != '\x03') {
    if (DAT_1078_1ea9 == '\0') {
      FUN_1008_161e(param_1);
    }
    else if (DAT_1078_1ea9 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1008_161e(param_1);
      }
    }
    else if (DAT_1078_1ea9 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1008_161e(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1008_1c3d(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1008_1c7e(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1008_1c15(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1008_1ac7(param_1);
      }
    }
  }
  return;
}


