
/* ==== FUN_1020_331c @ 1020:331c ==== 
 * signature: undefined4 __stdcall16far FUN_1020_331c(undefined4 param_1)
 * body: 1020:331c-1020:3330
 */

undefined4 __stdcall16far FUN_1020_331c(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(uVar1,(uint)*(byte *)((int)param_1 + 1) + (int)param_1 + 2);
}


