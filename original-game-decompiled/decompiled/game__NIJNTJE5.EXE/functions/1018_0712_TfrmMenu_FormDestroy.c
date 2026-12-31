
/* ==== TfrmMenu_FormDestroy @ 1018:0712 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)
 * body: 1018:0712-1018:079b
 */

void __stdcall16far TfrmMenu_FormDestroy(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = FUN_1060_5de3(DAT_1078_200a,1);
  DESTROYCURSOR((undefined2 *)&DAT_1078_1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_200a,2);
  DESTROYCURSOR((undefined2 *)&DAT_1078_1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_200a,3);
  DESTROYCURSOR((undefined2 *)&DAT_1078_1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_200a,4);
  DESTROYCURSOR((undefined2 *)&DAT_1078_1060,uVar1);
  uVar1 = FUN_1060_5de3(DAT_1078_200a,5);
  DESTROYCURSOR((undefined2 *)&DAT_1078_1060,uVar1);
  DELETEOBJECT(0x13b0,*(undefined2 *)((int)param_1 + 0x1b0));
  FUN_1018_07b4();
  return;
}


