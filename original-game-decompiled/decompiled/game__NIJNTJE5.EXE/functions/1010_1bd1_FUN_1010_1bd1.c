
/* ==== FUN_1010_1bd1 @ 1010:1bd1 ==== 
 * signature: undefined __stdcall16far FUN_1010_1bd1(void)
 * body: 1010:1bd1-1010:1c2d
 */

void __stdcall16far FUN_1010_1bd1(void)

{
  int iVar1;
  
  FUN_1070_288e();
  if (0 < DAT_1078_1d10) {
    iVar1 = 1;
    while (((undefined2 *)&DAT_1078_16ce)[iVar1 * 4] != DAT_1078_1d14) {
      if (iVar1 == DAT_1078_1d10) {
        return;
      }
      iVar1 = iVar1 + 1;
    }
    DAT_1078_1d16 = DAT_1078_1d18 == ((undefined2 *)&DAT_1078_16cc)[iVar1 * 4];
  }
  return;
}


