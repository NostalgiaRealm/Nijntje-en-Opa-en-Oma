
/* ==== FUN_1058_0ff7 @ 1058:0ff7 ==== 
 * signature: undefined __stdcall16near FUN_1058_0ff7(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1058:0ff7-1058:1049
 */

void FUN_1058_0ff7(char param_1,undefined4 *param_2,undefined2 param_3)

{
  DAT_1078_1fee = param_2;
  DAT_1078_1ff0 = param_3;
  DAT_1078_1ff2 = 0;
  DAT_1078_1ff4 = 0;
  GETCURSORPOS();
  DAT_1078_1ffe = GETCURSOR(0x13b0);
  DAT_1078_2000 = param_1;
  FUN_1058_1fb3((undefined4 *)CONCAT22(DAT_1078_1ff0,DAT_1078_1fee),'\x01');
  if (DAT_1078_2000 != '\0') {
    FUN_1058_0f3d(DAT_1078_1ff6,DAT_1078_1ff8);
  }
  return;
}


