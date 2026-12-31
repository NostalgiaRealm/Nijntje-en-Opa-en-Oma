
/* ==== FUN_1070_314e @ 1070:314e ==== 
 * signature: undefined __cdecl16near FUN_1070_314e(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1070:314e-1070:31bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1070_314e(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = DAT_1078_229c == 0;
  if (!bVar4) {
    FUN_1070_3272();
    if (bVar4) {
      DAT_1078_22a2 = param_1;
      DAT_1078_22a4 = param_2;
      _DAT_1078_22aa = 0;
      _DAT_1078_22b2 = 0;
      if (param_3 != (undefined4 *)0x0) {
        DAT_1078_22b0 = (undefined2)((ulong)*param_3 >> 0x10);
        pbVar1 = (byte *)*(undefined2 *)((int)*param_3 + -0x18);
        DAT_1078_22ae = pbVar1 + 1;
        _DAT_1078_22aa = (uint)*pbVar1;
        pbVar2 = (byte *)((undefined4 *)param_3)[1];
        iVar3 = (int)((ulong)pbVar2 >> 0x10);
        if (iVar3 != 0 || (byte *)pbVar2 != (byte *)0x0) {
          DAT_1078_22b6 = (byte *)pbVar2 + 1;
          _DAT_1078_22b2 = (uint)*pbVar2;
          DAT_1078_22b8 = iVar3;
        }
        DAT_1078_22a0 = 1;
        FUN_1070_314c();
      }
    }
  }
  return;
}


