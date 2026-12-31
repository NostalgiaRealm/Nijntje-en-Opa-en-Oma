
/* ==== TfrmKleurGebruiken_FormPaint @ 1010:05c3 ==== 
 * signature: undefined2 __stdcall16far TfrmKleurGebruiken_FormPaint(undefined4 * param_1)
 * body: 1010:05c3-1010:06d3
 */

undefined2 __stdcall16far TfrmKleurGebruiken_FormPaint(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_1070_288e();
  puVar5 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_1d42 == '\0') {
    uVar7 = FUN_1058_1ed5(param_1,DAT_1078_01b2,DAT_1078_01b4);
    uVar4 = (undefined2)uVar7;
  }
  else {
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    uVar1 = FUN_1050_20b8(puVar6);
    uVar2 = SELECTPALETTE(0x1050,0,*(undefined2 *)(puVar5 + 0x72));
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    uVar3 = FUN_1050_20b8(puVar6);
    REALIZEPALETTE(0x1050,uVar3,uVar1);
    uVar1 = CREATESOLIDBRUSH(0x13b0,1);
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar6);
    SELECTOBJECT(0x1050,uVar1);
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar6);
    RECTANGLE(0x1050,*(undefined2 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x22),0,0);
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar6);
    SELECTOBJECT();
    DELETEOBJECT();
    puVar6 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar6);
    uVar4 = SELECTPALETTE(0x1050,0,uVar2);
  }
  return uVar4;
}


