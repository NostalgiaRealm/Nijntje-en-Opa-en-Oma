
/* ==== FUN_1000_3d28 @ 1000:3d28 ==== 
 * signature: undefined __stdcall16far FUN_1000_3d28(undefined4 param_1, undefined2 param_2, undefined2 param_3, byte * param_4, byte * param_5)
 * body: 1000:3d28-1000:3d5f
 */

void __stdcall16far
FUN_1000_3d28(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte *param_4,byte *param_5)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3d33;
  FUN_1070_288e();
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1070_0734();
  FUN_1000_3bb6(param_1,pbVar1,param_4,param_5);
  return;
}


