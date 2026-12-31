
/* ==== FUN_1018_1487 @ 1018:1487 ==== 
 * signature: undefined __stdcall16far FUN_1018_1487(undefined4 param_1)
 * body: 1018:1487-1018:1505
 */

void __stdcall16far FUN_1018_1487(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_1d20 == 1) {
    FUN_1018_1234(iVar1,uVar2);
  }
  else if (DAT_1078_1d20 == 2) {
    FUN_1018_12e6(iVar1,uVar2);
  }
  else if (DAT_1078_1d20 == 3) {
    FUN_1018_1371(iVar1,uVar2);
  }
  else if (DAT_1078_1d20 == 4) {
    FUN_1018_13fc(iVar1,uVar2);
  }
  DAT_1078_1d20 = DAT_1078_1d20 + 1;
  FUN_1018_1525(param_1);
  if (4 < DAT_1078_1d20) {
    DAT_1078_1d20 = 1;
  }
  FUN_1040_157c(*(undefined4 *)(iVar1 + 0x1a4),'\x01');
  return;
}


