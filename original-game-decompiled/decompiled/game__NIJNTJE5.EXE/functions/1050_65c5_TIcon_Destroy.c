
/* ==== TIcon_Destroy @ 1050:65c5 ==== 
 * signature: undefined __stdcall16far TIcon_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:65c5-1050:65f1
 */

void __stdcall16far TIcon_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1050_53b6((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0xe));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


