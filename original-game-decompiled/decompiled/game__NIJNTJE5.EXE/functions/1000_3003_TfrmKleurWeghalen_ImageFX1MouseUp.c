
/* ==== TfrmKleurWeghalen_ImageFX1MouseUp @ 1000:3003 ==== 
 * signature: undefined __stdcall16far TfrmKleurWeghalen_ImageFX1MouseUp(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char param_5)
 * body: 1000:3003-1000:3126;1000:3129-1000:3143
 */

void __stdcall16far
TfrmKleurWeghalen_ImageFX1MouseUp
          (undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,char param_5
          )

{
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (param_5 != '\x01')) && (DAT_1078_1eab == '\0')) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined4 *)param_1;
    FUN_1040_157c(puVar4[0x68],'\0');
    bVar2 = FUN_1000_1f94(param_1);
    if (!bVar2) {
      uVar12 = (undefined1)((uint)param_3 >> 8);
      uVar10 = param_2;
      uVar11 = (char)param_3;
      uVar13 = uVar12;
      puVar6 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar4[0x60] + 0xc4));
      lVar7 = FUN_1050_203c(puVar6,uVar10,CONCAT11(uVar13,uVar11));
      iVar1 = DAT_1078_169a;
      if (lVar7 != 0xffffff) {
        if (0 < DAT_1078_169a) {
          iVar14 = 1;
          while( true ) {
            uVar10 = param_2;
            uVar11 = (char)param_3;
            uVar13 = uVar12;
            puVar6 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar4[0x60] + 0xc4));
            uVar8 = FUN_1050_203c(puVar6,uVar10,CONCAT11(uVar13,uVar11));
            uVar3 = (undefined2)uVar8;
            uVar11 = (undefined1)((ulong)uVar8 >> 0x10);
            uVar13 = (undefined1)((ulong)uVar8 >> 0x18);
            uVar10 = *(undefined2 *)(iVar14 * 8 + 0x1052);
            uVar9 = ((undefined2 *)&DAT_1078_1054)[iVar14 * 4];
            puVar6 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar4[0x60] + 0xc4));
            lVar7 = FUN_1050_203c(puVar6,uVar9,uVar10);
            if ((lVar7 == CONCAT22(CONCAT11(uVar13,uVar11),uVar3)) &&
               (((undefined2 *)&DAT_1078_1056)[iVar14 * 4] == DAT_1078_16a4)) {
              FUN_1000_29e8(param_1,param_2,param_3,iVar14);
              return;
            }
            if (iVar14 == iVar1) break;
            iVar14 = iVar14 + 1;
          }
        }
        FUN_1000_282c(param_1,0);
      }
    }
  }
  return;
}


