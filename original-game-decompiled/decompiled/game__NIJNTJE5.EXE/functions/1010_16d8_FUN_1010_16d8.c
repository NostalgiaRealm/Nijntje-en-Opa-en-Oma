
/* ==== FUN_1010_16d8 @ 1010:16d8 ==== 
 * signature: undefined __stdcall16far FUN_1010_16d8(undefined4 * param_1)
 * body: 1010:16d8-1010:1998
 */

void __stdcall16far FUN_1010_16d8(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  cVar4 = FUN_1028_26f3(puVar6[0x60]);
  iVar3 = DAT_1078_1d10;
  uVar2 = DAT_1078_16cc;
  uVar1 = DAT_1078_16ca;
  if ((cVar4 == '\0') && (DAT_1078_1d1a == '\0')) {
    DAT_1078_1d1a = 1;
    if (((int)((undefined2 *)&DAT_1078_16ce)[DAT_1078_1d10 * 4] < DAT_1078_1d14) ||
       (DAT_1078_1d10 < 1)) {
      if (DAT_1078_16ce < 0xc) {
        DAT_1078_16ce = DAT_1078_16ce + 1;
      }
      else {
        if ((DAT_1078_1ea9 == '\0') || (DAT_1078_1ea9 == '\x01')) {
          FUN_1010_1a57(param_1);
          DAT_1078_1d1a = 0;
          return;
        }
        DAT_1078_16ce = 1;
      }
      FUN_1010_0fea(param_1,0x16);
      DAT_1078_1d1a = '\0';
    }
    else {
      if (0 < DAT_1078_1d10) {
        iVar9 = 1;
        while( true ) {
          if ((((undefined2 *)&DAT_1078_16ce)[iVar9 * 4] == DAT_1078_1d14) &&
             (cVar4 = FUN_1028_26f3(puVar6[0x60]), cVar4 == '\0')) {
            switch(((undefined2 *)&DAT_1078_16cc)[iVar9 * 4]) {
            case 1:
              DAT_1078_16cc = DAT_1078_01a8 | 0x200;
              DAT_1078_16ca = DAT_1078_01a6;
              break;
            case 2:
              DAT_1078_16cc = DAT_1078_01ac | 0x200;
              DAT_1078_16ca = DAT_1078_01aa;
              break;
            case 3:
              DAT_1078_16cc = DAT_1078_01b0 | 0x200;
              DAT_1078_16ca = DAT_1078_01ae;
              break;
            case 4:
              DAT_1078_16cc = DAT_1078_01b4 | 0x200;
              DAT_1078_16ca = DAT_1078_01b2;
              break;
            case 5:
              DAT_1078_16cc = DAT_1078_01bc | 0x200;
              DAT_1078_16ca = DAT_1078_01ba;
              break;
            case 6:
              DAT_1078_16cc = DAT_1078_01b8 | 0x200;
              DAT_1078_16ca = DAT_1078_01b6;
              break;
            case 7:
              DAT_1078_16ca = 0xa0a;
              DAT_1078_16cc = 0x20a;
              break;
            case 8:
              DAT_1078_16ca = 0xffff;
              DAT_1078_16cc = 0xff;
            }
            puVar8 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar6[0x60] + 0xc4));
            uVar5 = (undefined2)((ulong)puVar8 >> 0x10);
            FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)puVar8 + 0xf),DAT_1078_16ca,
                          DAT_1078_16cc);
            FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)puVar8 + 0xf),'\0');
            FUN_1050_1cbf(puVar8,'\x01',0,0,((undefined2 *)&DAT_1078_16ca)[iVar9 * 4],
                          *(undefined2 *)((undefined1 *)&DAT_1078_16c8 + iVar9 * 8));
          }
          if (iVar9 == iVar3) break;
          iVar9 = iVar9 + 1;
        }
      }
      *(undefined1 *)((int)puVar6[0x60] + 200) = 0;
      FUN_1028_06c4((undefined4 *)puVar6[0x60]);
      while (cVar4 = FUN_1028_26f3(puVar6[0x60]), cVar4 != '\0') {
        FUN_1060_6e05(DAT_1078_2006);
      }
      DAT_1078_16ca = uVar1;
      DAT_1078_16cc = uVar2;
      FUN_1010_154f(param_1);
      if ((DAT_1078_1d14 < (int)((undefined2 *)&DAT_1078_16ce)[DAT_1078_1d10 * 4]) &&
         (0 < DAT_1078_1d10)) {
        DAT_1078_1d1a = '\0';
        FUN_1010_1c2e(param_1);
      }
      else {
        if (DAT_1078_16ce < 0xc) {
          DAT_1078_16ce = DAT_1078_16ce + 1;
        }
        else {
          DAT_1078_16ce = 1;
        }
        FUN_1018_3da3(1000,0);
        FUN_1010_0fea(param_1,0x16);
        DAT_1078_1d1a = '\0';
      }
    }
  }
  return;
}


