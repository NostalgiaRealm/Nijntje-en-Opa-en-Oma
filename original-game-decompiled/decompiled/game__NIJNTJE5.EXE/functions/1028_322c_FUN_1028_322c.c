
/* ==== FUN_1028_322c @ 1028:322c ==== 
 * signature: undefined2 __stdcall16far FUN_1028_322c(undefined4 param_1)
 * body: 1028:322c-1028:325d
 */

undefined2 __stdcall16far FUN_1028_322c(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  FUN_1028_2c9f(param_1,'\x01');
  uVar1 = GETDEVICECAPS(0x1028,8);
  return uVar1;
}


