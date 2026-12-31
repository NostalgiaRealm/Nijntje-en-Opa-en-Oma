
/* ==== TPrinterCanvas_Changing @ 1028:2b69 ==== 
 * signature: undefined __stdcall16far TPrinterCanvas_Changing(undefined4 param_1)
 * body: 1028:2b69-1028:2b90
 */

void __stdcall16far TPrinterCanvas_Changing(undefined4 param_1)

{
  FUN_1070_288e();
  FUN_1028_2df2(*(undefined4 *)((int)param_1 + 0x2b),'\x01');
  TCanvas_virtual_10(param_1);
  return;
}


