
/* ==== TfrmMenu_FormActivate @ 1018:08c4 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormActivate(undefined4 * param_1)
 * body: 1018:08c4-1018:096a
 */

void __stdcall16far TfrmMenu_FormActivate(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1070_288e();
  iVar1 = FUN_1040_1fee(2,9);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_2ec8(((undefined4 *)param_1)[0x68],iVar1);
  if (DAT_1078_1d42 == '\0') {
    FUN_1058_1ed5(param_1,DAT_1078_01a6,DAT_1078_01a8);
  }
  else {
    puVar3 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar3);
    uVar2 = SELECTPALETTE(0x1050,0,(char)*(undefined2 *)((undefined4 *)param_1 + 0x6c));
    FUN_1058_1ed5(param_1,5,0x100);
    puVar3 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar3);
    SELECTPALETTE(0x1050,0,uVar2);
  }
  FUN_1018_1525(param_1);
  return;
}


