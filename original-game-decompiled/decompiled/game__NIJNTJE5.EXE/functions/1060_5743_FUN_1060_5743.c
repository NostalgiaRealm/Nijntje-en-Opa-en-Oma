
/* ==== FUN_1060_5743 @ 1060:5743 ==== 
 * signature: undefined __cdecl16far FUN_1060_5743(undefined4 * param_1)
 * body: 1060:5743-1060:58c1
 */

void __cdecl16far FUN_1060_5743(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined1 *puStack_12c;
  undefined2 *puStack_12a;
  undefined2 uStack_124;
  undefined1 *puStack_122;
  undefined2 uStack_120;
  undefined2 *puStack_11e;
  byte *pbVar8;
  byte local_110 [256];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((((*(char *)((int)puVar3 + 0x29) != '\0') || (*(char *)((int)puVar3 + 0x2a) == '\0')) ||
      ((*(byte *)((int)puVar3 + 0xf5) & 8) != 0)) || (*(char *)((int)puVar3 + 0xf2) == '\x01')) {
    pbVar8 = (byte *)CONCAT22(unaff_SS,local_110);
    FUN_1070_07eb(0xf02d,pbVar8);
    puStack_11e = (undefined2 *)0x5786;
    puVar6 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar8);
    FUN_1070_3041(0x1070,puVar6);
  }
  iVar1 = GETCAPTURE();
  if (iVar1 != 0) {
    GETCAPTURE();
    puStack_11e = (undefined2 *)0x0;
    uStack_120 = 0x13b0;
    puStack_122 = (undefined1 *)0x57a9;
    SENDMESSAGE();
  }
  RELEASECAPTURE();
  *(byte *)((int)puVar3 + 0xf5) = *(byte *)((int)puVar3 + 0xf5) | 8;
  local_10 = GETACTIVEWINDOW();
  local_a = DAT_1078_093c;
  uVar5 = (undefined2)((ulong)DAT_1078_200a >> 0x10);
  iVar1 = (int)DAT_1078_200a;
  local_e = *(undefined2 *)(iVar1 + 0x3c);
  local_c = *(undefined2 *)(iVar1 + 0x3e);
  *(int *)(iVar1 + 0x3c) = (int)puVar3;
  *(undefined2 *)(iVar1 + 0x3e) = uVar4;
  puStack_11e = (undefined2 *)0x13b0;
  uStack_120 = 0x57f0;
  uVar5 = uVar4;
  local_8 = FUN_1060_0eb2(0);
  puStack_11e = (undefined2 *)&DAT_1078_1060;
  uStack_120 = 0x573d;
  uStack_124 = DAT_1078_0c28;
  puStack_12a = (undefined2 *)&DAT_1078_1060;
  puStack_12c = (undefined1 *)0x580e;
  DAT_1078_0c28 = (undefined1 **)&uStack_124;
  puStack_122 = &stack0xfffe;
  local_6 = uVar5;
  FUN_1060_56ca(param_1);
  puStack_12c = (undefined1 *)DAT_1078_0c28;
  DAT_1078_0c28 = &puStack_12c;
  puStack_12a = (undefined2 *)&stack0xfffe;
  FUN_1058_626c(param_1);
  SENDMESSAGE((undefined2 *)&DAT_1078_1058,0,0,0,0xf00);
  *(undefined2 *)(puVar3 + 0x41) = 0;
  do {
    FUN_1060_6e1c(DAT_1078_2006);
    if (*(char *)((int)DAT_1078_2006 + 0x59) == '\0') {
      if (*(int *)(puVar3 + 0x41) != 0) {
        FUN_1060_5629(param_1);
      }
    }
    else {
      *(undefined2 *)(puVar3 + 0x41) = 2;
    }
  } while (*(int *)(puVar3 + 0x41) == 0);
  local_4 = *(undefined2 *)(puVar3 + 0x41);
  uVar5 = FUN_1058_626c(param_1);
  SENDMESSAGE((undefined2 *)&DAT_1078_1058,0,0,0,0xf01);
  uVar4 = FUN_1058_626c(param_1);
  puVar7 = (undefined2 *)&DAT_1078_1058;
  puVar2 = (undefined2 *)GETACTIVEWINDOW((undefined2 *)&DAT_1078_1058,uVar4,uVar5);
  DAT_1078_0c28 = (undefined1 **)uVar4;
  if (puVar2 != puVar7) {
    local_10 = 0;
  }
  puStack_12c = (undefined1 *)0x13b0;
  FUN_1060_56b7(param_1);
  return;
}


