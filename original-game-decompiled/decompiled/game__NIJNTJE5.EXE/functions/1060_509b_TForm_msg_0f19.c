
/* ==== TForm_msg_0f19 @ 1060:509b ==== 
 * signature: undefined __stdcall16near TForm_msg_0f19(undefined2 param_1, undefined4 * param_2)
 * body: 1060:509b-1060:5122;1060:5139-1060:5305;1060:531c-1060:5403
 */

void TForm_msg_0f19(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined2 *in_stack_0000fee4;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  byte local_108 [256];
  int local_8;
  int local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  puVar9 = in_stack_0000fee4;
  if (((*(byte *)(puVar5 + 6) & 0x10) == 0) &&
     (puVar9 = in_stack_0000fee4, (*(byte *)((int)puVar5 + 0xf5) & 4) != 0)) {
    pbVar13 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1070_07eb(0xf02c,pbVar13);
    puVar8 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar13);
    FUN_1070_3041(0x1070,puVar8);
    puVar9 = in_stack_0000fee4;
  }
  DAT_1078_0c28 = (undefined4 *)puVar9;
  *(byte *)((int)puVar5 + 0xf5) = *(byte *)((int)puVar5 + 0xf5) | 4;
  if ((*(byte *)(puVar5 + 6) & 0x10) == 0) {
    if (*(char *)((int)puVar5 + 0xa7) == '\0') {
      DAT_1078_0c28 = (undefined4 *)&stack0xfee8;
      puVar3 = puVar5;
      FUN_1070_3a3e();
      DAT_1078_0c28 = puVar3;
      uVar7 = (undefined2)((ulong)DAT_1078_200a >> 0x10);
      if (param_2 ==
          (undefined4 *)
          CONCAT22(*(undefined2 *)((int)DAT_1078_200a + 0x32),
                   (undefined4 *)*(undefined2 *)((int)DAT_1078_200a + 0x30))) {
        FUN_1060_4436(param_2,'\0');
      }
      if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
        puVar9 = (undefined2 *)0x5350;
        FUN_1058_3fa1(param_2);
        DAT_1078_0c28 = (undefined4 *)puVar9;
      }
      else if ((*(byte *)((int)puVar5 + 0xf5) & 8) == 0) {
        local_8 = 0;
        FUN_1058_626c(param_2);
        puVar12 = (undefined2 *)&DAT_1078_1058;
        puVar11 = (undefined2 *)0x538f;
        puVar9 = (undefined2 *)GETACTIVEWINDOW();
        if (puVar9 == puVar12) {
          FUN_1058_626c(param_2);
          puVar11 = (undefined2 *)&DAT_1078_1058;
          iVar4 = ISICONIC((undefined2 *)&DAT_1078_1058);
          if (iVar4 == 0) {
            uVar7 = FUN_1058_626c(param_2);
            local_8 = FUN_1060_10d5(uVar7);
          }
        }
        if (local_8 == 0) {
          puVar9 = (undefined2 *)FUN_1058_626c(param_2);
          SHOWWINDOW((undefined2 *)&DAT_1078_1058,0);
          DAT_1078_0c28 = (undefined4 *)puVar9;
        }
        else {
          puVar9 = (undefined2 *)FUN_1058_626c(param_2);
          SETWINDOWPOS((undefined2 *)&DAT_1078_1058,0x97,0,0,0,0,0);
          SETACTIVEWINDOW(0x13b0,local_8,puVar9,puVar11);
          DAT_1078_0c28 = (undefined4 *)puVar9;
        }
      }
      else {
        FUN_1058_626c(param_2);
        puVar9 = (undefined2 *)0x0;
        SETWINDOWPOS((undefined2 *)&DAT_1078_1058,0x97,0,0,0,0);
        DAT_1078_0c28 = (undefined4 *)puVar9;
      }
    }
    else {
      DAT_1078_0c28 = (undefined4 *)&stack0xfee8;
      puVar3 = puVar5;
      FUN_1070_3a3e();
      DAT_1078_0c28 = puVar3;
      if (*(char *)((int)puVar5 + 0xf3) == '\x04') {
        if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
          iVar4 = FUN_1058_18a9((undefined4 *)*(undefined4 *)((int)DAT_1078_2006 + 0x20));
          local_4 = (iVar4 - *(int *)((int)puVar5 + 0x22)) / 2;
          puVar9 = (undefined2 *)&DAT_1078_1058;
          local_6 = FUN_1058_18f4((undefined4 *)*(undefined4 *)((int)DAT_1078_2006 + 0x20));
          local_6 = local_6 - *(int *)(puVar5 + 9);
        }
        else {
          iVar4 = FUN_1060_5ab8();
          local_4 = (iVar4 - *(int *)((int)puVar5 + 0x22)) / 2;
          puVar9 = (undefined2 *)&DAT_1078_1060;
          local_6 = FUN_1060_5aa3();
          local_6 = local_6 - *(int *)(puVar5 + 9);
        }
        local_6 = local_6 / 2;
        if (local_4 < 0) {
          local_4 = 0;
        }
        if (local_6 < 0) {
          local_6 = 0;
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x4c);
        (*(code *)*puVar1)(puVar9,param_2,*(undefined2 *)(puVar5 + 9),
                           *(undefined2 *)((int)puVar5 + 0x22));
      }
      *(undefined1 *)((int)puVar5 + 0xf3) = 0;
      if (*(char *)((int)puVar5 + 0xf2) == '\x01') {
        if (*(char *)((int)puVar5 + 0xee) == '\x02') {
          uVar10 = 0x223;
          uVar7 = FUN_1058_626c(param_2);
          SENDMESSAGE((undefined2 *)&DAT_1078_1058,0,0,uVar7,uVar10);
          FUN_1058_626c(param_2);
          puVar9 = (undefined2 *)0x13b0;
          SHOWWINDOW((undefined2 *)&DAT_1078_1058,3);
        }
        else {
          FUN_1058_626c(param_2);
          SHOWWINDOW((undefined2 *)&DAT_1078_1058,
                     *(undefined2 *)(*(char *)((int)puVar5 + 0xee) * 2 + 0xa60));
          uVar10 = 0x4f4;
          uVar7 = FUN_1058_626c(param_2);
          CALLWINDOWPROC((undefined2 *)&DAT_1078_1058,*(int *)((int)puVar5 + 0x22),
                         *(int *)((int)puVar5 + 0x22) >> 0xf,0,5,uVar7,uVar10);
          puVar9 = (undefined2 *)&DAT_1078_1058;
          FUN_1058_201c();
        }
        uVar2 = *(undefined4 *)((int)DAT_1078_2006 + 0x20);
        puVar11 = (undefined2 *)*(undefined2 *)((int)uVar2 + 0x10e);
        SENDMESSAGE(puVar9,0,0,1,0x230);
        DAT_1078_0c28 = (undefined4 *)puVar11;
      }
      else {
        FUN_1058_626c(param_2);
        puVar9 = (undefined2 *)&DAT_1078_1058;
        SHOWWINDOW((undefined2 *)&DAT_1078_1058,
                   *(undefined2 *)(*(char *)((int)puVar5 + 0xee) * 2 + 0xa60));
        DAT_1078_0c28 = (undefined4 *)puVar9;
      }
    }
  }
  *(byte *)((int)puVar5 + 0xf5) = *(byte *)((int)puVar5 + 0xf5) & 0xfb;
  return;
}


