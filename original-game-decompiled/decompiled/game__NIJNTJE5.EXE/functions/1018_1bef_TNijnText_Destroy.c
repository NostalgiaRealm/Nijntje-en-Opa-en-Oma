
/* ==== TNijnText_Destroy @ 1018:1bef ==== 
 * signature: undefined __stdcall16far TNijnText_Destroy(undefined4 * param_1, char param_2)
 * body: 1018:1bef-1018:1c23
 */

void __stdcall16far TNijnText_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1070_288e();
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e));
  TTabButton_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


