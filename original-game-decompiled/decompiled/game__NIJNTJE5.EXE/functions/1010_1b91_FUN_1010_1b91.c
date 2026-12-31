
/* ==== FUN_1010_1b91 @ 1010:1b91 ==== 
 * signature: undefined __stdcall16far FUN_1010_1b91(undefined4 param_1)
 * body: 1010:1b91-1010:1bd0
 */

void __stdcall16far FUN_1010_1b91(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1028_26f3(*(undefined4 *)((int)param_1 + 0x180));
  if (cVar1 == '\0') {
    if (DAT_1078_16ce < 0xc) {
      DAT_1078_16ce = DAT_1078_16ce + 1;
    }
    else {
      DAT_1078_16ce = 1;
    }
    FUN_1010_0fea(param_1,0x16);
  }
  return;
}


