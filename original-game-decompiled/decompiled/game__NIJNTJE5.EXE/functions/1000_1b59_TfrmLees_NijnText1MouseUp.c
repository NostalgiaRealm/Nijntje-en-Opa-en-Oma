
/* ==== TfrmLees_NijnText1MouseUp @ 1000:1b59 ==== 
 * signature: undefined __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)
 * body: 1000:1b59-1000:1ca1
 */

void __stdcall16far TfrmLees_NijnText1MouseUp(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char in_stack_0000000e;
  byte *pbVar6;
  byte local_306 [256];
  undefined4 *local_206;
  undefined2 uStack_204;
  byte local_202 [508];
  undefined2 uStack_6;
  
  uStack_6 = 0x1b64;
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    uVar5 = FUN_1030_3183(*(undefined4 *)(iVar3 + 0x180));
    if ((char)uVar5 != '\x02') {
      DAT_1078_0cc8 = 1000;
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_202);
      FUN_1070_3404((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xbdd)),pbVar6);
      FUN_1070_3483((byte *)&UINT_1070_1b45,pbVar6);
      FUN_1070_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar6);
      FUN_1058_1d8c((undefined4 *)*(undefined4 *)(iVar3 + 0x19c),pbVar6);
      pbVar6 = (byte *)CONCAT22(unaff_SS,local_202);
      FUN_1070_3404((byte *)0x10780cca,pbVar6);
      FUN_1070_3483((byte *)&UINT_1070_1b47,pbVar6);
      FUN_1070_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                     (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar6);
      FUN_1070_3483((byte *)((long)&UINT_1070_1b53 + 1),pbVar6);
      cVar2 = FUN_1070_08e6(pbVar6);
      if (cVar2 != '\0') {
        puVar1 = (undefined4 *)*(undefined4 *)(iVar3 + 0x180);
        uStack_204 = (undefined2)((ulong)puVar1 >> 0x10);
        local_206 = (undefined4 *)puVar1;
        FUN_1030_2022(puVar1);
        pbVar6 = (byte *)CONCAT22(unaff_SS,local_306);
        FUN_1070_3404((byte *)0x10780cca,pbVar6);
        FUN_1070_3483((byte *)&UINT_1070_1b47,pbVar6);
        FUN_1070_3483((byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar3 + 0x1a4) >> 0x10),
                                       (byte *)((int)*(undefined4 *)(iVar3 + 0x1a4) + 0xcdd)),pbVar6
                     );
        FUN_1070_3483((byte *)((long)&UINT_1070_1b53 + 1),pbVar6);
        FUN_1070_341e(0xff,(byte *)CONCAT22(uStack_204,(byte *)((int)local_206 + 0x1cb)),pbVar6);
        FUN_1030_1927((undefined4 *)CONCAT22(uStack_204,local_206));
        FUN_1030_1d3c((undefined4 *)CONCAT22(uStack_204,local_206));
      }
    }
  }
  return;
}


