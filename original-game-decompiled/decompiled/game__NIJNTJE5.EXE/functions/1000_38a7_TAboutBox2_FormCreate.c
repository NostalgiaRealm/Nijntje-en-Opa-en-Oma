
/* ==== TAboutBox2_FormCreate @ 1000:38a7 ==== 
 * signature: undefined __stdcall16far TAboutBox2_FormCreate(undefined4 * param_1)
 * body: 1000:38a7-1000:38ff
 */

void __stdcall16far TAboutBox2_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  byte local_202 [256];
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x38b2;
  FUN_1070_288e();
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
  FUN_1018_3ab4(10,pbVar5);
  pbVar4 = (byte *)CONCAT22(unaff_SS,local_202);
  FUN_1018_3ab4(5,pbVar4);
  FUN_1070_3483(pbVar4,pbVar5);
  FUN_1058_1d8c(param_1,pbVar5);
  uVar3 = (undefined2)((ulong)DAT_1078_2006 >> 0x10);
  puVar2 = (undefined4 *)((undefined4 *)param_1)[0x3f];
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)((undefined2 *)&DAT_1078_1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)((int)DAT_1078_2006 + 0x55),
                     *(undefined2 *)((int)DAT_1078_2006 + 0x57));
  return;
}


