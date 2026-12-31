
/* ==== FUN_1068_418d @ 1068:418d ==== 
 * signature: undefined __stdcall16far FUN_1068_418d(undefined4 param_1, byte * param_2)
 * body: 1068:418d-1068:41ec
 */

void __stdcall16far FUN_1068_418d(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_CS;
  undefined1 in_ZF;
  
  FUN_1070_34f5((byte *)CONCAT22(unaff_CS,(byte *)0x4182),param_2);
  if ((bool)in_ZF) {
    FUN_1068_48e1(param_1);
  }
  else {
    FUN_1070_34f5((byte *)0x10704188,param_2);
    if ((bool)in_ZF) {
      FUN_1068_48e1(param_1);
    }
    else {
      FUN_1068_48e1(param_1);
      FUN_1068_48a0(param_1,param_2);
    }
  }
  return;
}


