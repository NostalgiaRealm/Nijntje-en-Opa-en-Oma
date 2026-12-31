
/* ==== TfrmLees_FormCreate @ 1000:047e ==== 
 * signature: undefined __stdcall16far TfrmLees_FormCreate(undefined4 * param_1)
 * body: 1000:047e-1000:0746
 */

void __stdcall16far TfrmLees_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x489);
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  *(undefined2 *)(puVar3 + 0x6a) = 0;
  uVar5 = (undefined2)((ulong)puVar3[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar3[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar5,local_6));
  pbVar6 = local_102;
  uVar5 = unaff_SS;
  FUN_1018_3ab4(5,(byte *)CONCAT22(unaff_SS,pbVar6));
  FUN_1058_1d8c(param_1,(byte *)CONCAT22(uVar5,pbVar6));
  uVar5 = (undefined2)((ulong)DAT_1078_2006 >> 0x10);
  puVar2 = (undefined4 *)puVar3[0x3f];
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x58,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                     *(undefined2 *)((int)DAT_1078_2006 + 0x55),
                     *(undefined2 *)((int)DAT_1078_2006 + 0x57));
  *(undefined1 *)((int)puVar3[0x69] + 0xbd6) = DAT_1078_1eb0;
  if (DAT_1078_1eae == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],1);
  }
  else if (DAT_1078_1eae == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],2);
  }
  else if (DAT_1078_1eae == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],3);
  }
  DAT_1078_0d1f = 0;
  pbVar6 = local_102;
  uVar7 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1070_3483((byte *)0x10700453,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1070_3483((byte *)0x1070045d,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[99] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  pbVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1070_3483((byte *)0x10700462,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1070_3483((byte *)0x1070045d,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[100] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  pbVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1070_3483((byte *)0x1070046a,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1070_3483((byte *)0x1070045d,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x65] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,pbVar6)));
  pbVar6 = local_102;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1070_3483((byte *)0x10700474,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1070_3483((byte *)0x1070045d,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x66] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,pbVar6)));
  if (DAT_1078_1eab != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar3[99] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[100] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x65] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x66] + 0x9c),5);
  }
  *(undefined2 *)((int)puVar3 + 0x1aa) = 1;
  DAT_1078_0d1a = 1;
  return;
}


