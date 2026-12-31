
/* ==== FUN_1010_1b24 @ 1010:1b24 ==== 
 * signature: undefined __stdcall16far FUN_1010_1b24(undefined4 param_1)
 * body: 1010:1b24-1010:1b50
 */

void __stdcall16far FUN_1010_1b24(undefined4 param_1)

{
  char cVar1;
  
  FUN_1070_288e();
  cVar1 = FUN_1028_26f3(*(undefined4 *)((int)param_1 + 0x180));
  if (cVar1 == '\0') {
    FUN_1010_0fea(param_1,0xd);
  }
  return;
}


