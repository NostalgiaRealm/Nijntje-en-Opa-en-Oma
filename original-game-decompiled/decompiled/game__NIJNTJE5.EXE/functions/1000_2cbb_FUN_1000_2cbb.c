
/* ==== FUN_1000_2cbb @ 1000:2cbb ==== 
 * signature: undefined __stdcall16far FUN_1000_2cbb(undefined4 * param_1)
 * body: 1000:2cbb-1000:2d86
 */

void __stdcall16far FUN_1000_2cbb(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined2 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  bVar3 = FUN_1000_1f94(param_1);
  if ((!bVar3) && (DAT_1078_16c2 == '\0')) {
    DAT_1078_16c2 = 1;
    FUN_1040_157c(((undefined4 *)param_1)[0x68],'\0');
    iVar2 = DAT_1078_169a;
    if (DAT_1078_169a < 1) {
LAB_1000_2d7e:
      DAT_1078_16c2 = '\0';
    }
    else {
      iVar10 = 1;
      while( true ) {
        uVar7 = *(undefined2 *)(iVar10 * 8 + 0x1052);
        uVar8 = (undefined1)uVar7;
        uVar9 = (undefined1)((uint)uVar7 >> 8);
        uVar7 = ((undefined2 *)&DAT_1078_1054)[iVar10 * 4];
        uVar1 = ((undefined4 *)param_1)[0x60];
        puVar5 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)uVar1 + 0xc4));
        lVar6 = FUN_1050_203c(puVar5,uVar7,CONCAT11(uVar9,uVar8));
        if (lVar6 != 0xffffff) break;
        if (iVar10 == iVar2) goto LAB_1000_2d7e;
        iVar10 = iVar10 + 1;
      }
      FUN_1000_29e8(param_1,((undefined2 *)&DAT_1078_1054)[iVar10 * 4],
                    *(undefined2 *)(iVar10 * 8 + 0x1052),iVar10);
      DAT_1078_16c2 = '\0';
    }
  }
  return;
}


