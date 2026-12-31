
/* ==== FUN_1018_1371 @ 1018:1371 ==== 
 * signature: undefined __stdcall16far FUN_1018_1371(undefined2 param_1, undefined2 param_2)
 * body: 1018:1371-1018:13fb
 */

void __stdcall16far FUN_1018_1371(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  FUN_1070_288e();
  FUN_1060_5e4e(DAT_1078_200a,-0xb);
  puVar2 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_1cc2,'\x01',param_1,param_2);
  if (DAT_1078_1e99 != '\0') {
    uVar1 = FUN_1058_626c(puVar2);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1);
  }
  FUN_1060_5e4e(DAT_1078_200a,0);
  FUN_1060_5743(puVar2);
  FUN_1070_3953(puVar2);
  if (DAT_1078_1e99 != '\0') {
    uVar1 = FUN_1058_626c(DAT_1078_1d1c);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1);
  }
  return;
}


