
/* ==== FUN_1000_17ba @ 1000:17ba ==== 
 * signature: undefined __stdcall16far FUN_1000_17ba(undefined4 param_1)
 * body: 1000:17ba-1000:17f6
 */

void __stdcall16far FUN_1000_17ba(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1028_26f3(*(undefined4 *)((int)param_1 + 0x184));
  if (cVar1 == '\0') {
    DAT_1078_0d1a = 1;
    FUN_1000_0a97(param_1,0x18);
    FUN_1000_0394(param_1);
  }
  return;
}


