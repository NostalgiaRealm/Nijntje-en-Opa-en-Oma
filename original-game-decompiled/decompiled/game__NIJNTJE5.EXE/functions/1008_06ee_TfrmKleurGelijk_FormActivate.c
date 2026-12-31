
/* ==== TfrmKleurGelijk_FormActivate @ 1008:06ee ==== 
 * signature: undefined2 __stdcall16far TfrmKleurGelijk_FormActivate(undefined4 * param_1)
 * body: 1008:06ee-1008:0771
 */

undefined2 __stdcall16far TfrmKleurGelijk_FormActivate(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_1070_288e();
  if (DAT_1078_1d42 == '\0') {
    uVar3 = FUN_1058_1ed5(param_1,DAT_1078_01aa,DAT_1078_01ac);
    uVar1 = (undefined2)uVar3;
  }
  else {
    puVar2 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar2);
    uVar1 = SELECTPALETTE(0x1050,0,*(undefined2 *)((undefined4 *)param_1 + 0x72));
    FUN_1058_1ed5(param_1,4,0x100);
    puVar2 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar2);
    uVar1 = SELECTPALETTE(0x1050,0,uVar1);
  }
  return uVar1;
}


