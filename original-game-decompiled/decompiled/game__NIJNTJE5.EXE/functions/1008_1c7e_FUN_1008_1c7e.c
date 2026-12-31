
/* ==== FUN_1008_1c7e @ 1008:1c7e ==== 
 * signature: undefined __stdcall16far FUN_1008_1c7e(undefined4 param_1)
 * body: 1008:1c7e-1008:1cbe
 */

void __stdcall16far FUN_1008_1c7e(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1008_063d(param_1);
  if (!bVar1) {
    if (DAT_1078_0d2c < 3) {
      DAT_1078_0d2c = DAT_1078_0d2c + 1;
    }
    else {
      DAT_1078_0d2c = 1;
    }
    DAT_1078_0d2a = 1;
    FUN_1008_1161(param_1,0x16);
  }
  return;
}


