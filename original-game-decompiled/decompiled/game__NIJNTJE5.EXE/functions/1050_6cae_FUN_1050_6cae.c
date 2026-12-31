
/* ==== FUN_1050_6cae @ 1050:6cae ==== 
 * signature: int __stdcall16far FUN_1050_6cae(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1050:6cae-1050:6cfe
 */

int __stdcall16far
FUN_1050_6cae(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  
  FUN_1050_6c66(param_1,(undefined4 *)CONCAT22(param_5,param_4));
  FUN_1050_6c66(param_1,(undefined4 *)CONCAT22(param_3,param_2));
  iVar1 = FUN_1050_6ba6(param_1);
  FUN_1050_6cff(param_1,param_2,param_3,param_4,param_5,iVar1);
  return iVar1;
}


