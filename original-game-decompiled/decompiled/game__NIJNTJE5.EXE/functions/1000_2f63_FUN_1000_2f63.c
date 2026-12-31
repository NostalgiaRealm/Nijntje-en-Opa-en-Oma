
/* ==== FUN_1000_2f63 @ 1000:2f63 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2f63(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:2f63-1000:2fb8
 */

undefined2 __stdcall16far FUN_1000_2f63(undefined2 param_1,undefined2 param_2,int param_3)

{
  int local_6;
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = 0;
  if (0 < DAT_1078_169a) {
    local_6 = 1;
    while (((undefined2 *)&DAT_1078_1058)[local_6 * 4] != param_3) {
      if (local_6 == DAT_1078_169a) {
        return 0;
      }
      local_6 = local_6 + 1;
    }
    uVar1 = ((undefined2 *)&DAT_1078_1056)[local_6 * 4];
  }
  return uVar1;
}


