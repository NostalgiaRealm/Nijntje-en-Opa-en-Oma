
/* ==== FUN_1068_21da @ 1068:21da ==== 
 * signature: undefined4 __stdcall16far FUN_1068_21da(undefined4 * param_1)
 * body: 1068:21da-1068:222b
 */

undefined4 __stdcall16far FUN_1068_21da(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  (*(code *)*puVar1)();
  return uVar2;
}


