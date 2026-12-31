
/* ==== FUN_1000_2f28 @ 1000:2f28 ==== 
 * signature: undefined __stdcall16far FUN_1000_2f28(undefined4 param_1)
 * body: 1000:2f28-1000:2f62
 */

void __stdcall16far FUN_1000_2f28(undefined4 param_1)

{
  bool bVar1;
  
  FUN_1070_288e();
  bVar1 = FUN_1000_1f94(param_1);
  if (!bVar1) {
    if (DAT_1078_1058 < 0xf) {
      DAT_1078_1058 = DAT_1078_1058 + 1;
    }
    else {
      DAT_1078_1058 = 1;
    }
    FUN_1000_25e0(param_1,0x16);
  }
  return;
}


