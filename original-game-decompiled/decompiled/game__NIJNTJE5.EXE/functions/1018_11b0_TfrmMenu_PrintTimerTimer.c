
/* ==== TfrmMenu_PrintTimerTimer @ 1018:11b0 ==== 
 * signature: undefined __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)
 * body: 1018:11b0-1018:11f0
 */

/* WARNING: Removing unreachable block (ram,0x101811d8) */

void __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)

{
  long lVar1;
  
  FUN_1070_288e();
  lVar1 = GETTICKCOUNT(0x1070);
  if (CONCAT22(DAT_1078_1ea6 + DAT_1078_1ea2 + (uint)CARRY2(DAT_1078_1ea4,DAT_1078_1ea0),
               DAT_1078_1ea4 + DAT_1078_1ea0) < lVar1) {
    FUN_1040_157c(*(undefined4 *)((int)param_1 + 0x198),'\0');
  }
  return;
}


