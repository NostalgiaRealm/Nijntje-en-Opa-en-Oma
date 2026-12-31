
/* ==== FUN_1000_3eb8 @ 1000:3eb8 ==== 
 * signature: undefined __stdcall16far FUN_1000_3eb8(undefined2 param_1, undefined2 param_2)
 * body: 1000:3eb8-1000:3ed9
 */

void __stdcall16far FUN_1000_3eb8(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALHANDLE(0x1070,param_2);
  GLOBALUNLOCK(0x13b0,uVar1,uVar1);
  GLOBALFREE(0x13b0);
  return;
}


