
/* ==== FUN_1058_6d5e @ 1058:6d5e ==== 
 * signature: undefined __cdecl16near FUN_1058_6d5e(void)
 * body: 1058:6d5e-1058:6e95
 */

void __cdecl16near FUN_1058_6d5e(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 *local_6;
  
  if (DAT_1078_0c46 != 0) {
    uVar2 = 0x60;
    SETMESSAGEQUEUE();
    SETHANDLECOUNT(0x13b0,0xff,uVar2);
    _local_6 = (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x28);
    *_local_6 = 0x4343;
    *(undefined2 *)0x2a = 0x5450;
    *(undefined2 *)0x2c = 0;
    *(undefined2 *)&DAT_1078_002e = 0;
  }
  uVar1 = FUN_1070_0cce();
  DAT_1078_1fea = GLOBALADDATOM(0x1070,(int)uVar1);
  FUN_1070_0cce();
  DAT_1078_1fec = GLOBALADDATOM();
  DAT_1078_2002 = (undefined4 *)FUN_1070_3924(0x272,(undefined2 *)&DAT_1078_1068,'\x01');
  FUN_1068_0fa7(DAT_1078_2002,4);
  DAT_1078_200a = TScreen_virtual_2c(&UNK_1060_0cfb,'\x01',0,0);
  DAT_1078_2006 = TApplication_virtual_2c(&UNK_1060_0d6e,'\x01',0,0);
  FUN_1060_7403(DAT_1078_2006,1);
  FUN_1070_0498(0x6d31,(undefined2 *)&DAT_1078_1058);
  FUN_1068_0a05(0xbd1,(undefined2 *)&DAT_1078_1058,0xc3b,(undefined2 *)&DAT_1078_1058,100,
                (undefined2 *)&DAT_1078_1058);
  return;
}


