
/* ==== TfrmMenu_FormKeyUp @ 1018:1032 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormKeyUp(undefined4 * param_1, byte param_2, int * param_3)
 * body: 1018:1032-1018:11af
 */

void __stdcall16far TfrmMenu_FormKeyUp(undefined4 *param_1,byte param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1070_288e();
  if (((*param_3 == 0x70) && ((param_2 & 1) != 0)) && ((param_2 & 2) != 0)) {
    puVar3 = (undefined4 *)
             TForm_virtual_2c((undefined4 *)&UNK_1008_2cf8,'\x01',(undefined4 *)param_1,
                              param_1._2_2_);
    uVar2 = FUN_1058_626c(puVar3);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar2);
    FUN_1070_3953(puVar3);
    FUN_1060_5743(DAT_1078_1d26);
    FUN_1018_0a52(param_1);
    if (DAT_1078_1e99 != '\0') {
      uVar2 = FUN_1058_626c(DAT_1078_1d1c);
      SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar2);
    }
  }
  else if (DAT_1078_1ea9 != '\x03') {
    if (DAT_1078_1ea9 == '\0') {
      if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
        FUN_1018_1487(param_1);
      }
    }
    else if (DAT_1078_1ea9 == '\x01') {
      if ((*param_3 == 0x20) && (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0')) {
        FUN_1018_1487(param_1);
      }
    }
    else if (DAT_1078_1ea9 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
          FUN_1018_1487(param_1);
        }
      }
      else if (iVar1 == 0x25) {
        if (DAT_1078_1eab != '\0') {
          DAT_1078_1d20 = DAT_1078_1d20 + -1;
        }
        if (DAT_1078_1d20 < 1) {
          DAT_1078_1d20 = 4;
        }
        FUN_1018_1525(param_1);
      }
      else if (iVar1 == 0x27) {
        if (DAT_1078_1eab != '\0') {
          DAT_1078_1d20 = DAT_1078_1d20 + 1;
        }
        if (4 < DAT_1078_1d20) {
          DAT_1078_1d20 = 1;
        }
        FUN_1018_1525(param_1);
      }
      else if (((iVar1 != 0x26) && (iVar1 == 0x28)) && (DAT_1078_1e98 != '\0')) {
        FUN_1018_1216(param_1);
      }
    }
  }
  return;
}


