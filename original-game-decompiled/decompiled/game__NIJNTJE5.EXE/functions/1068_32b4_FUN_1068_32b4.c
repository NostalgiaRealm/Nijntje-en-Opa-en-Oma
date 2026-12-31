
/* ==== FUN_1068_32b4 @ 1068:32b4 ==== 
 * signature: undefined __stdcall16far FUN_1068_32b4(undefined4 param_1, byte * param_2)
 * body: 1068:32b4-1068:332a
 */

void __stdcall16far FUN_1068_32b4(undefined4 param_1,byte *param_2)

{
  char cVar1;
  
  cVar1 = FUN_1068_3cdb(param_1);
  if (cVar1 == '\a') {
    FUN_1068_2de3(param_1,1,0,param_2);
    FUN_1068_2de3(param_1,(uint)*param_2,0,
                  (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  }
  else if (cVar1 == '\b') {
    FUN_1070_341e(0xff,param_2,&UNK_1068_32a9);
  }
  else if (cVar1 == '\t') {
    FUN_1070_341e(0xff,param_2,&UNK_1068_32af);
  }
  return;
}


