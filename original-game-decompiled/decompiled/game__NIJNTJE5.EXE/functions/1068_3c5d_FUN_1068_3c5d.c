
/* ==== FUN_1068_3c5d @ 1068:3c5d ==== 
 * signature: undefined __stdcall16far FUN_1068_3c5d(undefined4 param_1, byte * param_2)
 * body: 1068:3c5d-1068:3c95
 */

void __stdcall16far FUN_1068_3c5d(undefined4 param_1,byte *param_2)

{
  FUN_1068_2de3(param_1,1,0,param_2);
  FUN_1068_2de3(param_1,(uint)*param_2,0,
                (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  return;
}


