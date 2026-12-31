
/* ==== FUN_1000_18ae @ 1000:18ae ==== 
 * signature: undefined __stdcall16far FUN_1000_18ae(undefined4 param_1)
 * body: 1000:18ae-1000:1908
 */

void __stdcall16far FUN_1000_18ae(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1028_26f3(*(undefined4 *)(iVar2 + 0x184));
  if (cVar1 == '\0') {
    if (*(int *)(iVar2 + 0x1aa) < 2) {
      *(int *)(iVar2 + 0x1aa) = DAT_1078_1e96 + 1;
    }
    else {
      *(int *)(iVar2 + 0x1aa) = *(int *)(iVar2 + 0x1aa) + -1;
    }
    DAT_1078_0d1a = 1;
    FUN_1000_0a97(param_1,0x15);
    FUN_1000_0394(param_1);
  }
  return;
}


