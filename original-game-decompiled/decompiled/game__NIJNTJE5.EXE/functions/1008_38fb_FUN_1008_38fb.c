
/* ==== FUN_1008_38fb @ 1008:38fb ==== 
 * signature: undefined __stdcall16far FUN_1008_38fb(undefined4 param_1)
 * body: 1008:38fb-1008:3b8a
 */

void __stdcall16far FUN_1008_38fb(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  
  FUN_1070_288e();
  puVar4 = (undefined4 *)FUN_1000_3a7e(&UNK_1000_3a75,'\x01',(byte *)0x10703851);
  DAT_1078_1d2a._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1078_1d2a._0_2_ = (undefined4 *)puVar4;
  pbVar9 = &UNK_1000_385d;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x3866;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x188));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x188));
  DAT_1078_1e98 = (undefined1)uVar1;
  pbVar9 = (byte *)0x1048385d;
  uVar7 = 0x48;
  uVar8 = 0x10;
  uVar6 = 0x386e;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = &UNK_1000_385d;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x387a;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 400));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x1c4) + 0xfb);
  cVar5 = (char)((int)uVar6 >> 0xf);
  FUN_1000_3d28((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),uVar6,
                CONCAT11(cVar5,cVar5),&UNK_1000_3882,&UNK_1000_385d);
  pbVar9 = &UNK_1000_385d;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x3892;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x198));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1e8) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1ec) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1000_3d28((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),uVar6,0,
                (byte *)0x100038a8,&UNK_1000_3899);
  pbVar9 = (byte *)0x100038af;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x38bb;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a0) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1000_3d28((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),uVar6,0,
                (byte *)0x100038bf,(byte *)0x100038af);
  pbVar9 = (byte *)0x100038c9;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x38ce;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1b0));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x100038c9;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x38dc;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1b4));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x100038c9;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x38bb;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1bc) + 0xdb) == '\0') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  FUN_1000_3d28((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),uVar6,0,
                (byte *)0x100038e8,(byte *)0x100038c9);
  pbVar9 = (byte *)0x100038c9;
  uVar7 = 0;
  uVar8 = 0x10;
  uVar6 = 0x38ef;
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1d4));
  FUN_1000_3d9a((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  FUN_1070_3953((undefined4 *)CONCAT22(DAT_1078_1d2a._2_2_,(undefined4 *)DAT_1078_1d2a));
  return;
}


