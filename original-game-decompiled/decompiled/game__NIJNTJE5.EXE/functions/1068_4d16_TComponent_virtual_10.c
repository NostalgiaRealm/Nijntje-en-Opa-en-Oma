
/* ==== TComponent_virtual_10 @ 1068:4d16 ==== 
 * signature: undefined __stdcall16far TComponent_virtual_10(undefined4 param_1)
 * body: 1068:4d16-1068:4d24
 */

void __stdcall16far TComponent_virtual_10(undefined4 param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)((int)param_1 + 0x18);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


