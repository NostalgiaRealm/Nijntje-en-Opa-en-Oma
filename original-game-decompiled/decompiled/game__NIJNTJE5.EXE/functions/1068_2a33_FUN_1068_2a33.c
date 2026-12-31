
/* ==== FUN_1068_2a33 @ 1068:2a33 ==== 
 * signature: int __stdcall16near FUN_1068_2a33(byte * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1068:2a33-1068:2a59
 */

int FUN_1068_2a33(byte *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1020_335d(param_1,CONCAT22(param_3,param_2));
  if (iVar1 == -1) {
    FUN_1068_2a05();
  }
  return iVar1;
}


