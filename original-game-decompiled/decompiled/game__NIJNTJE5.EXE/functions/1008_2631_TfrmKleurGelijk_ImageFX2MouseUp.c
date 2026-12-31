
/* ==== TfrmKleurGelijk_ImageFX2MouseUp @ 1008:2631 ==== 
 * signature: undefined __stdcall16far TfrmKleurGelijk_ImageFX2MouseUp(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char param_5)
 * body: 1008:2631-1008:2a19
 */

void __stdcall16far
TfrmKleurGelijk_ImageFX2MouseUp
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  char cVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int iVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int iVar21;
  
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (param_5 != '\x01')) && (DAT_1078_1eab == '\0')) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    bVar2 = FUN_1008_063d(param_1);
    if (!bVar2) {
      uVar17 = (undefined1)param_3;
      uVar19 = (undefined1)((uint)param_3 >> 8);
      uVar15 = param_2;
      uVar18 = uVar17;
      uVar20 = uVar19;
      puVar9 = (undefined4 *)
               FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0xc4));
      lVar10 = FUN_1050_203c(puVar9,uVar15,CONCAT11(uVar20,uVar18));
      uVar18 = 0x32;
      uVar20 = 0;
      uVar15 = 0x32;
      uVar6 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0x8e));
      puVar9 = (undefined4 *)FUN_1050_5a9e(uVar6);
      lVar7 = FUN_1050_203c(puVar9,uVar15,CONCAT11(uVar20,uVar18));
      if (lVar7 == lVar10) {
        uVar18 = (undefined1)DAT_1078_0d28;
        uVar20 = (undefined1)((uint)DAT_1078_0d28 >> 8);
        uVar15 = DAT_1078_0d26;
        uVar6 = FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_1656(*(undefined4 *)((int)uVar6 + 0xf),uVar15,CONCAT11(uVar20,uVar18));
        cVar11 = '\0';
        uVar6 = FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_174e(*(undefined4 *)((int)uVar6 + 0xf),cVar11);
        uVar14 = 0;
        uVar15 = 0;
        cVar11 = '\x01';
        puVar9 = (undefined4 *)
                 FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_1cbf(puVar9,cVar11,uVar15,uVar14,param_2,CONCAT11(uVar19,uVar17));
        *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 200) = 0;
        FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar3 + 0x1b8));
      }
      else {
        puVar8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
        uVar14 = (undefined2)((ulong)puVar8 >> 0x10);
        puVar13 = (undefined4 *)puVar8;
        puVar9 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4);
        puVar1 = (undefined2 *)((int)*puVar9 + 0x1c);
        uVar15 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar9,(char)((ulong)puVar9 >> 0x10));
        puVar1 = (undefined2 *)((int)*puVar8 + 0x28);
        (*(code *)*puVar1)(0x1050,(char)puVar8,uVar14,uVar15);
        puVar9 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4);
        puVar1 = (undefined2 *)((int)*puVar9 + 0x18);
        uVar15 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10));
        puVar1 = (undefined2 *)((int)*puVar8 + 0x24);
        (*(code *)*puVar1)(0x1050,puVar13,uVar14,uVar15);
        iVar21 = FUN_1050_5b9c(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        iVar21 = FUN_1018_3a0f(iVar21);
        FUN_1050_6279(puVar8,iVar21);
        uVar18 = 0;
        uVar20 = 0;
        iVar16 = 0;
        uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x1b8) >> 0x10);
        iVar21 = (int)*(undefined4 *)(iVar3 + 0x1b8);
        uVar15 = *(undefined2 *)(iVar21 + 0xc6);
        puVar12 = (undefined4 *)*(undefined2 *)(iVar21 + 0xc4);
        puVar9 = (undefined4 *)FUN_1050_5a9e(puVar8);
        FUN_1050_1b6d(puVar9,(undefined4 *)CONCAT22(uVar15,puVar12),iVar16,CONCAT11(uVar20,uVar18));
        uVar18 = (undefined1)DAT_1078_0d28;
        uVar20 = (undefined1)((uint)DAT_1078_0d28 >> 8);
        uVar15 = DAT_1078_0d26;
        uVar6 = FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_1656(*(undefined4 *)((int)uVar6 + 0xf),uVar15,CONCAT11(uVar20,uVar18));
        cVar11 = '\0';
        uVar6 = FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_174e(*(undefined4 *)((int)uVar6 + 0xf),cVar11);
        uVar5 = 0;
        uVar15 = 0;
        cVar11 = '\x01';
        puVar9 = (undefined4 *)
                 FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_1cbf(puVar9,cVar11,uVar15,uVar5,param_2,CONCAT11(uVar19,uVar17));
        *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 200) = 0;
        FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar3 + 0x1b8));
        do {
          FUN_1060_6e05(DAT_1078_2006);
          bVar2 = FUN_1008_063d(param_1);
        } while (bVar2);
        uVar18 = 0;
        uVar20 = 0;
        iVar21 = 0;
        puVar9 = (undefined4 *)
                 FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        FUN_1050_1b6d(puVar9,(undefined4 *)CONCAT22(uVar14,puVar13),iVar21,CONCAT11(uVar20,uVar18));
        *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 200) = 0x10;
        FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar3 + 0x1b8));
        while (bVar2 = FUN_1008_063d(param_1), bVar2) {
          FUN_1060_6e05(DAT_1078_2006);
        }
        FUN_1070_3953(puVar8);
      }
    }
    while (bVar2 = FUN_1008_063d(param_1), bVar2) {
      FUN_1060_6e05(DAT_1078_2006);
    }
    bVar2 = false;
    if (0 < DAT_1078_104e) {
      iVar21 = 1;
      iVar16 = DAT_1078_104e;
      while( true ) {
        uVar15 = *(undefined2 *)(iVar21 * 8 + 0xd26);
        uVar18 = (undefined1)uVar15;
        uVar20 = (undefined1)((uint)uVar15 >> 8);
        uVar15 = *(undefined2 *)(iVar21 * 8 + 0xd28);
        puVar9 = (undefined4 *)
                 FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1b8) + 0xc4));
        lVar10 = FUN_1050_203c(puVar9,uVar15,CONCAT11(uVar20,uVar18));
        if (lVar10 == 0xffffff) break;
        if (iVar21 == iVar16) goto LAB_1008_29c8;
        iVar21 = iVar21 + 1;
      }
      bVar2 = true;
    }
LAB_1008_29c8:
    if (bVar2) {
      FUN_1008_1430(param_1);
    }
    else {
      if (DAT_1078_0d2a < 10) {
        DAT_1078_0d2a = DAT_1078_0d2a + 1;
      }
      else {
        if (DAT_1078_0d2c < 3) {
          DAT_1078_0d2c = DAT_1078_0d2c + 1;
        }
        else {
          DAT_1078_0d2c = 1;
        }
        DAT_1078_0d2a = 1;
      }
      FUN_1018_3da3(1000,0);
      FUN_1008_1161(param_1,0x16);
    }
  }
  return;
}


