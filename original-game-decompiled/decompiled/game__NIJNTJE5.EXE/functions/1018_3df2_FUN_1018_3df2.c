
/* ==== FUN_1018_3df2 @ 1018:3df2 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_3df2(int param_1, uint param_2)
 * body: 1018:3df2-1018:3e24
 */

undefined4 __stdcall16far FUN_1018_3df2(int param_1,uint param_2)

{
  uint uVar1;
  
  FUN_1070_288e();
  uVar1 = FUN_1070_361b((param_1 - param_2) + 1);
  return CONCAT22(((int)param_2 >> 0xf) + (uint)CARRY2(param_2,uVar1),param_2 + uVar1);
}


