
/* ==== FUN_1068_33cc @ 1068:33cc ==== 
 * signature: undefined __stdcall16near FUN_1068_33cc(int param_1, undefined4 param_2)
 * body: 1068:33cc-1068:3484
 */

void FUN_1068_33cc(int param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_25a [256];
  byte *local_15a;
  byte local_142 [256];
  byte local_42 [64];
  
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_142);
  FUN_1068_4e4c(*(undefined4 *)(param_1 + 10),pbVar1);
  FUN_1070_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar1);
  if (local_42[0] == 0) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_142);
    FUN_1070_3ac1(*(undefined4 *)*(undefined4 *)(param_1 + 10),pbVar1);
    FUN_1070_341e(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar1);
  }
  pbVar1 = (byte *)CONCAT22(unaff_SS,local_25a);
  local_15a = local_42;
  FUN_1070_14a3(param_2,(byte *)CONCAT22(unaff_SS,local_142));
  FUN_1070_0810();
  FUN_1068_29e2(pbVar1);
  return;
}


