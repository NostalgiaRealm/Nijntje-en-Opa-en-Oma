
/* ==== TfrmLees_Timer1Timer @ 1000:0946 ==== 
 * signature: undefined __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)
 * body: 1000:0946-1000:0a5e
 */

/* WARNING: Removing unreachable block (ram,0x10000a40) */
/* WARNING: Removing unreachable block (ram,0x100009a9) */

void __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 local_4a [34];
  int local_28;
  undefined1 local_26 [2];
  int local_24;
  undefined2 uStack_6;
  
  uStack_6 = 0x951;
  FUN_1070_288e();
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((DAT_1078_1eaa == '\0') || (DAT_1078_1eaa == '\x01')) {
    if (DAT_1078_0cc8 <= *(int *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xbd2)) {
      FUN_1018_2587(*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8,
                    (undefined1 *)CONCAT22(unaff_SS,local_26));
      iVar1 = unaff_CS >> 0xf;
      lVar4 = FUN_1030_31eb(*(undefined4 *)(iVar2 + 0x180));
      if (CONCAT22(iVar1,unaff_CS) <= lVar4) {
        FUN_1018_1c7f((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8);
        DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
      }
    }
  }
  else if (((DAT_1078_1eaa == '\x02') &&
           (DAT_1078_0cc8 <= *(int *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xbd2))) &&
          (FUN_1018_2587(*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8,
                         (undefined1 *)CONCAT22(unaff_SS,local_26)),
          DAT_1078_0d1a * 2 + -1 == local_24)) {
    FUN_1018_2587(*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8,
                  (undefined1 *)CONCAT22(unaff_SS,local_4a));
    iVar1 = local_28 >> 0xf;
    lVar4 = FUN_1030_31eb(*(undefined4 *)(iVar2 + 0x180));
    if (CONCAT22(iVar1,local_28) <= lVar4) {
      FUN_1018_1c7f((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),DAT_1078_0cc8);
      DAT_1078_0cc8 = DAT_1078_0cc8 + 1;
    }
  }
  return;
}


