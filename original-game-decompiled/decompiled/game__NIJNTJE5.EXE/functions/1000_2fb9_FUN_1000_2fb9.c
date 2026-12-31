
/* ==== FUN_1000_2fb9 @ 1000:2fb9 ==== 
 * signature: int __stdcall16far FUN_1000_2fb9(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:2fb9-1000:3002
 */

int __stdcall16far FUN_1000_2fb9(undefined2 param_1,undefined2 param_2,int param_3)

{
  int local_6;
  int iVar1;
  
  FUN_1070_288e();
  iVar1 = 0;
  if (0 < DAT_1078_169a) {
    local_6 = 1;
    while( true ) {
      if (((undefined2 *)&DAT_1078_1056)[local_6 * 4] == param_3) {
        iVar1 = iVar1 + 1;
      }
      if (local_6 == DAT_1078_169a) break;
      local_6 = local_6 + 1;
    }
  }
  return iVar1;
}


