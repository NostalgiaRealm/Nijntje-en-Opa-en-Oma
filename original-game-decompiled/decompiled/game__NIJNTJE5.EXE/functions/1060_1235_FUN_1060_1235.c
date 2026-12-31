
/* ==== FUN_1060_1235 @ 1060:1235 ==== 
 * signature: undefined __cdecl16near FUN_1060_1235(void)
 * body: 1060:1235-1060:139a
 */

void __cdecl16near FUN_1060_1235(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar4 = CONCAT22(DAT_1078_092c,DAT_1078_092a);
  if (DAT_1078_0956 == 0) {
    uVar1 = GETVERSION();
    if (((byte)uVar1 < 4) && ((byte)((uint)uVar1 >> 8) < 0x59)) {
      uVar1 = SETERRORMODE(0x13b0,0x8000);
      uVar6 = 0x1078;
      DAT_1078_0956 = LOADLIBRARY(0x13b0,0x958);
      SETERRORMODE(0x13b0,uVar1,uVar6);
    }
    uVar4 = CONCAT22(DAT_1078_092c,DAT_1078_092a);
    if (DAT_1078_0956 < 0x20) {
      DAT_1078_0956 = 1;
    }
    if (0x1f < DAT_1078_0956) {
      uVar5 = DAT_1078_0956;
      pcVar3 = (code *)GETPROCADDRESS(0x13b0,0x964,0x1078);
      DAT_1078_2010 = (undefined2)((ulong)pcVar3 >> 0x10);
      DAT_1078_200e = (code *)pcVar3;
      iVar2 = (*pcVar3)(0x13b0,DAT_1078_0c5c,uVar5);
      if (iVar2 == 0) {
        FREELIBRARY(0x13b0,DAT_1078_0956);
        uVar4 = CONCAT22(DAT_1078_092c,DAT_1078_092a);
        DAT_1078_0956 = 1;
      }
      else {
        uVar4 = GETPROCADDRESS(0x13b0,0x972,0x1078);
        DAT_1078_2014 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_2012 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x982,0x1078);
        DAT_1078_2018 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_2016 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x993,0x1078);
        DAT_1078_201c = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_201a = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9a4,0x1078);
        DAT_1078_0930 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_092e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9b7,0x1078);
        DAT_1078_0934 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_0932 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9c7,0x1078);
        DAT_1078_2020 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_201e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9d9,0x1078);
        DAT_1078_2024 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_2022 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9ed,0x1078);
        DAT_1078_2028 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_2026 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13b0,0x9fe,0x1078);
      }
    }
  }
  DAT_1078_092c = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1078_092a = (undefined2)uVar4;
  return;
}


