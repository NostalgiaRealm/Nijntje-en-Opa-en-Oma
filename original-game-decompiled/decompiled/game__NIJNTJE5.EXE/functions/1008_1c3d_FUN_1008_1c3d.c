
/* ==== FUN_1008_1c3d @ 1008:1c3d ==== 
 * signature: undefined __stdcall16far FUN_1008_1c3d(undefined4 param_1)
 * body: 1008:1c3d-1008:1c7d
 */

void __stdcall16far FUN_1008_1c3d(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1008_063d(param_1);
  if (!bVar1) {
    if (DAT_1078_0d2c < 2) {
      DAT_1078_0d2c = 3;
    }
    else {
      DAT_1078_0d2c = DAT_1078_0d2c + -1;
    }
    DAT_1078_0d2a = 1;
    FUN_1008_1161(param_1,0x15);
  }
  return;
}


