
/* ==== TfrmKleurGebruiken_ImageFX1MouseUp @ 1010:1c54 ==== 
 * signature: undefined __stdcall16far TfrmKleurGebruiken_ImageFX1MouseUp(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char param_5)
 * body: 1010:1c54-1010:1ed9
 */

void __stdcall16far
TfrmKleurGebruiken_ImageFX1MouseUp
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int local_6;
  int iVar14;
  
  FUN_1070_288e();
  FUN_1018_3d75();
  if (((DAT_1078_1eb0 != '\0') || (param_5 != '\x01')) && (DAT_1078_1eab == '\0')) {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    iVar7 = (int)param_1;
    uVar9 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x1c0) + 0x8e));
    puVar10 = (undefined4 *)FUN_1050_5a9e(uVar9);
    uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar4 = (undefined4 *)puVar10;
    FUN_1050_1656(*(undefined4 *)((int)puVar4 + 0xf),0xff,0);
    FUN_1050_174e(*(undefined4 *)((int)puVar4 + 0xf),'\0');
    FUN_1050_1cbf(puVar10,'\x01',0,0,param_2,param_3);
    iVar1 = DAT_1078_1d10;
    if (0 < DAT_1078_1d10) {
      iVar14 = 1;
      while( true ) {
        uVar9 = FUN_1050_203c(puVar10,param_2,param_3);
        uVar5 = (undefined2)uVar9;
        uVar12 = (undefined1)((ulong)uVar9 >> 0x10);
        uVar13 = (undefined1)((ulong)uVar9 >> 0x18);
        lVar11 = FUN_1050_203c(puVar10,((undefined2 *)&DAT_1078_16ca)[iVar14 * 4],
                               *(undefined2 *)((undefined1 *)&DAT_1078_16c8 + iVar14 * 8));
        iVar2 = DAT_1078_1d10;
        if (((lVar11 == CONCAT22(CONCAT11(uVar13,uVar12),uVar5)) &&
            (((undefined2 *)&DAT_1078_16ce)[iVar14 * 4] == DAT_1078_1d14)) &&
           (DAT_1078_1d16 != '\0')) {
          if (0 < DAT_1078_1d10) {
            local_6 = 1;
            while( true ) {
              if (((undefined2 *)&DAT_1078_16ce)[local_6 * 4] ==
                  ((undefined2 *)&DAT_1078_16ce)[iVar14 * 4]) {
                puVar10 = (undefined4 *)
                          FUN_1050_5a9e(*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x180) + 0xc4))
                ;
                uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
                FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)puVar10 + 0xf),DAT_1078_16ca,
                              DAT_1078_16cc);
                FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)puVar10 + 0xf),'\0');
                FUN_1050_1cbf(puVar10,'\x01',0,0,((undefined2 *)&DAT_1078_16ca)[local_6 * 4],
                              *(undefined2 *)((undefined1 *)&DAT_1078_16c8 + local_6 * 8));
              }
              if (local_6 == iVar2) break;
              local_6 = local_6 + 1;
            }
          }
          *(undefined1 *)((int)*(undefined4 *)(iVar7 + 0x180) + 200) = 0;
          FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
          while (cVar3 = FUN_1028_26f3(*(undefined4 *)(iVar7 + 0x180)), cVar3 != '\0') {
            FUN_1060_6e05(DAT_1078_2006);
          }
          if ((DAT_1078_1d14 < (int)((undefined2 *)&DAT_1078_16ce)[DAT_1078_1d10 * 4]) &&
             (0 < DAT_1078_1d10)) {
            FUN_1010_154f(param_1);
            FUN_1010_1c2e(param_1);
            return;
          }
          if (DAT_1078_16ce < 0xc) {
            DAT_1078_16ce = DAT_1078_16ce + 1;
          }
          else {
            DAT_1078_16ce = 1;
          }
          FUN_1018_3da3(1000,0);
          FUN_1010_0fea(param_1,0x16);
          return;
        }
        if (iVar14 == iVar1) break;
        iVar14 = iVar14 + 1;
      }
    }
    FUN_1050_1656(*(undefined4 *)((int)puVar4 + 0xf),0xffff,0xff);
    FUN_1050_1cbf(puVar10,'\x01',0,0,param_2,param_3);
    FUN_1010_130f(param_1);
  }
  return;
}


