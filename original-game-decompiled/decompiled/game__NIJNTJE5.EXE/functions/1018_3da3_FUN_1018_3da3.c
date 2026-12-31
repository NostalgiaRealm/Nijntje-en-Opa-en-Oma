
/* ==== FUN_1018_3da3 @ 1018:3da3 ==== 
 * signature: undefined __stdcall16far FUN_1018_3da3(undefined2 param_1, undefined2 param_2)
 * body: 1018:3da3-1018:3df1
 */

void __stdcall16far FUN_1018_3da3(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  
  FUN_1070_288e();
  lVar3 = GETTICKCOUNT();
  lVar3 = lVar3 + CONCAT22(param_2,param_1);
  uVar1 = (uint)lVar3;
  while( true ) {
    uVar4 = GETTICKCOUNT();
    iVar2 = ((int)((ulong)lVar3 >> 0x10) - (int)((ulong)uVar4 >> 0x10)) -
            (uint)(uVar1 < (uint)uVar4);
    if ((iVar2 < 1) && ((iVar2 < 0 || (uVar1 == (uint)uVar4)))) break;
    FUN_1060_6e05(DAT_1078_2006);
  }
  return;
}


