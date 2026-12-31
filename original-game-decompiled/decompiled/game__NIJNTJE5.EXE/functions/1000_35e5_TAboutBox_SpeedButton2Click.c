
/* ==== TAboutBox_SpeedButton2Click @ 1000:35e5 ==== 
 * signature: undefined __stdcall16far TAboutBox_SpeedButton2Click(undefined2 param_1, undefined2 param_2)
 * body: 1000:35e5-1000:3655
 */

void __stdcall16far TAboutBox_SpeedButton2Click(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  FUN_1070_288e();
  uVar5 = 0x1070;
  puVar3 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1000_37cb,'\x01',param_1,param_2);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar4 = (undefined4 *)puVar3;
  if (DAT_1078_1e99 != '\0') {
    uVar5 = FUN_1058_626c(puVar3);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar5);
  }
  FUN_1060_5743(puVar3);
  if (DAT_1078_1e99 != '\0') {
    uVar1 = FUN_1058_626c(DAT_1078_1d22);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar1,puVar4,uVar2,uVar5);
  }
  FUN_1070_3953(puVar3);
  return;
}


