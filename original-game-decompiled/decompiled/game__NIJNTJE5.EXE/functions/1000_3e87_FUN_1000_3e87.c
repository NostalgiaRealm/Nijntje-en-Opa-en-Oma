
/* ==== FUN_1000_3e87 @ 1000:3e87 ==== 
 * signature: undefined __stdcall16far FUN_1000_3e87(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:3e87-1000:3eb7
 */

void __stdcall16far
FUN_1000_3e87(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALHANDLE(0x1070,param_5);
  GLOBALUNLOCK(0x13b0,uVar1,uVar1);
  uVar1 = GLOBALREALLOC(0x13b0,param_1,param_2,param_3);
  GLOBALLOCK(0x13b0,uVar1);
  return;
}


