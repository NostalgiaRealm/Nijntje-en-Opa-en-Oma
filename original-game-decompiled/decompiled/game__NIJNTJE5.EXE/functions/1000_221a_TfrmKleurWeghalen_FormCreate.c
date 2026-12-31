
/* ==== TfrmKleurWeghalen_FormCreate @ 1000:221a ==== 
 * signature: undefined __stdcall16far TfrmKleurWeghalen_FormCreate(undefined4 * param_1)
 * body: 1000:221a-1000:25b0
 */

void __stdcall16far TfrmKleurWeghalen_FormCreate(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 local_102 [252];
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x2225);
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  *(undefined2 *)(puVar3 + 0x69) = 0;
  DAT_1078_1058 = 1;
  uVar1 = puVar3[0x5f];
  local_6 = (undefined2)uVar1;
  FUN_1060_5ab8();
  uVar7 = (undefined1)((ulong)uVar1 >> 0x10);
  uVar9 = (undefined1)((ulong)uVar1 >> 0x18);
  FUN_1058_177b((undefined4 *)CONCAT13(uVar9,CONCAT12(uVar7,local_6)));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT13(uVar9,CONCAT12(uVar7,local_6)));
  FUN_1058_17bf((undefined4 *)CONCAT13(uVar9,CONCAT12(uVar7,local_6)));
  FUN_1058_17e1((undefined4 *)CONCAT13(uVar9,CONCAT12(uVar7,local_6)));
  puVar5 = (undefined4 *)FUN_1060_332c(param_1);
  FUN_1050_20b8(puVar5);
  uVar2 = GETDEVICECAPS(0x1050,0x26);
  DAT_1078_1d42 = (uVar2 & 0x100) != 0;
  FUN_1058_1f66((undefined4 *)puVar3[0x60],5);
  if (DAT_1078_1eae == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],1);
    FUN_1058_1f66((undefined4 *)puVar3[0x65],1);
  }
  else if (DAT_1078_1eae == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],2);
    FUN_1058_1f66((undefined4 *)puVar3[0x65],2);
  }
  else if (DAT_1078_1eae == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],3);
    FUN_1058_1f66((undefined4 *)puVar3[0x60],3);
    FUN_1058_1f66((undefined4 *)puVar3[0x65],3);
  }
  FUN_1070_341e(2,(byte *)0x107816aa,(byte *)0x105821da);
  FUN_1070_341e(2,(byte *)0x107816ad,(byte *)0x107021dd);
  FUN_1070_341e(2,(byte *)0x107816b0,(byte *)0x107021e0);
  FUN_1070_341e(2,(byte *)0x107816b3,(byte *)0x107021e3);
  FUN_1070_341e(2,(byte *)0x107816b6,(byte *)0x107021e6);
  FUN_1070_341e(2,(byte *)0x107816b9,(byte *)0x107021e3);
  FUN_1070_341e(2,(byte *)0x107816bc,(byte *)0x107021e9);
  FUN_1070_341e(2,(byte *)0x107816bf,(byte *)0x107021ec);
  DAT_1078_16c2 = 0;
  puVar6 = local_102;
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  uVar7 = uVar8;
  uVar9 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x107021ef,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x107021f9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x61] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  puVar6 = local_102;
  uVar7 = uVar8;
  uVar9 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x107021fe,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x107021f9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x62] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  puVar6 = local_102;
  uVar7 = uVar8;
  uVar9 = uVar10;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10702206,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x107021f9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[99] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  puVar6 = local_102;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10702210,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x107021f9,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[100] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  DAT_1078_1056 = DAT_1078_01c4 | 0x200;
  DAT_1078_1054 = DAT_1078_01c2;
  if (DAT_1078_1eab != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x61] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x62] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[99] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[100] + 0x9c),5);
  }
  return;
}


