
/* ==== FUN_1028_34a1 @ 1028:34a1 ==== 
 * signature: undefined __stdcall16far FUN_1028_34a1(undefined4 param_1, byte * param_2)
 * body: 1028:34a1-1028:34e6
 */

void __stdcall16far FUN_1028_34a1(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte *pbVar3;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x14) == 0 && *(int *)(iVar1 + 0x16) == 0) {
    pbVar3 = FUN_1070_04fb((byte *)0x107034a0);
    *(undefined2 *)(iVar1 + 0x14) = (byte *)pbVar3;
    *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)pbVar3 >> 0x10);
  }
  FUN_1070_341e(0xff,param_2,(byte *)*(undefined4 *)(iVar1 + 0x14));
  return;
}


