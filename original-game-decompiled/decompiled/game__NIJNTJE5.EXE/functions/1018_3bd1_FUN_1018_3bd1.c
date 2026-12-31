
/* ==== FUN_1018_3bd1 @ 1018:3bd1 ==== 
 * signature: undefined __cdecl16far FUN_1018_3bd1(void)
 * body: 1018:3bd1-1018:3c54
 */

void __cdecl16far FUN_1018_3bd1(void)

{
  byte bVar1;
  char cVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  byte local_204 [256];
  byte local_104 [254];
  undefined2 uStack_6;
  
  uStack_6 = 0x3bdc;
  FUN_1070_288e();
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1070_05d2((byte *)0x10781d96,pbVar3);
  FUN_1070_341e(0xff,(byte *)0x10781d96,pbVar3);
  bVar1 = DAT_1078_1d97;
  cVar2 = FUN_1018_3b51(DAT_1078_1d97 - 0x61);
  if (cVar2 == '\x05') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_3520(bVar1,pbVar3);
    FUN_1070_3483((byte *)0x10703bb1,pbVar3);
    cVar2 = FUN_1070_08e6(pbVar3);
    if (cVar2 != '\0') {
      return;
    }
  }
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_204);
  FUN_1018_3ab4(0x7d2,pbVar3);
  FUN_1038_088a(pbVar3);
  FUN_1060_7045();
  return;
}


