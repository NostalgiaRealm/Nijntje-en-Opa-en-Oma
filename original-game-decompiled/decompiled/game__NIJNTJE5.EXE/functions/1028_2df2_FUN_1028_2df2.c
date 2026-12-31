
/* ==== FUN_1028_2df2 @ 1028:2df2 ==== 
 * signature: undefined __stdcall16far FUN_1028_2df2(undefined4 param_1, char param_2)
 * body: 1028:2df2-1028:2e1f
 */

void __stdcall16far FUN_1028_2df2(undefined4 param_1,char param_2)

{
  FUN_1070_288e();
  if (*(char *)((int)param_1 + 0x18) != param_2) {
    if (param_2 == '\0') {
      FUN_1028_2824(0xf034);
    }
    else {
      FUN_1028_2824(0xf033);
    }
  }
  return;
}


