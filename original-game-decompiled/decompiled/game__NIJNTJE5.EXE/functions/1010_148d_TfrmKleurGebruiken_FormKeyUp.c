
/* ==== TfrmKleurGebruiken_FormKeyUp @ 1010:148d ==== 
 * signature: undefined __stdcall16far TfrmKleurGebruiken_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1010:148d-1010:152c
 */

void __stdcall16far
TfrmKleurGebruiken_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1070_288e();
  if (DAT_1078_1ea9 != '\x03') {
    if (DAT_1078_1ea9 == '\0') {
      FUN_1010_16d8(param_1);
    }
    else if (DAT_1078_1ea9 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1010_16d8(param_1);
      }
    }
    else if (DAT_1078_1ea9 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1010_16d8(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1010_1b51(param_1);
      }
      else if (iVar1 == 0x27) {
        FUN_1010_1b91(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1010_1b24(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1010_1a57(param_1);
      }
    }
  }
  return;
}


