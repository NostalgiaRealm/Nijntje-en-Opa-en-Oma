
/* ==== FUN_1068_086d @ 1068:086d ==== 
 * signature: undefined __stdcall16far FUN_1068_086d(undefined4 param_1)
 * body: 1068:086d-1068:0928
 */

void __stdcall16far FUN_1068_086d(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_14a [8];
  byte local_142 [248];
  byte *local_4a;
  byte local_42 [64];
  
  while( true ) {
    iVar1 = FUN_1068_0e27(DAT_1078_0b0a,(int)param_1,(int)param_1._2_2_);
    if (iVar1 != -1) {
      return;
    }
    pbVar4 = (byte *)CONCAT22(unaff_SS,local_142);
    FUN_1070_3ac1(param_1,pbVar4);
    FUN_1070_341e(0x3f,(byte *)CONCAT13((char)((uint)unaff_SS >> 8),
                                        CONCAT12((char)unaff_SS,local_42)),pbVar4);
    uVar2 = FUN_1068_070a((byte *)CONCAT22(unaff_SS,local_42));
    if (uVar2 != 0) {
      pbVar4 = (byte *)CONCAT22(unaff_SS,local_14a);
      local_4a = local_42;
      FUN_1070_0810();
      puVar3 = (undefined4 *)FUN_1070_13a3(&UNK_1068_0138,'\x01',pbVar4);
      FUN_1070_3041(0x1070,puVar3);
    }
    FUN_1068_0bfa(DAT_1078_0b0a,(int)param_1,param_1._2_2_);
    if ((param_1._2_2_ == (undefined2 *)&DAT_1078_1068) && ((int)param_1 == 0x2a0)) break;
    param_1 = FUN_1070_3adc(param_1);
  }
  return;
}


