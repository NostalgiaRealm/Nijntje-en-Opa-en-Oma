
/* ==== TfrmKleurGebruiken_HotImage5MouseUp @ 1010:1ef6 ==== 
 * signature: undefined __stdcall16far TfrmKleurGebruiken_HotImage5MouseUp(undefined4 param_1)
 * body: 1010:1ef6-1010:2003
 */

void __stdcall16far TfrmKleurGebruiken_HotImage5MouseUp(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  char in_stack_0000000e;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 local_108 [252];
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_6;
  
  uStack_6 = 0x1f01;
  FUN_1070_288e();
  FUN_1018_3d75();
  if ((((DAT_1078_1eb0 != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1eab == '\0')) &&
     (DAT_1078_16c8 != '\0')) {
    puVar4 = local_108;
    uVar5 = (undefined1)unaff_SS;
    uVar6 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)));
    FUN_1070_3483(&UNK_1070_1eda,(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)));
    FUN_1070_3483(&UNK_1070_1ee9,(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)));
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar2 + 0xa0),(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)))
    ;
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_1482(*(undefined4 *)((int)uVar2 + 0x9c),5);
    uVar2 = GETTICKCOUNT(0x50);
    DAT_1078_1ea6 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1078_1ea4 = (undefined2)uVar2;
    FUN_1040_157c(*(undefined4 *)((int)DAT_1078_1d1c + 0x198),'\x01');
    uStack_a = (undefined2)((ulong)DAT_1078_2030 >> 0x10);
    local_c = (undefined2)DAT_1078_2030;
    FUN_1028_34e7(DAT_1078_2030,&UNK_1040_1eee);
    FUN_1028_2e20(CONCAT13((char)((uint)uStack_a >> 8),CONCAT12((char)uStack_a,local_c)));
    puVar3 = (undefined4 *)FUN_1028_31d5(DAT_1078_2030);
    FUN_1050_20b8(puVar3);
    FUN_1010_0dc9();
    FUN_1028_2ed8(CONCAT22(uStack_a,local_c));
  }
  return;
}


