
/* ==== FUN_1000_3c6f @ 1000:3c6f ==== 
 * signature: ulong __stdcall16far FUN_1000_3c6f(undefined4 param_1, uint param_2, undefined2 param_3, byte * param_4, byte * param_5)
 * body: 1000:3c6f-1000:3d27
 */

ulong __stdcall16far
FUN_1000_3c6f(undefined4 param_1,uint param_2,undefined2 param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  undefined2 local_6;
  
  local_6 = 0x3c7a;
  FUN_1070_288e();
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1000_3b32(param_1,(byte *)0x10703c69,param_4,param_5,pbVar3);
  FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1070_3442(2,1,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
  iVar1 = FUN_1070_0627((byte *)0x10703c6a,pbVar3);
  if (iVar1 == 0) {
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_406);
    FUN_1070_3404((byte *)FUN_1070_3c6d,pbVar4);
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1070_3442(0xff,3,(byte *)CONCAT22(unaff_SS,local_106),pbVar3);
    FUN_1070_3483(pbVar3,pbVar4);
    FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_106),pbVar4);
  }
  uVar2 = FUN_1070_07b6(param_2,param_3,(byte *)CONCAT22(unaff_SS,local_106));
  return uVar2;
}


