
/* ==== TfrmKleurWeghalen_FormKeyUp @ 1000:2936 ==== 
 * signature: undefined __stdcall16far TfrmKleurWeghalen_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:2936-1000:29d5
 */

void __stdcall16far TfrmKleurWeghalen_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_1ea9 != '\x03') {
    if (DAT_1078_1ea9 == '\0') {
      FUN_1000_2cbb(param_1);
    }
    else if (DAT_1078_1ea9 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1000_2cbb(param_1);
      }
    }
    else if (DAT_1078_1ea9 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1000_2cbb(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1000_2eed(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1000_2f28(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1000_2ec5(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1000_2d87(param_1);
      }
    }
  }
  return;
}


