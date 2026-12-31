
/* ==== FUN_1030_2b46 @ 1030:2b46 ==== 
 * signature: undefined __stdcall16far FUN_1030_2b46(undefined4 param_1)
 * body: 1030:2b46-1030:2b86
 */

void __stdcall16far FUN_1030_2b46(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 uStack_6;
  
  uStack_6 = 0x2b51;
  FUN_1070_288e();
  FUN_1030_1847(param_1);
  MCISENDCOMMAND(0x1030,local_a,unaff_SS,0x102,0,0x807);
  return;
}


