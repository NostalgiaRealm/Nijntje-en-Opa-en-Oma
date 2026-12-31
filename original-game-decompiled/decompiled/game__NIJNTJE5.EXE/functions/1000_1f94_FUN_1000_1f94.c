
/* ==== FUN_1000_1f94 @ 1000:1f94 ==== 
 * signature: bool __stdcall16far FUN_1000_1f94(undefined4 param_1)
 * body: 1000:1f94-1000:1fda
 */

bool __stdcall16far FUN_1000_1f94(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1028_26f3(*(undefined4 *)((int)param_1 + 0x180));
  cVar2 = FUN_1028_26f3(*(undefined4 *)((int)param_1 + 0x194));
  return cVar2 != '\0' || cVar1 != '\0';
}


