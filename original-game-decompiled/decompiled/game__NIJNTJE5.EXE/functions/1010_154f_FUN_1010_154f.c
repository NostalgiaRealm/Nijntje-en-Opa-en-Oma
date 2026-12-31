
/* ==== FUN_1010_154f @ 1010:154f ==== 
 * signature: undefined __stdcall16far FUN_1010_154f(undefined4 param_1)
 * body: 1010:154f-1010:16c7
 */

void __stdcall16far FUN_1010_154f(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  long lVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 local_104 [254];
  int local_6;
  int iVar11;
  
  local_6 = 0x155a;
  FUN_1070_288e();
  DAT_1078_16c8 = '\0';
  local_6 = DAT_1078_1d10;
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (0 < DAT_1078_1d10) {
    iVar11 = 1;
    while( true ) {
      uVar9 = (undefined1)*(undefined2 *)((undefined1 *)&DAT_1078_16c8 + iVar11 * 8);
      uVar10 = (undefined1)((uint)*(undefined2 *)((undefined1 *)&DAT_1078_16c8 + iVar11 * 8) >> 8);
      uVar7 = ((undefined2 *)&DAT_1078_16ca)[iVar11 * 4];
      puVar5 = (undefined4 *)
               FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x180) + 0xc4));
      lVar6 = FUN_1050_203c(puVar5,uVar7,CONCAT11(uVar10,uVar9));
      if (lVar6 != 0xffffff) {
        DAT_1078_16c8 = '\x01';
      }
      if (iVar11 == local_6) break;
      iVar11 = iVar11 + 1;
    }
  }
  if (((DAT_1078_1e9a == '\0') ||
      (uVar1 = *(undefined4 *)((int)DAT_1078_1d1c + 0x198), *(char *)((int)uVar1 + 0x1a) != '\0'))
     || (DAT_1078_16c8 == '\0')) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar3 + 0x194),bVar2);
  uVar9 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  if (*(char *)((int)*(undefined4 *)(iVar3 + 0x194) + 0x2a) == '\0') {
    puVar8 = local_104;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1070_3483((byte *)0x10701540,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1070_3483((byte *)0x1070153b,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0xa0),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0x9c),5);
  }
  else {
    puVar8 = local_104;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1070_3483((byte *)0x1070152d,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1070_3483((byte *)0x1070153b,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0xa0),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar9,puVar8)));
    if (DAT_1078_1eab == '\0') {
      FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0x9c),0);
    }
    else {
      FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x194) + 0x9c),5);
    }
  }
  return;
}


