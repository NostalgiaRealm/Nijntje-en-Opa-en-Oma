
/* ==== FUN_1000_3df8 @ 1000:3df8 ==== 
 * signature: undefined __cdecl16far FUN_1000_3df8(void)
 * body: 1000:3df8-1000:3e64
 */

void __cdecl16far FUN_1000_3df8(void)

{
  FUN_1070_288e();
  DAT_1078_1d3a = DAT_1078_0c3c;
  DAT_1078_1d3c = DAT_1078_0c3e;
  DAT_1078_0c3c = 0x3dca;
  DAT_1078_0c3e = 0x1000;
  if ((int)DAT_1078_1d36 == 0 && DAT_1078_1d36._2_2_ == 0) {
    DAT_1078_1d36 = TTimer_virtual_2c(&UNK_1040_06aa,'\x01',(undefined4 *)0x0,0);
    FUN_1040_159d(DAT_1078_1d36,100);
    FUN_1040_157c(DAT_1078_1d36,'\0');
  }
  DAT_1078_1d3e = 0;
  DAT_1078_1d40 = 0;
  return;
}


