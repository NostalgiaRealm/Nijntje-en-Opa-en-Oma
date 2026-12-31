
/* ==== TMemoryStream_Destroy @ 1068:253c ==== 
 * signature: undefined __stdcall16far TMemoryStream_Destroy(undefined4 * param_1, char param_2)
 * body: 1068:253c-1068:2564
 */

void __stdcall16far TMemoryStream_Destroy(undefined4 *param_1,char param_2)

{
  FUN_1068_27ab(param_1);
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


