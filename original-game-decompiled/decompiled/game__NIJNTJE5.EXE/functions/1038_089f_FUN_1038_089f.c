
/* ==== FUN_1038_089f @ 1038:089f ==== 
 * signature: undefined __cdecl16far FUN_1038_089f(void)
 * body: 1038:089f-1038:08c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1038_089f(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1078_1eb8 != (undefined4 *)0x0 || DAT_1078_1eba != 0) {
    unaff_CS = 0x1070;
    FUN_1070_3953(_DAT_1078_1eb8);
  }
  GLOBALDELETEATOM(unaff_CS,DAT_1078_01ce);
  GLOBALDELETEATOM(0x13b0,DAT_1078_01cc);
  return;
}


