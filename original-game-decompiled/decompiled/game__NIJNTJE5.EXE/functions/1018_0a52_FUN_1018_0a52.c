
/* ==== FUN_1018_0a52 @ 1018:0a52 ==== 
 * signature: undefined __stdcall16far FUN_1018_0a52(undefined4 * param_1)
 * body: 1018:0a52-1018:1031
 */

/* WARNING: Removing unreachable block (ram,0x10180cbc) */

void __stdcall16far FUN_1018_0a52(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined2 uVar12;
  byte *pbVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  byte *pbVar21;
  undefined2 uVar22;
  byte local_312 [256];
  byte local_212 [256];
  byte local_112 [256];
  undefined4 *local_12;
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0xa5d);
  FUN_1070_288e();
  uVar8 = FUN_1000_3a7e(&UNK_1000_3a75,'\x01',(byte *)0x1070097d);
  uVar3 = (undefined2)((ulong)uVar8 >> 0x10);
  local_6 = (undefined2)uVar8;
  pbVar21 = local_312;
  uVar19 = 0;
  uVar20 = 0x10;
  uVar17 = 0x89;
  uVar18 = 9;
  uVar15 = 0;
  uVar16 = 0x10;
  uVar7 = 0x8e;
  uVar14 = 9;
  pbVar13 = local_212;
  pbVar11 = local_112;
  uVar12 = unaff_SS;
  uVar5 = unaff_SS;
  uVar22 = unaff_SS;
  FUN_1060_7334((int)DAT_1078_2006,(int)((ulong)DAT_1078_2006 >> 0x10),
                (byte *)CONCAT22(unaff_SS,pbVar11));
  FUN_1070_090e((byte *)CONCAT22(uVar12,pbVar11),(byte *)CONCAT22(uVar5,pbVar13));
  FUN_1000_3b32(CONCAT22(uVar3,local_6),(byte *)CONCAT22(uVar5,pbVar13),
                (byte *)CONCAT13(uVar16,CONCAT12(uVar15,CONCAT11(uVar14,uVar7))),
                (byte *)CONCAT13(uVar20,CONCAT12(uVar19,CONCAT11(uVar18,uVar17))),
                (byte *)CONCAT22(uVar22,pbVar21));
  FUN_1070_341e(0x4f,&DAT_1078_1d44,(byte *)CONCAT22(uVar22,pbVar21));
  uVar7 = ((undefined1 *)&DAT_1078_1d44)[DAT_1078_1d44] == '\\';
  if (!(bool)uVar7) {
    pbVar21 = local_112;
    uVar12 = unaff_SS;
    FUN_1070_3404(&DAT_1078_1d44,(byte *)CONCAT22(unaff_SS,pbVar21));
    FUN_1070_3483((byte *)0x10700994,(byte *)CONCAT22(uVar12,pbVar21));
    FUN_1070_341e(0x4f,&DAT_1078_1d44,(byte *)CONCAT22(uVar12,pbVar21));
  }
  pbVar21 = local_112;
  uVar12 = unaff_SS;
  FUN_1000_3b32(CONCAT22(uVar3,local_6),(byte *)0x1070099d,(byte *)0x10700996,(byte *)0x10700989,
                (byte *)CONCAT22(unaff_SS,pbVar21));
  FUN_1070_341e(0xff,(byte *)0x10781d96,(byte *)CONCAT22(uVar12,pbVar21));
  pbVar21 = local_212;
  pbVar13 = local_112;
  uVar16 = (undefined1)unaff_SS;
  uVar17 = (undefined1)((uint)unaff_SS >> 8);
  uVar14 = uVar16;
  uVar15 = uVar17;
  uVar12 = unaff_SS;
  FUN_1000_3b32(CONCAT22(uVar3,local_6),(byte *)0x107009a2,(byte *)0x1070099f,(byte *)0x10700989,
                (undefined1 *)CONCAT13(uVar17,CONCAT12(uVar16,pbVar13)));
  FUN_1070_05d2((byte *)CONCAT13(uVar15,CONCAT12(uVar14,pbVar13)),(byte *)CONCAT22(uVar12,pbVar21));
  uVar5 = 0x1070;
  FUN_1070_34f5((byte *)0x107009a3,(byte *)CONCAT22(uVar12,pbVar21));
  if (!(bool)uVar7) {
    uVar5 = 0x1018;
    FUN_1018_3bd1();
  }
  pbVar21 = local_212;
  pbVar13 = local_112;
  uVar14 = uVar16;
  uVar15 = uVar17;
  FUN_1000_3b32(CONCAT22(uVar3,local_6),
                (byte *)CONCAT22(uVar5,(char *)s_Ctl3dSubclassDlg_1078_0993 + 0xf),
                (byte *)CONCAT22(uVar5,(char *)s_Ctl3dDlgFramePaint_1078_09a4 + 5),
                (byte *)CONCAT13((char)((uint)uVar5 >> 8),CONCAT12((char)uVar5,0x989)),
                (undefined1 *)CONCAT13(uVar17,CONCAT12(uVar16,pbVar13)));
  FUN_1070_05d2((byte *)CONCAT13(uVar15,CONCAT12(uVar14,pbVar13)),(byte *)CONCAT22(unaff_SS,pbVar21)
               );
  puVar6 = (undefined2 *)0x1070;
  FUN_1070_34f5((byte *)0x107009b4,(byte *)CONCAT22(unaff_SS,pbVar21));
  puVar4 = (undefined4 *)param_1;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  if (!(bool)uVar7) {
    puVar9 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar9);
    puVar6 = (undefined2 *)0x13b0;
    iVar1 = GETDEVICECAPS(0x50,0xc);
    if (iVar1 < 8) {
      pbVar21 = local_312;
      FUN_1018_3ab4(0x7d1,(byte *)CONCAT13(uVar17,CONCAT12(uVar16,pbVar21)));
      FUN_1038_088a((byte *)CONCAT13(uVar17,CONCAT12(uVar16,pbVar21)));
      puVar6 = (undefined2 *)&DAT_1078_1060;
      FUN_1060_7045();
    }
  }
  uVar7 = (undefined1)((uint)puVar6 >> 8);
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\0',
                        (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x9b8)),
                        (byte *)CONCAT13(uVar7,CONCAT12((char)puVar6,0x989)));
  DAT_1078_1d94 = (undefined1)uVar2;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x100009cb,(byte *)0x100009c2);
  DAT_1078_1e98 = (char)uVar2;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x100009d3,(byte *)0x100009c2);
  DAT_1078_1e99 = (char)uVar2;
  uVar5 = 0x1000;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\0',(byte *)0x100009df,(byte *)0x100009c2);
  DAT_1078_1e9a = (undefined1)uVar2;
  if (DAT_1078_1e99 == '\0') {
    local_12 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1008_2cf8,'\x01',puVar4,uVar12);
    uVar5 = FUN_1058_626c(local_12);
    SETSYSMODALWINDOW((undefined2 *)&DAT_1078_1058,uVar5);
    uVar5 = 0x1070;
    FUN_1070_3953(local_12);
  }
  else {
    DAT_1078_1e9a = 0;
  }
  uVar7 = (undefined1)((uint)uVar5 >> 8);
  uVar10 = FUN_1000_3c6f(CONCAT22(uVar3,local_6),0,0,
                         (byte *)CONCAT13(uVar7,CONCAT12((char)uVar5,0x9e7)),
                         (byte *)CONCAT13(uVar7,CONCAT12((char)uVar5,0x9c2)));
  if ((long)uVar10 < 0) {
    uVar10 = 0;
  }
  if (5 < (long)uVar10) {
    uVar10 = 5;
  }
  DAT_1078_1e9e = (int)(uVar10 >> 0x10);
  DAT_1078_1e9c = (undefined2)uVar10;
  iVar1 = DAT_1078_1e9e;
  FUN_1070_32db();
  uVar2 = FUN_1070_32db();
  DAT_1078_1ea0 = uVar2 + 100;
  DAT_1078_1ea2 = iVar1 + (uint)(0xff9b < uVar2);
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x107009f7,(byte *)0x107009c2);
  DAT_1078_1ea8 = (undefined1)uVar2;
  uVar10 = FUN_1000_3c6f(CONCAT22(uVar3,local_6),1,0,(byte *)0x10000a0d,(byte *)0x100009fe);
  if ((int)uVar10 == 3) {
    DAT_1078_1eaa = 2;
  }
  else if ((int)uVar10 == 2) {
    DAT_1078_1eaa = 1;
  }
  else {
    DAT_1078_1eaa = 0;
  }
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10000a20,(byte *)0x10000a14);
  if ((char)uVar2 == '\0') {
    DAT_1078_1ea9 = 3;
  }
  else {
    uVar10 = FUN_1000_3c6f(CONCAT22(uVar3,local_6),2,0,(byte *)0x10000a24,(byte *)0x10000a14);
    if ((int)uVar10 == 3) {
      DAT_1078_1ea9 = 2;
    }
    else if ((int)uVar10 == 2) {
      DAT_1078_1ea9 = 1;
    }
    else {
      DAT_1078_1ea9 = 0;
    }
  }
  DAT_1078_1eac = 1;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10000a33,(byte *)0x10000a2e);
  DAT_1078_1ead = (undefined1)uVar2;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10000a3f,(byte *)0x10000a2e);
  DAT_1078_1eb0 = (undefined1)uVar2;
  uVar2 = FUN_1000_3d60(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10000a20,(byte *)0x10000a2e);
  if ((char)uVar2 == '\0') {
    DAT_1078_1eae = 3;
  }
  else {
    uVar10 = FUN_1000_3c6f(CONCAT22(uVar3,local_6),1,0,(byte *)0x10000a4b,(byte *)0x10000a2e);
    DAT_1078_1eae = (int)uVar10;
  }
  FUN_1070_3953((undefined4 *)
                CONCAT13((char)((ulong)uVar8 >> 0x18),CONCAT12((char)((ulong)uVar8 >> 0x10),local_6)
                        ));
  DAT_1078_1eab = '\0';
  if (DAT_1078_1eae == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],1);
  }
  else if (DAT_1078_1eae == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],2);
  }
  else if (DAT_1078_1eae == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],3);
    DAT_1078_1eab = '\x01';
  }
  FUN_1018_1525(param_1);
  if (DAT_1078_1eab == '\0') {
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[99] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[100] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0,0xff);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x61] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x62] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[99] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[100] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0);
  }
  else {
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x61] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x62] + 0x9c),5);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[99] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[100] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0xffff,0);
  }
  FUN_1058_1c77((undefined4 *)puVar4[0x61],DAT_1078_1e98);
  return;
}


