
/* ==== FUN_1008_161e @ 1008:161e ==== 
 * signature: undefined __stdcall16far FUN_1008_161e(undefined4 * param_1)
 * body: 1008:161e-1008:1a0b
 */

void __stdcall16far FUN_1008_161e(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 local_106 [252];
  undefined4 local_a;
  undefined1 uStack_6;
  char local_5;
  
  uStack_6 = 0x29;
  local_5 = 0x16;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  bVar1 = FUN_1008_063d(param_1);
  if (!bVar1) {
    local_5 = '\0';
    local_a._2_2_ = DAT_1078_104e;
    if (0 < DAT_1078_104e) {
      unaff_CS = 1;
      while( true ) {
        uVar6 = *(undefined2 *)(unaff_CS * 8 + 0xd26);
        uVar8 = (undefined1)uVar6;
        uVar9 = (undefined1)((uint)uVar6 >> 8);
        uVar6 = *(undefined2 *)(unaff_CS * 8 + 0xd28);
        puVar4 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar2[0x6e] + 0xc4));
        lVar5 = FUN_1050_203c(puVar4,uVar6,CONCAT11(uVar9,uVar8));
        if (lVar5 == 0xffffff) break;
        if (unaff_CS == local_a._2_2_) goto LAB_1008_16a4;
        unaff_CS = unaff_CS + 1;
      }
      local_5 = '\x01';
    }
LAB_1008_16a4:
    if (local_5 == '\0') {
      if (DAT_1078_0d2a < 10) {
        DAT_1078_0d2a = DAT_1078_0d2a + 1;
      }
      else {
        if (DAT_1078_0d2c < 3) {
          DAT_1078_0d2c = DAT_1078_0d2c + 1;
        }
        else if ((DAT_1078_1ea9 == '\0') || (DAT_1078_1ea9 == '\x01')) {
          FUN_1008_1ac7(param_1);
          return;
        }
        DAT_1078_0d2a = 1;
      }
      FUN_1008_1161(param_1,0x16);
    }
    else {
      uVar8 = (undefined1)unaff_SS;
      uVar9 = (undefined1)((uint)unaff_SS >> 8);
      switch(*(undefined2 *)(unaff_CS * 8 + 0xd2a)) {
      case 1:
        DAT_1078_0d28 = DAT_1078_01a8 | 0x200;
        DAT_1078_0d26 = DAT_1078_01a6;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015a9,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 2:
        DAT_1078_0d28 = DAT_1078_01ac | 0x200;
        DAT_1078_0d26 = DAT_1078_01aa;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015ba,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 3:
        DAT_1078_0d28 = DAT_1078_01b0 | 0x200;
        DAT_1078_0d26 = DAT_1078_01ae;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015c6,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 4:
        DAT_1078_0d28 = DAT_1078_01b4 | 0x200;
        DAT_1078_0d26 = DAT_1078_01b2;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015d2,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 5:
        DAT_1078_0d28 = DAT_1078_01bc | 0x200;
        DAT_1078_0d26 = DAT_1078_01ba;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015de,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 6:
        DAT_1078_0d28 = DAT_1078_01b8 | 0x200;
        DAT_1078_0d26 = DAT_1078_01b6;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015ea,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 7:
        DAT_1078_0d26 = 0xa0a;
        DAT_1078_0d28 = 0x20a;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015f6,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        break;
      case 8:
        DAT_1078_0d26 = 0xffff;
        DAT_1078_0d28 = 0x2ff;
        puVar7 = local_106;
        FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x10701602,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1070_3483((byte *)0x107015b5,(byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
        FUN_1050_42a6(*(undefined4 *)((int)puVar2[0x65] + 0x8e),
                      (byte *)CONCAT13(uVar9,CONCAT12(uVar8,puVar7)));
      }
      local_a = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar2[0x6e] + 0xc4));
      FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_a + 0xf),DAT_1078_0d26,DAT_1078_0d28);
      FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)local_a + 0xf),'\0');
      FUN_1050_1cbf(local_a,'\x01',0,0,*(undefined2 *)(unaff_CS * 8 + 0xd28),
                    *(undefined2 *)(unaff_CS * 8 + 0xd26));
      *(undefined1 *)((int)puVar2[0x6e] + 200) = 0;
      FUN_1028_06c4((undefined4 *)puVar2[0x6e]);
      FUN_1008_1430(param_1);
    }
  }
  return;
}


