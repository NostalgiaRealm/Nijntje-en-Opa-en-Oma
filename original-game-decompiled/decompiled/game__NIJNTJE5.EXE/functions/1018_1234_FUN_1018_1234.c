
/* ==== FUN_1018_1234 @ 1018:1234 ==== 
 * signature: undefined __stdcall16far FUN_1018_1234(undefined2 param_1, undefined2 param_2)
 * body: 1018:1234-1018:12e5
 */

void __stdcall16far FUN_1018_1234(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x123f);
  FUN_1070_288e();
  FUN_1060_5e4e(DAT_1078_200a,-0xb);
  pbVar4 = local_106;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_3483((byte *)0x1070122e,(byte *)CONCAT22(unaff_SS,pbVar4));
  FUN_1070_341e(0x4f,(byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar4));
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)0x100000fc,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  local_6 = (undefined4 *)puVar3;
  FUN_1060_5e4e(DAT_1078_200a,0);
  if (DAT_1078_1e99 != '\0') {
    uVar1 = FUN_1058_626c((undefined4 *)CONCAT22(uVar2,local_6));
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1);
  }
  FUN_1060_5743((undefined4 *)CONCAT22(uVar2,local_6));
  FUN_1070_3953((undefined4 *)CONCAT22(uVar2,local_6));
  if (DAT_1078_1e99 != '\0') {
    uVar2 = FUN_1058_626c(DAT_1078_1d1c);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar2);
  }
  return;
}


