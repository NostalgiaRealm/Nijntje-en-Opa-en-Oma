
/* ==== FUN_1000_0a97 @ 1000:0a97 ==== 
 * signature: undefined __stdcall16far FUN_1000_0a97(undefined4 param_1, undefined1 param_2)
 * body: 1000:0a97-1000:106e
 */

void __stdcall16far FUN_1000_0a97(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  byte local_606 [256];
  byte local_506 [256];
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,(undefined4 *)0xaa2);
  FUN_1070_288e();
  DAT_1078_0cc8 = 1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  FUN_1018_1c7f((undefined4 *)*(undefined4 *)(iVar7 + 0x1a4),1);
  DAT_1078_0d1e = 0;
  DAT_1078_0d1f = 0;
  pbVar12 = local_106;
  uVar14 = (undefined1)unaff_SS;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  uVar15 = uVar14;
  uVar17 = uVar16;
  FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  FUN_1070_3483((byte *)0x10700a5f,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  pbVar11 = local_206;
  uVar13 = unaff_SS;
  FUN_1070_0734();
  FUN_1070_3483((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  FUN_1070_3483((byte *)0x10700a64,(byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  cVar6 = FUN_1070_08e6((byte *)CONCAT13(uVar17,CONCAT12(uVar15,pbVar12)));
  if (cVar6 == '\0') {
    _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       (char)*(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0x22));
    puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
    (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       *(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0x24));
    puVar4 = _local_6;
    uVar3 = (ulong)_local_6 >> 0x10;
    uVar13 = (int)uVar3;
    local_6 = (undefined4 *)puVar4;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x184) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    puVar5 = local_6;
    _local_6 = puVar4;
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),puVar5,uVar13);
    FUN_1070_3953(_local_6);
  }
  else {
    pbVar12 = local_306;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1070_3483((byte *)0x10700a5f,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    pbVar11 = local_406;
    uVar13 = unaff_SS;
    FUN_1070_0734();
    FUN_1070_3483((byte *)CONCAT22(uVar13,pbVar11),(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12))
                 );
    FUN_1070_3483((byte *)0x10700a64,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
    FUN_1028_05f8((undefined4 *)*(undefined4 *)(iVar7 + 0x184),
                  (byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  }
  *(undefined1 *)((int)*(undefined4 *)(iVar7 + 0x184) + 200) = param_2;
  FUN_1028_06c4((undefined4 *)*(undefined4 *)(iVar7 + 0x184));
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x1a4) + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
  (*(code *)*puVar1)(0x1028,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10));
  if (DAT_1078_1eaa == '\0') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a69,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a69,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1018_241f(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a71,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a71,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1078_1eaa == '\x01') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a7f,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a7f,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1018_241f(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a82,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a82,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  else if (DAT_1078_1eaa == '\x02') {
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a8b,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_306;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a8b,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_406);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a6c,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1018_241f(*(undefined4 *)(iVar7 + 0x1a4),(byte *)CONCAT22(uVar13,pbVar12));
    }
    pbVar12 = local_106;
    uVar13 = unaff_SS;
    FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700a8e,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_206);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    pbVar10 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1070_0734();
    FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
    FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
    cVar6 = FUN_1070_08e6((byte *)CONCAT22(uVar13,pbVar12));
    if (cVar6 != '\0') {
      pbVar12 = local_406;
      uVar13 = unaff_SS;
      FUN_1070_3404((byte *)0x10780cca,(byte *)CONCAT22(unaff_SS,pbVar12));
      FUN_1070_3483((byte *)0x10700a8e,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_506);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      pbVar10 = (byte *)CONCAT22(unaff_SS,local_606);
      FUN_1070_0734();
      FUN_1070_3483(pbVar10,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_3483((byte *)0x10700a7a,(byte *)CONCAT22(uVar13,pbVar12));
      FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar7 + 0x180) >> 0x10),
                                          (byte *)((int)*(undefined4 *)(iVar7 + 0x180) + 0x1cb)),
                    (byte *)CONCAT22(uVar13,pbVar12));
    }
  }
  FUN_1058_2279((undefined4 *)*(undefined4 *)(iVar7 + 0x1a4));
  FUN_1030_1927((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  uVar9 = FUN_1030_3183(*(undefined4 *)(iVar7 + 0x180));
  if ((char)uVar9 == '\x02') {
    FUN_1030_2022((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  }
  while (cVar6 = FUN_1028_26f3(*(undefined4 *)(iVar7 + 0x184)), cVar6 != '\0') {
    FUN_1060_6e05(DAT_1078_2006);
  }
  if ((DAT_1078_1ea8 != '\0') && (*(int *)(iVar7 + 0x1aa) <= DAT_1078_1e96)) {
    FUN_1030_1d3c((undefined4 *)*(undefined4 *)(iVar7 + 0x180));
  }
  DAT_1078_0d1f = 1;
  return;
}


