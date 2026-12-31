
/* ==== TButton_virtual_7c @ 1048:23a2 ==== 
 * signature: undefined __stdcall16far TButton_virtual_7c(undefined4 * param_1, char param_2)
 * body: 1048:23a2-1048:240d
 */

void __stdcall16far TButton_virtual_7c(undefined4 *param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_1058_64ad(param_1);
  if ((char)uVar2 != '\0') {
    FUN_1058_626c(param_1);
    bVar1 = GETWINDOWLONG((undefined2 *)&DAT_1078_1058,0xfff0);
    if ((param_2 != '\0') != (bool)(bVar1 & 0xf)) {
      FUN_1058_626c(param_1);
      SENDMESSAGE((undefined2 *)&DAT_1078_1058,1,0,param_2 != '\0',0x404);
    }
  }
  return;
}


