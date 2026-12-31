
/* ==== TfrmMenu_FormCreate @ 1018:038d ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormCreate(undefined4 * param_1)
 * body: 1018:038d-1018:0711
 */

void __stdcall16far TfrmMenu_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  byte *pbVar10;
  byte local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x398);
  FUN_1070_288e();
  DAT_1078_1e96 = 0xc;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  uVar7 = (undefined2)((ulong)puVar4[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar4[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar7,local_6));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1018_3ab4(5,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1058_1d8c(param_1,(byte *)CONCAT22(uVar7,pbVar10));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar4[0x3f] + 8);
  (*(code *)*puVar1)();
  DAT_1078_1eb1 = 0;
  FUN_1018_0a52(param_1);
  DAT_1078_1d20 = 1;
  iVar5 = DAT_1078_0c5c;
  iVar2 = LOADCURSOR(0x1018,0x40,0x1078);
  FUN_1060_5ed2(DAT_1078_200a,iVar2,iVar5);
  iVar5 = DAT_1078_0c5c;
  iVar2 = LOADCURSOR((undefined2 *)&DAT_1078_1060,0x46,0x1078);
  FUN_1060_5ed2(DAT_1078_200a,iVar2,iVar5);
  iVar5 = DAT_1078_0c5c;
  iVar2 = LOADCURSOR((undefined2 *)&DAT_1078_1060,0x4c,0x1078);
  FUN_1060_5ed2(DAT_1078_200a,iVar2,iVar5);
  iVar5 = DAT_1078_0c5c;
  iVar2 = LOADCURSOR((undefined2 *)&DAT_1078_1060,0x51,0x1078);
  FUN_1060_5ed2(DAT_1078_200a,iVar2,iVar5);
  iVar5 = DAT_1078_0c5c;
  iVar2 = LOADCURSOR((undefined2 *)&DAT_1078_1060,0x57,0x1078);
  FUN_1060_5ed2(DAT_1078_200a,iVar2,iVar5);
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x1070033a,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x60] + 0x8e),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700349,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x61] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700353,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x62] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x1070035e,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x6a] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700369,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[99] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700375,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(uVar7,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[100] + 0xa0),(byte *)CONCAT22(uVar7,pbVar10));
  pbVar10 = local_102;
  FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700381,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)0x10700344,(byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x65] + 0xa0),(byte *)CONCAT22(unaff_SS,pbVar10));
  puVar9 = (undefined4 *)FUN_1060_332c(param_1);
  uVar7 = FUN_1050_20b8(puVar9);
  uVar3 = GETDEVICECAPS(0x1050,0x26);
  DAT_1078_1d42 = (uVar3 & 0x100) != 0;
  uVar8 = (undefined2)((ulong)DAT_1078_2006 >> 0x10);
  iVar5 = (int)DAT_1078_2006;
  *(undefined2 *)(iVar5 + 0x8d) = 0x7b4;
  *(undefined2 *)(iVar5 + 0x8f) = 0x1018;
  *(int *)(iVar5 + 0x91) = (int)puVar4;
  *(undefined2 *)(iVar5 + 0x93) = uVar6;
  if (DAT_1078_1e99 != '\0') {
    uVar6 = FUN_1058_626c(DAT_1078_1d1c);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar6,uVar7);
  }
  return;
}


