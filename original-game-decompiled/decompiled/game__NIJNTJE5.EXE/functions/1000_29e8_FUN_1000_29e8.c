
/* ==== FUN_1000_29e8 @ 1000:29e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_29e8(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:29e8-1000:2cba
 */

void __stdcall16far
FUN_1000_29e8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte local_40a [256];
  undefined1 local_30a [256];
  byte local_20a [256];
  undefined1 local_10a [256];
  undefined4 local_a;
  int local_6;
  
  local_6 = 0x29f3;
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  local_a = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar3[0x60] + 0xc4));
  FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_a + 0xf),0xffff,0xff);
  FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)local_a + 0xf),'\0');
  FUN_1050_1cbf(local_a,'\x01',0,0,param_2,param_3);
  *(undefined1 *)((int)puVar3[0x60] + 200) = 10;
  FUN_1028_06c4((undefined4 *)puVar3[0x60]);
  DAT_1078_16a8 = DAT_1078_16a8 + 1;
  local_6 = (DAT_1078_16a8 * 10) / DAT_1078_16a6;
  puVar7 = local_10a;
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  uVar9 = uVar8;
  uVar11 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
  FUN_1070_3483((byte *)0x107029d6,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)CONCAT22(0x1078,(byte *)((int)(undefined2 *)&DAT_1078_16a6 +
                                                ((undefined2 *)&DAT_1078_1056)[param_4 * 4] * 3 + 1)
                                ),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  pbVar5 = local_20a;
  uVar6 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  FUN_1070_3483((byte *)0x107029e3,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  cVar1 = FUN_1070_08e6((byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
  if (cVar1 != '\0') {
    puVar7 = local_30a;
    uVar9 = uVar8;
    uVar11 = uVar10;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
    FUN_1070_3483((byte *)0x107029d6,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    FUN_1070_3483((byte *)CONCAT22(0x1078,(byte *)((int)(undefined2 *)&DAT_1078_16a6 +
                                                  ((undefined2 *)&DAT_1078_1056)[param_4 * 4] * 3 +
                                                  1)),
                  (byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    pbVar5 = local_40a;
    uVar6 = unaff_SS;
    FUN_1070_0734();
    FUN_1070_3483((byte *)CONCAT22(uVar6,pbVar5),(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    FUN_1070_3483((byte *)0x107029e3,(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    FUN_1028_05f8((undefined4 *)puVar3[0x65],(byte *)CONCAT13(uVar11,CONCAT12(uVar9,puVar7)));
    *(undefined1 *)((int)puVar3[0x65] + 200) = 10;
    FUN_1028_06c4((undefined4 *)puVar3[0x65]);
  }
  while( true ) {
    bVar2 = FUN_1000_1f94(param_1);
    if (!bVar2) break;
    FUN_1060_6e05(DAT_1078_2006);
  }
  if (DAT_1078_16a8 == DAT_1078_16a6) {
    if (DAT_1078_16a0 < DAT_1078_16a2) {
      DAT_1078_16a0 = DAT_1078_16a0 + 1;
      DAT_1078_16a4 = FUN_1000_2f63(puVar3,uVar4,DAT_1078_16a0);
      DAT_1078_16a8 = 0;
      DAT_1078_16a6 = FUN_1000_2fb9(puVar3,uVar4,DAT_1078_16a4);
      puVar7 = local_10a;
      FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      FUN_1070_3483((byte *)0x107029d6,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      FUN_1070_3483((byte *)CONCAT22(0x1078,(byte *)((int)(undefined2 *)&DAT_1078_16a6 +
                                                    DAT_1078_105e * 3 + 1)),
                    (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      pbVar5 = local_20a;
      FUN_1070_0734();
      FUN_1070_3483((byte *)CONCAT22(unaff_SS,pbVar5),
                    (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      FUN_1070_3483((byte *)0x107029e3,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      FUN_1028_05f8((undefined4 *)puVar3[0x65],(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar7)));
      *(undefined1 *)((int)puVar3[0x65] + 200) = 0x10;
      FUN_1028_06c4((undefined4 *)puVar3[0x65]);
      while( true ) {
        bVar2 = FUN_1000_1f94(param_1);
        if (!bVar2) break;
        FUN_1060_6e05(DAT_1078_2006);
      }
      FUN_1000_282c(param_1,0);
    }
    else {
      if (DAT_1078_1058 < 0xf) {
        DAT_1078_1058 = DAT_1078_1058 + 1;
      }
      else {
        if ((DAT_1078_1ea9 == '\0') || (DAT_1078_1ea9 == '\x01')) {
          FUN_1000_2d87(param_1);
          return;
        }
        DAT_1078_1058 = 1;
      }
      FUN_1000_25e0(param_1,0x16);
    }
  }
  else {
    FUN_1040_157c(puVar3[0x68],'\x01');
  }
  return;
}


