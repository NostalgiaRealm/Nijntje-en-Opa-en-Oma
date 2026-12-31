
/* ==== FUN_1000_2eed @ 1000:2eed ==== 
 * signature: undefined __stdcall16far FUN_1000_2eed(undefined4 param_1)
 * body: 1000:2eed-1000:2f27
 */

void __stdcall16far FUN_1000_2eed(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1000_1f94(param_1);
  if (!bVar1) {
    if (DAT_1078_1058 < 2) {
      DAT_1078_1058 = 0xf;
    }
    else {
      DAT_1078_1058 = DAT_1078_1058 + -1;
    }
    FUN_1000_25e0(param_1,0x15);
  }
  return;
}


