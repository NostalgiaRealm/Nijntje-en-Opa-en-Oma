
/* ==== entry @ 1000:0022 ==== 
 * signature: undefined __cdecl16near entry(void)
 * body: 1000:0022-1000:00de;1000:00e1-1000:019d
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x100003fb) overlaps instruction at (ram,0x100003fa)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100001c3) */
/* WARNING: Removing unreachable block (ram,0x10000201) */
/* WARNING: Removing unreachable block (ram,0x10000210) */
/* WARNING: Removing unreachable block (ram,0x10000288) */

void __cdecl16near entry(void)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  uint *puVar6;
  char cVar7;
  long lVar8;
  undefined1 *puVar9;
  code *pcVar10;
  undefined2 *puVar11;
  byte bVar12;
  char cVar13;
  byte bVar14;
  byte bVar15;
  byte bVar21;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  undefined2 extraout_var;
  undefined3 uVar22;
  ulong uVar19;
  undefined2 uVar23;
  ulong uVar20;
  byte bVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  byte bVar30;
  uint uVar27;
  undefined2 uVar28;
  undefined4 in_ECX;
  uint3 uVar31;
  ulong uVar29;
  byte bVar32;
  uint uVar33;
  byte *in_BX;
  int iVar34;
  uint *puVar35;
  int *piVar36;
  undefined2 *puVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  undefined2 *puVar40;
  undefined2 *puVar42;
  undefined2 *puVar43;
  undefined2 *puVar44;
  undefined2 *puVar45;
  undefined2 *puVar46;
  undefined2 *puVar47;
  undefined2 *puVar48;
  uint *puVar49;
  int *piVar50;
  int *piVar51;
  int iVar52;
  int iVar53;
  undefined2 *in_EBP;
  undefined2 **ppuVar54;
  uint *unaff_SI;
  int iVar56;
  undefined2 *puVar57;
  byte *pbVar58;
  byte *pbVar59;
  uint *unaff_DI;
  byte *pbVar60;
  undefined2 unaff_ES;
  undefined2 *puVar61;
  undefined2 uVar62;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  byte in_AF;
  bool bVar66;
  bool bVar67;
  byte in_TF;
  byte in_IF;
  bool bVar68;
  byte in_NT;
  undefined4 uVar69;
  undefined2 *puStack_4;
  undefined2 *puVar41;
  ulong uVar55;
  
  puStack_4 = (undefined2 *)0x27;
  INITTASK();
  puStack_4 = (undefined2 *)0x13b0;
  FUN_1070_244c();
  puStack_4 = (undefined2 *)0x1070;
  FUN_1070_2bf8();
  puStack_4 = (undefined2 *)0x1070;
  FUN_1070_18e3();
  puStack_4 = (undefined2 *)0x1070;
  FUN_1068_5085();
  puStack_4 = (undefined2 *)&DAT_1078_1068;
  FUN_1028_364c();
  puStack_4 = (undefined2 *)0x1028;
  FUN_1058_6e96();
  puStack_4 = (undefined2 *)&DAT_1078_1058;
  FUN_1040_3dbd();
  puStack_4 = (undefined2 *)0x1040;
  FUN_1038_3913();
  puStack_4 = (undefined2 *)0x1038;
  FUN_1038_096c();
  puStack_4 = (undefined2 *)0x1038;
  FUN_1000_3df8();
  puStack_4 = (undefined2 *)0x1000;
  FUN_1028_272f();
  puStack_4 = (undefined2 *)0x1028;
  FUN_1010_393c();
  puStack_4 = (undefined2 *)0x1010;
  FUN_1020_32f2();
  puStack_4 = (undefined2 *)in_EBP;
  ppuVar54 = (undefined2 **)CONCAT22((int)((ulong)in_EBP >> 0x10),&puStack_4);
  puVar61 = (undefined2 *)0x1070;
  FUN_1070_288e();
  if (DAT_1078_0c5a == 0) {
    FUN_1060_6b94(DAT_1078_2006,(byte *)0x10700002);
    FUN_1060_7be5(DAT_1078_2006,&UNK_1060_0018);
    FUN_1060_6f68(DAT_1078_2006,(undefined2 *)&DAT_1078_1d1c,0x22);
    FUN_1060_6f68(DAT_1078_2006,(undefined2 *)&DAT_1078_1d26,0x2cf8);
    unaff_ES = (undefined2)((ulong)DAT_1078_2006 >> 0x10);
    unaff_DI = (uint *)DAT_1078_2006;
    puVar61 = (undefined2 *)&DAT_1078_1060;
    FUN_1060_7003(DAT_1078_2006);
  }
  piVar51 = (int *)ppuVar54;
  uVar28 = (undefined2)((ulong)ppuVar54 >> 0x10);
  piVar50 = (int *)*piVar51;
  bVar66 = true;
  *piVar51 = (int)puVar61;
  uVar62 = 0x1070;
  piVar51[-1] = 0xdc;
  uVar69 = FUN_1070_24dd();
  uVar26 = (undefined2)((ulong)uVar69 >> 0x10);
  piVar36 = piVar51 + 1;
  if (bVar66) {
    return;
  }
  *(int *)(in_BX + (int)unaff_DI + 0x7801) = *(int *)(in_BX + (int)unaff_DI + 0x7801) + (int)uVar69;
  *(int *)((int)unaff_SI + -0x39ff) = *(int *)((int)unaff_SI + -0x39ff) + (int)piVar50;
  bVar24 = (byte)uVar69;
  pbVar2 = in_BX + (int)unaff_SI + 0x603e;
  bVar15 = (byte)((ulong)uVar69 >> 0x10);
  bVar66 = CARRY1(*pbVar2,bVar15) || CARRY1(*pbVar2 + bVar15,0x9f < bVar24);
  *pbVar2 = *pbVar2 + bVar15 + (0x9f < bVar24);
  pbVar2 = (byte *)((int)piVar50 + 0x39);
  bVar14 = *pbVar2;
  bVar30 = (byte)((ulong)in_ECX >> 8);
  bVar12 = *pbVar2;
  bVar21 = *pbVar2 + bVar30;
  *pbVar2 = bVar21 + bVar66;
  piVar51 = piVar50;
  if (SCARRY1(bVar12,bVar30) != SCARRY1(bVar21,bVar66)) {
    piVar51 = (int *)*piVar50;
    piVar36 = piVar50 + 1;
  }
  bVar21 = ((char)*pbVar2 < '\0') << 7 | (*pbVar2 == 0) << 6 | in_AF << 4 |
           ((POPCOUNT(*pbVar2) & 1U) == 0) << 2 | 2 |
           (CARRY1(bVar14,bVar30) || CARRY1(bVar21,bVar66));
  bVar66 = 0xd8 < (byte)(bVar24 + 0x60) ||
           CARRY1(bVar24 + 0x87,*(uint **)(in_BX + (int)unaff_SI + 0x10) < unaff_SI);
  uVar22 = (undefined3)(CONCAT22(extraout_var,CONCAT11(bVar21,bVar24 + 0x60)) >> 8);
  uVar16 = (undefined2)
           CONCAT31(uVar22,bVar24 + 0x87 + (*(uint **)(in_BX + (int)unaff_SI + 0x10) < unaff_SI));
  *(undefined2 *)((int)piVar36 + -2) = uVar16;
  *(undefined2 *)((int)piVar36 + -4) = (int)in_ECX;
  *(undefined2 *)((int)piVar36 + -6) = uVar26;
  *(undefined2 *)((int)piVar36 + -8) = in_BX;
  *(int **)(undefined1 *)((int)piVar36 + -10) = piVar36;
  *(int *)((int)piVar36 + -0xc) = (int)piVar51;
  *(undefined2 *)((int)piVar36 + -0xe) = unaff_SI;
  *(undefined2 *)((int)piVar36 + -0x10) = unaff_DI;
  pbVar2 = (byte *)((int)unaff_SI + 0x6811);
  bVar12 = (byte)in_BX;
  bVar63 = CARRY1(*pbVar2,bVar12) || CARRY1(*pbVar2 + bVar12,bVar66);
  *pbVar2 = *pbVar2 + bVar12 + bVar66;
  pbVar2 = (byte *)(piVar51 + 0x15);
  bVar66 = CARRY1(*pbVar2,bVar12) || CARRY1(*pbVar2 + bVar12,bVar63);
  *pbVar2 = *pbVar2 + bVar12 + bVar63;
  *(undefined2 *)((int)piVar36 + -0x12) = uVar16;
  *(undefined2 *)((int)piVar36 + -0x14) = (int)in_ECX;
  *(undefined2 *)((int)piVar36 + -0x16) = uVar26;
  *(undefined2 *)((int)piVar36 + -0x18) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar36 + -0x1a) = (undefined1 *)((int)piVar36 + -0x10);
  *(int *)((int)piVar36 + -0x1c) = (int)piVar51;
  *(undefined2 *)((int)piVar36 + -0x1e) = unaff_SI;
  *(undefined2 *)((int)piVar36 + -0x20) = unaff_DI;
  bVar12 = (byte)in_ECX;
  bVar63 = CARRY1(bVar12,bVar12) || CARRY1(bVar12 * '\x02',bVar66);
  bVar24 = bVar12 * '\x02' + bVar66;
  pbVar2 = in_BX + (int)unaff_SI + 0x10;
  bVar66 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar63);
  *pbVar2 = *pbVar2 + bVar30 + bVar63;
  bVar12 = -bVar66 + 0x58;
  bVar63 = 0xa7 < (byte)-bVar66 || CARRY1(bVar12,bVar66);
  bVar64 = CARRY1(DAT_1078_684d,bVar15);
  bVar14 = DAT_1078_684d + bVar15;
  DAT_1078_684d = bVar14 + bVar63;
  in_BX[(int)unaff_DI] = in_BX[(int)unaff_DI] + bVar12 + bVar66 + (bVar64 || CARRY1(bVar14,bVar63));
  (in_BX + (int)unaff_SI)[0x10] = (in_BX + (int)unaff_SI)[0x10] - bVar21;
  bVar12 = in(uVar26);
  (in_BX + (int)unaff_SI)[0x10] = (in_BX + (int)unaff_SI)[0x10] - bVar21;
  puVar6 = unaff_DI + 1;
  puVar35 = unaff_SI + 1;
  uVar18 = *unaff_DI;
  uVar33 = *unaff_SI;
  *(undefined2 *)((int)piVar36 + -0x23) = (int)CONCAT31(uVar22,bVar12);
  uVar25 = (undefined2)CONCAT31((int3)((ulong)in_ECX >> 8),bVar24);
  *(undefined2 *)((int)piVar36 + -0x25) = uVar25;
  *(undefined2 *)((int)piVar36 + -0x27) = uVar26;
  *(undefined2 *)((int)piVar36 + -0x29) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar36 + -0x2b) = (undefined1 *)((int)piVar36 + -0x21);
  *(int *)((int)piVar36 + -0x2d) = (int)piVar51;
  *(int *)((int)piVar36 + -0x2f) = (int)puVar35;
  *(int *)((int)piVar36 + -0x31) = (int)puVar6;
  bVar66 = CARRY1(bVar12,bVar30) || CARRY1(bVar12 + bVar30,uVar33 < uVar18);
  cVar13 = bVar12 + bVar30 + (uVar33 < uVar18);
  *(undefined2 *)((int)piVar36 + -0x33) = (int)CONCAT31(uVar22,cVar13);
  *(undefined2 *)((int)piVar36 + -0x35) = uVar25;
  *(undefined2 *)((int)piVar36 + -0x37) = uVar26;
  *(undefined2 *)((int)piVar36 + -0x39) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar36 + -0x3b) = (undefined1 *)((int)piVar36 + -0x31);
  *(int *)((int)piVar36 + -0x3d) = (int)piVar51;
  *(int *)((int)piVar36 + -0x3f) = (int)puVar35;
  *(int *)((int)piVar36 + -0x41) = (int)puVar6;
  bVar63 = CARRY1(DAT_1078_5831,bVar15);
  bVar15 = DAT_1078_5831 + bVar15;
  DAT_1078_5831 = bVar15 + bVar66;
  pcVar1 = (char *)((int)piVar51 + (int)puVar6 + 0x4d);
  *pcVar1 = *pcVar1 + cVar13 + (bVar63 || CARRY1(bVar15,bVar66));
  *(undefined2 *)((int)piVar36 + -0x43) = 0xba10;
  uVar19 = CONCAT31(uVar22,cVar13) & 0xffffff60;
  puVar3 = unaff_SI + 0x2c32;
  bVar66 = CARRY1((byte)*puVar3,bVar24);
  *(byte *)puVar3 = (byte)*puVar3 + bVar24;
  pbVar2 = (byte *)((int)unaff_SI + 0x602f);
  bVar63 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar66);
  *pbVar2 = *pbVar2 + bVar30 + bVar66;
  pbVar2 = (byte *)((int)piVar51 + (int)puVar35 + 0x60);
  bVar14 = (byte)uVar19;
  bVar12 = *pbVar2 + bVar14;
  bVar66 = CARRY1(*pbVar2,bVar14) || CARRY1(bVar12,bVar63);
  *pbVar2 = bVar12 + bVar63;
  uVar16 = *(undefined2 *)((int)piVar36 + -0x43);
  uVar23 = (undefined2)(uVar19 >> 0x10);
  pbVar2 = (byte *)((int)piVar51 + (int)puVar35);
  bVar30 = (byte)((uint)in_BX >> 8);
  bVar63 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar66);
  *pbVar2 = *pbVar2 + bVar30 + bVar66;
  bVar12 = (byte)uVar16;
  bVar21 = bVar12 + 0xa8;
  bVar66 = bVar12 < 0x58 || bVar21 < bVar63;
  bVar21 = bVar21 - bVar63;
  pbVar2 = in_BX + (int)puVar6;
  bVar12 = *pbVar2;
  bVar14 = *pbVar2;
  *pbVar2 = bVar14 + bVar30 + bVar66;
  bVar63 = 9 < (bVar21 & 0xf);
  bVar15 = bVar63 | in_AF;
  bVar66 = 0x99 < bVar21 || (CARRY1(bVar12,bVar30) || CARRY1(bVar14 + bVar30,bVar66));
  *(undefined2 *)((int)piVar36 + -0x43) =
       (int)CONCAT31((int3)(CONCAT22(uVar23,uVar16) >> 8),bVar21 + bVar15 * -6 + bVar66 * -0x60);
  *(undefined2 *)((int)piVar36 + -0x45) = uVar25;
  *(undefined2 *)((int)piVar36 + -0x47) = uVar26;
  *(undefined2 *)((int)piVar36 + -0x49) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar36 + -0x4b) = (undefined1 *)((int)piVar36 + -0x41);
  *(int *)((int)piVar36 + -0x4d) = (int)piVar51;
  *(int *)((int)piVar36 + -0x4f) = (int)puVar35;
  *(int *)((int)piVar36 + -0x51) = (int)puVar6;
  pbVar2 = (byte *)((int)piVar51 + (int)puVar6 + 0x5860);
  bVar64 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar66);
  *pbVar2 = *pbVar2 + bVar30 + bVar66;
  pbVar2 = in_BX;
  bVar66 = CARRY1(*pbVar2,bVar24) || CARRY1(*pbVar2 + bVar24,bVar64);
  *pbVar2 = *pbVar2 + bVar24 + bVar64;
  pbVar60 = (byte *)*(undefined2 *)((int)piVar36 + -0x51);
  iVar56 = *(int *)((int)piVar36 + -0x4f);
  iVar52 = *(int *)((int)piVar36 + -0x4d);
  uVar55 = CONCAT22(uVar28,iVar52);
  iVar34 = *(int *)((int)piVar36 + -0x49);
  uVar33 = *(uint *)((int)piVar36 + -0x47);
  uVar18 = (uint)((ulong)in_ECX >> 0x10);
  uVar26 = *(undefined2 *)((int)piVar36 + -0x45);
  pbVar2 = pbVar60;
  bVar32 = (byte)uVar33;
  bVar64 = CARRY1(*pbVar2,bVar32) || CARRY1(*pbVar2 + bVar32,bVar66);
  *pbVar2 = *pbVar2 + bVar32 + bVar66;
  puVar11 = (undefined2 *)*(int *)((int)piVar36 + -0x3f);
  bVar12 = (byte)((uint)uVar26 >> 8);
  bVar24 = (byte)uVar26;
  bVar30 = bVar12 * '\x02' + bVar64;
  uVar16 = CONCAT11(bVar30,bVar24);
  *puVar11 = *puVar11;
  puVar11[-1] = uVar16;
  puVar11[-2] = uVar33;
  puVar11[-3] = iVar34;
  puVar11[-4] = puVar11 + 1;
  puVar11[-5] = iVar52;
  puVar11[-6] = iVar56;
  puVar11[-7] = pbVar60;
  uVar26 = puVar11[-7];
  *pbVar60 = *pbVar60 + (char)((uint)uVar26 >> 8) +
             (CARRY1(bVar12,bVar12) || CARRY1(bVar12 * '\x02',bVar64));
  bVar66 = 9 < ((byte)uVar26 & 0xf);
  bVar15 = bVar66 | bVar15;
  uVar26 = puVar11[-6];
  pbVar2 = (byte *)(iVar34 + 0x6039);
  bVar64 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar15);
  *pbVar2 = *pbVar2 + bVar30 + bVar15;
  pbVar2 = pbVar60 + iVar52 + 0x3d;
  bVar12 = *pbVar2;
  bVar21 = (byte)uVar26;
  bVar14 = *pbVar2;
  *pbVar2 = bVar14 + bVar21 + bVar64;
  puVar11[-6] = uVar26;
  puVar11[-7] = uVar16;
  puVar11[-8] = uVar33;
  puVar11[-9] = iVar34;
  puVar11[-10] = puVar11 + -5;
  puVar11[-0xb] = iVar52;
  puVar11[-0xc] = iVar56;
  puVar11[-0xd] = pbVar60;
  bVar15 = (byte)((uint)iVar34 >> 8);
  pbVar60[iVar52] =
       pbVar60[iVar52] + bVar15 + (CARRY1(bVar12,bVar21) || CARRY1(bVar14 + bVar21,bVar64));
  pbVar2 = (byte *)(iVar56 + 0x3e);
  bVar64 = CARRY1(*pbVar2,bVar21) || CARRY1(*pbVar2 + bVar21,bVar21 < 0x60);
  *pbVar2 = *pbVar2 + bVar21 + (bVar21 < 0x60);
  puVar11[-0xe] = uVar26;
  puVar11[-0xf] = uVar16;
  puVar11[-0x10] = uVar33;
  puVar11[-0x11] = iVar34;
  puVar11[-0x12] = puVar11 + -0xd;
  puVar11[-0x13] = iVar52;
  puVar11[-0x14] = iVar56;
  puVar11[-0x15] = pbVar60;
  pbVar2 = (byte *)(iVar52 + iVar56);
  bVar14 = *pbVar2;
  bVar12 = *pbVar2;
  *pbVar2 = bVar12 + bVar30 + bVar64;
  iVar53 = puVar11[-0x15];
  *pbVar60 = *pbVar60 + bVar15 + (CARRY1(bVar14,bVar30) || CARRY1(bVar12 + bVar30,bVar64));
  puVar3 = (uint *)(iVar34 + iVar56 + 0x10);
  *puVar3 = *puVar3 ^ (uint)(puVar11 + -0x14);
  puVar61 = (undefined2 *)(iVar56 + 1);
  puVar11[-0x15] = iVar34;
  puVar11[-0x16] = uVar16;
  puVar11[-0x17] = uVar33;
  puVar11[-0x18] = iVar53;
  puVar11[-0x19] = puVar11 + -0x14;
  puVar11[-0x1a] = iVar52;
  puVar11[-0x1b] = puVar61;
  puVar11[-0x1c] = pbVar60;
  pbVar2 = pbVar60 + iVar53 + 0x5f;
  bVar12 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar15;
  uVar26 = puVar11[-0x1c];
  uVar19 = CONCAT22(uVar23,uVar26);
  bVar21 = (byte)((uint)uVar26 >> 8);
  bVar30 = (byte)((uint)iVar53 >> 8);
  bVar14 = bVar30 + bVar21;
  bVar64 = CARRY1(bVar30,bVar21) || CARRY1(bVar14,CARRY1(bVar12,bVar15));
  cVar13 = bVar14 + CARRY1(bVar12,bVar15);
  iVar34 = CONCAT11(cVar13,(char)iVar53);
  puVar11[-0x1c] = puVar61;
  puVar11[-0x1d] = uVar26;
  puVar11[-0x1e] = uVar16;
  puVar11[-0x1f] = uVar33;
  puVar11[-0x20] = iVar34;
  puVar11[-0x21] = puVar11 + -0x1c;
  puVar11[-0x22] = iVar52;
  puVar11[-0x23] = puVar61;
  puVar11[-0x24] = pbVar60;
  pbVar2 = (byte *)(iVar34 + (int)puVar61);
  bVar14 = *pbVar2;
  bVar12 = *pbVar2;
  *pbVar2 = bVar12 + bVar24 + bVar64;
  puVar37 = puVar11 + -0x25;
  puVar11[-0x25] = puVar11 + -0x24;
  if (CARRY1(bVar14,bVar24) || CARRY1(bVar12 + bVar24,bVar64)) {
    uVar29 = (ulong)uVar18 << 0x10;
code_r0x100001e7:
    uVar26 = in(uVar33);
    *(undefined2 *)pbVar60 = uVar26;
    pbVar60 = (byte *)*puVar37;
    pbVar58 = (byte *)puVar37[1];
    uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar37[2]);
    puVar35 = (uint *)puVar37[4];
    uVar33 = puVar37[5];
    uVar26 = (undefined2)(uVar19 >> 0x10);
    uVar18 = puVar37[7];
    puVar48 = puVar37 + 8;
    uVar27 = puVar37[6] ^ *(uint *)(in_GS_OFFSET + uVar55 + 0x6f);
    uVar29 = CONCAT22((int)(uVar29 >> 0x10),uVar27);
    if (uVar27 == 0) {
      puVar38 = puVar37 + 7;
      puVar46 = puVar37 + 7;
      puVar37[7] = puVar37[2];
      puVar3 = (uint *)((int)puVar35 + (int)pbVar58);
      uVar27 = *puVar3;
      *puVar3 = *puVar3 - uVar18;
      pbVar2 = (byte *)((int)puVar35 + (int)pbVar58);
      bVar12 = *pbVar2;
      bVar21 = (byte)uVar33;
      bVar14 = *pbVar2 + bVar21;
      bVar64 = CARRY1(bVar14,uVar27 < uVar18);
      bVar68 = CARRY1(bVar12,bVar21) || bVar64;
      *pbVar2 = bVar14 + (uVar27 < uVar18);
      uVar19 = CONCAT22(uVar26,uVar18 - 1);
      pbVar2 = pbVar58;
      pbVar58 = pbVar58 + 2;
      out(*(undefined2 *)pbVar2,uVar33);
      if (uVar18 - 1 != 0) goto LAB_1000_01fc;
      bVar65 = true;
      if (!CARRY1(bVar12,bVar21) && !bVar64) goto code_r0x100002ac;
      puVar43 = (undefined2 *)((int)puVar37 + 0xf);
code_r0x10000246:
      puVar48 = (undefined2 *)((int)puVar43 + 1);
      bVar64 = (int)((int)puVar43 + 1) < 0;
      pbVar2 = pbVar58;
      pbVar58 = pbVar58 + 2;
      out(*(undefined2 *)pbVar2,uVar33);
      if (bVar68 || puVar43 == (undefined2 *)0xffff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x100002b9:
      if (!bVar64) {
        puVar3 = (uint *)(pbVar60 + 0x6f);
        *puVar3 = *puVar3 ^ (uint)uVar29;
        if (*puVar3 == 0) {
          *(undefined2 *)((int)puVar48 + -2) = (int)uVar55;
          pbVar2 = (byte *)((int)puVar35 + 3);
          bVar12 = *pbVar2;
          *pbVar2 = *pbVar2 + (char)uVar33;
          if (SCARRY1(bVar12,(char)uVar33) == (char)*pbVar2 < '\0') {
            *(byte *)((int)puVar35 + (int)pbVar58) =
                 *(byte *)((int)puVar35 + (int)pbVar58) + (char)uVar19;
            *(undefined2 *)((int)puVar48 + -4) = unaff_ES;
            *(undefined2 *)((int)puVar48 + -6) = (int)uVar19;
            pbVar60 = (byte *)*(undefined2 *)((int)puVar48 + -6);
            pbVar58 = (byte *)*(undefined2 *)((int)puVar48 + -4);
            uVar55 = (ulong)*(uint *)((int)puVar48 + -2);
            puVar35 = (uint *)*(undefined2 *)((int)puVar48 + 2);
            uVar33 = *(uint *)((int)puVar48 + 4);
            uVar29 = CONCAT22((int)(uVar29 >> 0x10),*(undefined2 *)((int)puVar48 + 6));
            uVar19 = CONCAT22((int)(uVar19 >> 0x10),*(undefined2 *)((int)puVar48 + 8));
          }
          else {
            cRam10786150 = cRam10786150 + (char)uVar19;
          }
          pbVar2 = pbVar58;
          pbVar58 = pbVar58 + 1;
          out(*pbVar2,uVar33);
          goto code_r0x100002cf;
        }
        puVar49 = (uint *)((int)puVar48 + -2);
        puVar48 = (undefined2 *)((int)puVar48 + -2);
        *puVar49 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar3 < 0) * 0x80 |
                   (uint)(byte)(bVar66 | bVar63 | in_AF & 1) * 0x10 |
                   (uint)((POPCOUNT(*puVar3 & 0xff) & 1U) == 0) * 4;
      }
code_r0x1000032f:
      puVar61 = (undefined2 *)*puVar48;
      pbVar58 = (byte *)puVar48[1];
      uVar55 = (ulong)(uint)puVar48[2];
      puVar35 = (uint *)puVar48[4];
      uVar33 = puVar48[5];
      uVar29 = (ulong)(uint)puVar48[6];
      puVar47 = puVar48 + 8;
      uVar19 = (ulong)(uint)puVar48[7] ^ 0x9c;
      *(uint *)pbVar58 = *(int *)pbVar58 + uVar33;
      bVar12 = (byte)uVar19;
      cRam1078614c = cRam1078614c + bVar12;
      *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0xc01) =
           *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0xc01) ^ (uint)(puVar48 + 8);
      bVar66 = CARRY1(bRam10786954,bVar12);
      bRam10786954 = bRam10786954 + bVar12;
      pbVar60 = (byte *)(puVar61 + 1);
      uVar26 = in(uVar33);
      *puVar61 = uVar26;
code_r0x10000346:
      uVar26 = (undefined2)uVar29;
      iVar53 = (int)uVar19;
      bVar63 = true;
      if (bVar66) goto code_r0x1000037b;
      *pbVar60 = *pbVar58;
      *(byte **)(byte *)((int)puVar35 + (int)(pbVar58 + 1)) =
           (byte *)(*(int *)(byte *)((int)puVar35 + (int)(pbVar58 + 1)) + (int)puVar35);
      *(byte *)((int)puVar35 + (int)(pbVar60 + 1)) =
           *(byte *)((int)puVar35 + (int)(pbVar60 + 1)) + (char)uVar29;
      uVar55 = (ulong)(uint)(*(int *)(pbVar58 + (int)uVar55 + 0x6e) * 0x6554);
      puVar61 = puVar47;
      pbVar60 = pbVar58;
    }
    else {
      bVar64 = (byte)uVar18 < *(byte *)((int)puVar35 + (int)pbVar58);
      uVar19 = CONCAT31((int3)(CONCAT22(uVar26,uVar18) >> 8),
                        (byte)uVar18 - *(byte *)((int)puVar35 + (int)pbVar58));
code_r0x10000262:
      uVar33 = 0x1a;
      pbVar58[(int)uVar55] = pbVar58[(int)uVar55] + 0x1a + bVar64;
      uVar26 = (undefined2)(uVar19 >> 0x10);
      iVar53 = (int)uVar19 + -1;
      uVar19 = CONCAT22(uVar26,iVar53);
      pbVar2 = pbVar58;
      pbVar58 = pbVar58 + 2;
      out(*(undefined2 *)pbVar2,0x1a);
      pbVar59 = (byte *)0x0;
      if (iVar53 == 0) {
code_r0x100002b4:
        bVar64 = (int)pbVar59 < 0;
        uVar55 = (ulong)(uint)(*(int *)(pbVar58 + (int)uVar55 + 0x6e) * 0x6554);
        goto code_r0x100002b9;
      }
      uVar28 = in(0x1a);
      *(undefined2 *)pbVar60 = uVar28;
      pbVar60 = (byte *)*puVar48;
      pbVar59 = (byte *)puVar48[1];
      uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar48[2]);
      puVar35 = (uint *)puVar48[4];
      uVar33 = puVar48[5];
      uVar29 = CONCAT22((int)(uVar29 >> 0x10),puVar48[6]);
      uVar19 = CONCAT22(uVar26,puVar48[7]);
      puVar47 = puVar48 + 8;
code_r0x1000026d:
      puVar3 = (uint *)(in_GS_OFFSET + uVar55 + 0x6f);
      *puVar3 = *puVar3 ^ (uint)uVar29;
      puVar61 = puVar47;
      if (*puVar3 == 0) {
        puVar48 = (undefined2 *)((int)puVar47 + 1);
        puVar61 = (undefined2 *)((int)puVar47 + 1);
        pbVar5 = pbVar59 + 2;
        out(*(undefined2 *)pbVar59,uVar33);
        if (puVar47 == (undefined2 *)0xffff) goto code_r0x10000279;
      }
code_r0x100002e7:
      ((byte *)((int)puVar35 + (int)pbVar60))[0x6d] =
           ((byte *)((int)puVar35 + (int)pbVar60))[0x6d] | (byte)uVar29;
      pbVar60 = (byte *)*puVar61;
      uVar55 = (ulong)(uint)puVar61[2];
      puVar35 = (uint *)puVar61[4];
      uVar33 = puVar61[5];
      uVar29 = CONCAT22((int)(uVar29 >> 0x10),puVar61[6]);
      pbVar58 = (byte *)(puVar61[1] + 1);
      puVar48 = puVar61 + 9;
      uVar20 = CONCAT22((int)(uVar19 >> 0x10),puVar61[8]);
code_r0x100002ef:
      uVar18 = (uint)uVar29;
      *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0xc01) =
           *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0xc01) ^ uVar18;
      bVar12 = (byte)uVar20;
      bVar63 = CARRY1(bRam10786954,bVar12);
      bRam10786954 = bRam10786954 + bVar12;
      bVar64 = bRam10786954 == 0;
      pbVar2 = pbVar60;
      pbVar60 = pbVar60 + 2;
      uVar26 = in(uVar33);
      *(undefined2 *)pbVar2 = uVar26;
      bVar66 = true;
      if (bVar63) goto code_r0x1000032c;
      *(undefined2 *)(byte *)((int)puVar35 + (int)pbVar60) = unaff_ES;
      *(byte *)((int)puVar35 + (int)pbVar58) = *(byte *)((int)puVar35 + (int)pbVar58) + bVar12;
      puVar3 = (uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0x6f);
      *puVar3 = *puVar3 | uVar18;
      if (*puVar3 != 0) {
        uVar26 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar26;
        pbVar60 = (byte *)*puVar48;
        puVar61 = (undefined2 *)puVar48[1];
        uVar18 = puVar48[2];
        uVar55 = (ulong)uVar18;
        puVar35 = (uint *)puVar48[4];
        uVar33 = puVar48[5];
        uVar16 = (undefined2)(uVar29 >> 0x10);
        uVar28 = puVar48[6];
        uVar29 = CONCAT22(uVar16,uVar28);
        uVar26 = (undefined2)(uVar20 >> 0x10);
        iVar53 = puVar48[7];
        puVar3 = (uint *)(in_GS_OFFSET + CONCAT22(uVar26,iVar53) + 0x9001001);
        *puVar3 = *puVar3 ^ uVar33;
        pbVar58 = (byte *)(puVar61 + 1);
        out(*puVar61,uVar33);
        if (iVar53 != 1) {
          uVar28 = in(uVar33);
          *(undefined2 *)pbVar60 = uVar28;
          pbVar60 = (byte *)puVar48[8];
          pbVar58 = (byte *)puVar48[9];
          uVar55 = (ulong)(uint)puVar48[10];
          puVar35 = (uint *)puVar48[0xc];
          uVar33 = puVar48[0xd];
          uVar29 = CONCAT22(uVar16,puVar48[0xe]);
          uVar19 = CONCAT22(uVar26,puVar48[0xf]);
          puVar47 = puVar48 + 0x10;
          goto code_r0x10000314;
        }
        cVar13 = (char)uVar33 + (char)puVar35;
        uVar33 = CONCAT11((char)(uVar33 >> 8),cVar13);
        puVar3 = (uint *)((int)puVar35 + (int)pbVar58);
        uVar27 = *puVar3;
        *puVar3 = (uint)(pbVar58 + *puVar3);
        uVar19 = (ulong)CONCAT11((char)uVar28 + CARRY2(uVar27,(uint)pbVar58),1);
        puVar3 = (uint *)((int)puVar35 + (int)pbVar58);
        uVar27 = *puVar3;
        *puVar3 = *puVar3 + uVar18;
        pbVar2 = pbVar58 + uVar18 + 0x4006;
        bVar21 = (byte)((uint)uVar28 >> 8);
        bVar66 = CARRY1(*pbVar2,bVar21) || CARRY1(*pbVar2 + bVar21,CARRY2(uVar27,uVar18));
        *pbVar2 = *pbVar2 + bVar21 + CARRY2(uVar27,uVar18);
        pbVar2 = pbVar60;
        bVar12 = *pbVar2;
        bVar14 = *pbVar2;
        *pbVar2 = bVar14 + bVar21 + bVar66;
        *(byte *)((int)puVar35 + (int)pbVar58) =
             (*(byte *)((int)puVar35 + (int)pbVar58) - cVar13) -
             (CARRY1(bVar12,bVar21) || CARRY1(bVar14 + bVar21,bVar66));
        unaff_SS = puVar48[8];
        puVar47 = puVar48 + 9;
        goto code_r0x10000369;
      }
      puVar3 = (uint *)((int)uVar55 + 0x69);
      *puVar3 = *puVar3 | uVar18;
      pbVar60 = (byte *)*puVar3;
      puVar48[-1] = 0x6e;
      puVar48[-2] = puVar48 + -1;
      uVar19 = uVar20;
      puVar61 = puVar48 + -2;
    }
    if (-1 < (int)pbVar60) {
      *puVar35 = *puVar35 ^ (uint)uVar19;
      ((byte *)((int)puVar35 + (int)pbVar58))[0x10] =
           ((byte *)((int)puVar35 + (int)pbVar58))[0x10] | (byte)uVar19;
      *(byte *)((int)puVar35 + (int)pbVar58) = *(byte *)((int)puVar35 + (int)pbVar58) ^ (byte)uVar33
      ;
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
  }
  else {
    in_IF = 1;
    iVar53 = CONCAT11(cVar13,(char)iVar53 + cVar13);
    *(int *)(iVar53 + 7) = *(int *)(iVar53 + 7) + 1;
    pbVar2 = (byte *)(iVar53 + (int)puVar61);
    bVar12 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar32;
    pcVar1 = (char *)(iVar53 + (int)puVar61);
    cVar13 = *pcVar1;
    cVar7 = *pcVar1 + (char)uVar26;
    *pcVar1 = cVar7 + CARRY1(bVar12,bVar32);
    if (*pcVar1 == '\0' ||
        (SCARRY1(cVar13,(char)uVar26) != SCARRY1(cVar7,CARRY1(bVar12,bVar32))) != *pcVar1 < '\0') {
      puVar4 = puVar61;
      puVar61 = (undefined2 *)(iVar56 + 3);
      out(*puVar4,uVar33);
    }
    *(char *)(iVar53 + (int)puVar61) = *(char *)(iVar53 + (int)puVar61) + bVar32;
    pbVar60 = (byte *)*(undefined2 *)((int)puVar11 + -0x4b);
    puVar61 = (undefined2 *)*(undefined2 *)((int)puVar11 + -0x49);
    iVar34 = *(int *)((int)puVar11 + -0x47);
    uVar55 = CONCAT22(uVar28,iVar34);
    puVar35 = (uint *)*(undefined2 *)((int)puVar11 + -0x43);
    uVar33 = *(uint *)((int)puVar11 + -0x41);
    uVar26 = *(undefined2 *)((int)puVar11 + -0x3d);
    uVar19 = CONCAT22(uVar23,uVar26);
    puVar38 = (undefined2 *)((int)puVar11 + -0x3b);
    puVar44 = (undefined2 *)((int)puVar11 + -0x3b);
    uVar31 = (uint3)(CONCAT22(uVar18,*(undefined2 *)((int)puVar11 + -0x3f)) >> 8);
    if (iVar53 == -1) {
      uVar29 = (ulong)uVar31 << 8;
LAB_1000_01fc:
      uVar26 = in(uVar33);
      *(undefined2 *)pbVar60 = uVar26;
      pbVar60 = (byte *)*puVar38;
      puVar61 = (undefined2 *)puVar38[1];
      uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar38[2]);
      puVar35 = (uint *)puVar38[4];
      uVar33 = puVar38[5];
      uVar28 = (undefined2)(uVar19 >> 0x10);
      uVar26 = puVar38[7];
      uVar19 = CONCAT22(uVar28,uVar26);
      puVar48 = puVar38 + 8;
      bVar12 = (byte)puVar38[6] ^ *(byte *)(in_GS_OFFSET + uVar55 + 0x6f);
      uVar29 = CONCAT31((int3)(CONCAT22((int)(uVar29 >> 0x10),puVar38[6]) >> 8),bVar12);
      if (bVar12 != 0) {
        pbVar5 = (byte *)((int)puVar61 + 1);
        out(*(undefined1 *)puVar61,uVar33);
code_r0x10000279:
        uVar20 = uVar19 ^ 8;
        pbVar2 = (byte *)((int)puVar35 + (int)pbVar60);
        bVar12 = *pbVar2;
        *pbVar2 = *pbVar2 + (byte)uVar29;
        pbVar58 = pbVar5 + 3;
        out(*(undefined2 *)(pbVar5 + 1),uVar33);
        if (!CARRY1(bVar12,(byte)uVar29)) {
          puVar48[-1] = (int)uVar20;
          puVar61 = (undefined2 *)puVar48[-1];
          pbVar58 = (byte *)*puVar48;
          puVar35 = (uint *)puVar48[3];
          uVar33 = puVar48[4];
          uVar29 = CONCAT22((int)(uVar29 >> 0x10),puVar48[5]);
          uVar19 = CONCAT22((int)(uVar19 >> 0x10),puVar48[6]);
          puVar45 = puVar48 + 7;
          *(byte *)((int)puVar35 + (int)pbVar58) =
               *(byte *)((int)puVar35 + (int)pbVar58) + (char)uVar33;
          uVar33 = uVar33 | *(uint *)(pbVar58 + 0x69);
          pbVar60 = (byte *)(puVar61 + 1);
          uVar26 = in(uVar33);
          *puVar61 = uVar26;
code_r0x10000292:
          puVar47 = (undefined2 *)((int)puVar45 + -2);
          *(undefined2 **)(undefined1 *)((int)puVar45 + -2) = puVar45;
          uVar20 = (long)*(int *)(pbVar60 + 0x65) * 0x1a72;
          uVar55 = uVar20 & 0xffff;
          uVar18 = (uint)((long)(int)uVar20 != uVar20);
          uVar17 = (uint)uVar19;
          uVar27 = uVar17 - *(uint *)((int)puVar35 + (int)pbVar58);
          uVar19 = CONCAT22((int)(uVar19 >> 0x10),uVar27 - uVar18);
          pbVar58[(int)uVar20] =
               pbVar58[(int)uVar20] + (char)uVar33 +
               (uVar17 < *(uint *)((int)puVar35 + (int)pbVar58) || uVar27 < uVar18);
          pbVar58 = pbVar58 + -1;
          pbVar59 = pbVar58;
code_r0x1000029d:
          bVar67 = (int)pbVar59 < 0;
          uVar55 = (ulong)(uint)(*(int *)(pbVar58 + (int)uVar55 + 0x6e) * 0x6554);
          goto code_r0x100002a2;
        }
        goto code_r0x100002ef;
      }
      puVar44 = puVar38 + 7;
      puVar38[7] = puVar38[2];
      bVar21 = (byte)uVar26;
      bVar68 = bVar21 < *(byte *)((int)puVar35 + (int)puVar61);
      bVar12 = *(byte *)((int)puVar35 + (int)puVar61);
      pbVar2 = (byte *)((int)puVar35 + (int)puVar61);
      bVar14 = *pbVar2 + (byte)uVar33;
      bVar64 = CARRY1(*pbVar2,(byte)uVar33) || CARRY1(bVar14,bVar68);
      *pbVar2 = bVar14 + bVar68;
      iVar53 = (int)CONCAT31((int3)(uVar19 >> 8),bVar21 - bVar12) + -1;
      uVar19 = CONCAT22(uVar28,iVar53);
      bVar68 = iVar53 == 0;
      puVar47 = puVar61 + 1;
      out(*puVar61,uVar33);
code_r0x1000020f:
      if (!bVar68) {
        uVar26 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar26;
        pbVar60 = (byte *)*puVar44;
        pbVar58 = (byte *)puVar44[1];
        uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar44[2]);
        puVar35 = (uint *)puVar44[4];
        uVar33 = puVar44[5];
        uVar29 = CONCAT22((int)(uVar29 >> 0x10),puVar44[6]);
        uVar19 = CONCAT22((int)(uVar19 >> 0x10),puVar44[7]);
        puVar39 = puVar44 + 8;
        puVar45 = puVar44 + 8;
        puVar3 = (uint *)(in_GS_OFFSET + uVar55 + 0x6f);
        bVar64 = false;
        bVar68 = false;
        *puVar3 = *puVar3 ^ puVar44[6];
        if (*puVar3 == 0) {
code_r0x1000021a:
          puVar44 = (undefined2 *)((int)puVar39 + -2);
          *(int *)((int)puVar39 + -2) = (int)uVar55;
          if (!bVar68) {
            bVar12 = (byte)uVar19 - *(byte *)((int)puVar35 + (int)pbVar58);
            pbVar58[(int)uVar55] =
                 pbVar58[(int)uVar55] + (char)uVar33 +
                 ((byte)uVar19 < *(byte *)((int)puVar35 + (int)pbVar58) || bVar12 < bVar64);
            iVar53 = (int)CONCAT31((int3)(uVar19 >> 8),bVar12 - bVar64) + -1;
            uVar19 = CONCAT22((int)(uVar19 >> 0x10),iVar53);
            bVar64 = iVar53 == 0;
            pbVar59 = pbVar58 + 2;
            out(*(undefined2 *)pbVar58,uVar33);
            puVar47 = (undefined2 *)((int)puVar39 + -2);
            goto code_r0x10000224;
          }
          bVar64 = false;
          bVar12 = (byte)uVar29 ^ pbVar60[0x6f];
          uVar29 = CONCAT31((int3)(uVar29 >> 8),bVar12);
          bVar68 = bVar12 == 0;
          goto code_r0x1000025b;
        }
        goto code_r0x10000292;
      }
      pbVar58 = (byte *)(puVar47 + 1);
      out(*puVar47,uVar33);
      bVar68 = true;
code_r0x1000025b:
      if (bVar68) {
        puVar48 = (undefined2 *)((int)puVar44 + 1);
        pbVar2 = pbVar58;
        pbVar58 = pbVar58 + 2;
        out(*(undefined2 *)pbVar2,uVar33);
        if (bVar64 || puVar44 == (undefined2 *)0xffff) goto code_r0x10000262;
      }
      pbVar2 = pbVar60;
      pbVar60 = pbVar60 + 1;
      bVar12 = in(uVar33);
      *pbVar2 = bVar12;
code_r0x100002cf:
      pbVar2 = pbVar60;
      pbVar60 = pbVar60 + 1;
      bVar12 = in(uVar33);
      *pbVar2 = bVar12;
      *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0x401) =
           *(uint *)((byte *)((int)puVar35 + (int)pbVar58) + 0x401) ^ (uint)uVar19;
      *pbVar58 = *pbVar58 + (char)uVar29;
      uVar18 = (int)uVar55 - 1;
      uVar55 = (ulong)uVar18;
      puVar9 = (undefined1 *)((long)*(int *)((byte *)((int)puVar35 + (int)pbVar60) + 0x50) * 0x616c)
      ;
      puVar47 = (undefined2 *)puVar9;
      bVar66 = (undefined1 *)(long)(int)puVar47 != puVar9;
      if ((int)uVar18 < 0) {
        if (!bVar66) {
          *(byte *)((int)puVar35 + (int)pbVar58) =
               *(byte *)((int)puVar35 + (int)pbVar58) | (byte)uVar19;
          puVar61 = puVar47;
          goto code_r0x100002e7;
        }
        goto code_r0x10000314;
      }
      goto code_r0x10000346;
    }
    bVar14 = (byte)uVar33;
    *(byte *)((int)puVar35 + (int)puVar61) = *(byte *)((int)puVar35 + (int)puVar61) + bVar14;
    uVar22 = (undefined3)(uVar19 >> 8);
    uVar19 = CONCAT31(uVar22,(char)uVar26) | 0x46;
    puVar47 = puVar61 + 1;
    out(*puVar61,uVar33);
    iVar52 = (int)CONCAT31(uVar31,7) + 1;
    uVar29 = CONCAT22(uVar18,iVar52);
    puVar3 = (uint *)((int)puVar61 + 0x6b);
    iVar53 = ((uint)puVar47 & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar53) * iVar53;
    bVar12 = (byte)iVar52;
    if (0 < iVar53) {
      pbVar2 = (byte *)((int)puVar35 + (int)puVar47);
      bVar21 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar14;
      pbVar2 = (byte *)((int)puVar35 + (int)puVar47) + 0x6f;
      bVar64 = CARRY1(*pbVar2,bVar12) || CARRY1(*pbVar2 + bVar12,CARRY1(bVar21,bVar14));
      *pbVar2 = *pbVar2 + bVar12 + CARRY1(bVar21,bVar14);
      bVar68 = *pbVar2 == 0;
      goto code_r0x1000020f;
    }
    puVar3 = (uint *)((int)puVar35 + (int)puVar61 + 3);
    *puVar3 = *puVar3 | (uint)uVar19;
    pbVar60[iVar34] = pbVar60[iVar34] + bVar12;
    *(int *)((int)puVar11 + -0x3d) = (int)puVar11 + -0x3b;
    puVar42 = (undefined2 *)((int)puVar11 + -0x3f);
    puVar47 = (undefined2 *)((int)puVar11 + -0x3f);
    *(int *)((int)puVar11 + -0x3f) = (int)puVar11 + -0x3d;
    lVar8 = (long)*(int *)(pbVar60 + 0x65) * 0x7072;
    iVar53 = (int)lVar8;
    uVar55 = CONCAT22(uVar28,iVar53);
    bVar21 = (byte)uVar19;
    bVar64 = CARRY1(bVar21,iVar53 != lVar8);
    uVar19 = CONCAT31(uVar22,bVar21 + (iVar53 != lVar8));
    pbVar2 = (byte *)((int)puVar35 + (int)pbVar60);
    bVar21 = *pbVar2;
    bVar15 = *pbVar2 + bVar12;
    bVar68 = CARRY1(bVar15,bVar64);
    bVar65 = CARRY1(bVar21,bVar12) || bVar68;
    *pbVar2 = bVar15 + bVar64;
    puVar57 = puVar61 + 2;
    bVar67 = (int)puVar57 < 0;
    bVar64 = puVar57 == (undefined2 *)0x0;
    pbVar59 = (byte *)(puVar61 + 3);
    out(*puVar57,uVar33);
    if (!CARRY1(bVar21,bVar12) && !bVar68) {
      bVar64 = SBORROW2((int)puVar35,1);
      puVar35 = (uint *)((int)puVar35 + -1);
      if (-1 < (int)puVar35) {
        pbVar2 = (byte *)((int)puVar35 + (int)pbVar59);
        bVar21 = *pbVar2;
        *pbVar2 = *pbVar2 + bVar14;
        cVar13 = bVar12 + ((byte *)((int)puVar35 + (int)pbVar59))[0x6f] + CARRY1(bVar21,bVar14);
        uVar29 = CONCAT31((int3)(uVar29 >> 8),cVar13);
        bVar64 = cVar13 == '\0';
        puVar47 = (undefined2 *)((int)puVar11 + -0x3f);
code_r0x10000224:
        if (bVar64) {
          *(uint *)(pbVar60 + 0x6f) = *(uint *)(pbVar60 + 0x6f) ^ (uint)uVar29;
          goto code_r0x1000026d;
        }
        uVar26 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar26;
        pbVar60 = (byte *)*puVar47;
        puVar40 = puVar47 + 1;
        uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar47[2]);
        puVar35 = (uint *)puVar47[4];
        uVar33 = puVar47[5];
        uVar29 = CONCAT22((int)(uVar29 >> 0x10),puVar47[6]);
        puVar41 = puVar47 + 7;
        puVar42 = puVar47 + 8;
        puVar47 = puVar47 + 8;
        bVar65 = false;
        bVar12 = (byte)*puVar41;
        bVar14 = bVar12 ^ 0x4d;
        uVar19 = CONCAT31((int3)(CONCAT22((int)(uVar19 >> 0x10),*puVar41) >> 8),bVar12) ^ 0x4d;
        bVar67 = (char)bVar14 < '\0';
        pbVar59 = (byte *)((undefined2 *)*puVar40 + 1);
        out(*(undefined2 *)*puVar40,uVar33);
        pbVar58 = pbVar59;
        if (bVar14 == 0) goto code_r0x1000022f;
        goto code_r0x100002a2;
      }
      if (bVar64) {
code_r0x1000022f:
        puVar47 = (undefined2 *)((int)puVar42 + 1);
        bVar67 = (int)((int)puVar42 + 1) < 0;
        bVar64 = puVar42 == (undefined2 *)0xffff;
        goto code_r0x10000231;
      }
      puVar3 = (uint *)((int)puVar35 + (int)pbVar59);
      uVar27 = *puVar3;
      uVar17 = (uint)uVar19;
      *puVar3 = *puVar3 - uVar17;
      pbVar2 = (byte *)((int)puVar35 + (int)pbVar59);
      bVar64 = CARRY1(*pbVar2,bVar14) || CARRY1(*pbVar2 + bVar14,uVar27 < uVar17);
      *pbVar2 = *pbVar2 + bVar14 + (uVar27 < uVar17);
      bVar68 = SBORROW2(uVar17,1);
      uVar19 = CONCAT22(uVar23,uVar17 - 1);
      pbVar58 = (byte *)(puVar61 + 4);
      out(*(undefined2 *)pbVar59,uVar33);
      if (uVar17 - 1 == 0) {
        puVar39 = (undefined2 *)((int)puVar11 + -0x41);
        *(int *)((int)puVar11 + -0x41) = iVar53;
        goto code_r0x1000021a;
      }
      uVar26 = in(uVar33);
      *(undefined2 *)pbVar60 = uVar26;
      pbVar60 = (byte *)*(undefined2 *)((int)puVar11 + -0x3f);
      puVar57 = (undefined2 *)*(undefined2 *)((int)puVar11 + -0x3d);
      iVar53 = *(int *)((int)puVar11 + -0x3b);
      uVar55 = CONCAT22(uVar28,iVar53);
      puVar35 = (uint *)*(undefined2 *)((int)puVar11 + -0x37);
      uVar33 = *(uint *)((int)puVar11 + -0x35);
      uVar29 = CONCAT22(uVar18,*(undefined2 *)((int)puVar11 + -0x33));
      puVar47 = (undefined2 *)((int)puVar11 + -0x2f);
      cVar13 = (char)*(undefined2 *)((int)puVar11 + -0x31);
      uVar27 = (uint)CONCAT31((int3)(CONCAT22(uVar23,*(undefined2 *)((int)puVar11 + -0x31)) >> 8),
                              cVar13) ^ 0x4d;
      puVar61 = puVar57 + 1;
      out(*puVar57,uVar33);
      bVar12 = (byte)uVar33;
      if (cVar13 == 'M') {
        puVar37 = (undefined2 *)((int)puVar11 + -0x31);
        *(int *)((int)puVar11 + -0x31) = iVar53;
        puVar3 = (uint *)((int)puVar35 + (int)puVar61);
        uVar18 = *puVar3;
        *puVar3 = *puVar3 - uVar27;
        pbVar2 = (byte *)((int)puVar35 + (int)puVar61);
        bVar65 = CARRY1(*pbVar2,bVar12) || CARRY1(*pbVar2 + bVar12,uVar18 < uVar27);
        *pbVar2 = *pbVar2 + bVar12 + (uVar18 < uVar27);
        uVar19 = CONCAT22(uVar23,uVar27 - 1);
        pbVar59 = (byte *)(puVar57 + 2);
        out(*puVar61,uVar33);
        if (uVar27 - 1 != 0) goto code_r0x100001e7;
        puVar47 = puVar11 + -0x18;
        bVar67 = (int)(puVar11 + -0x18) < 0;
        bVar64 = puVar11 == (undefined2 *)0x30;
        goto code_r0x10000231;
      }
      *(char *)(iVar53 + (int)puVar61) = *(char *)(iVar53 + (int)puVar61) + bVar12;
      uVar19 = CONCAT22(uVar23,uVar27 - 1);
      pbVar58 = (byte *)(puVar57 + 2);
      out(*puVar61,uVar33);
      pbVar59 = (byte *)0x0;
      if (uVar27 - 1 != 0) {
        uVar26 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar26;
        pbVar60 = (byte *)*(undefined2 *)((int)puVar11 + -0x2f);
        pbVar58 = (byte *)*(undefined2 *)((int)puVar11 + -0x2d);
        uVar55 = CONCAT22(uVar28,*(undefined2 *)((int)puVar11 + -0x2b));
        puVar35 = (uint *)*(undefined2 *)((int)puVar11 + -0x27);
        uVar33 = *(uint *)((int)puVar11 + -0x25);
        uVar19 = CONCAT22(uVar23,*(undefined2 *)((int)puVar11 + -0x21));
        puVar44 = (undefined2 *)((int)puVar11 + -0x1f);
        bVar64 = false;
        bVar12 = (byte)*(undefined2 *)((int)puVar11 + -0x23) ^
                 *(byte *)(in_GS_OFFSET + uVar55 + 0x6f);
        uVar29 = CONCAT31((int3)(CONCAT22(uVar18,*(undefined2 *)((int)puVar11 + -0x23)) >> 8),bVar12
                         );
        bVar68 = bVar12 == 0;
        goto code_r0x1000025b;
      }
      goto code_r0x1000029d;
    }
code_r0x10000231:
    pbVar58 = pbVar59 + 2;
    out(*(undefined2 *)pbVar59,uVar33);
    if (bVar65 || bVar64) {
      bVar12 = (byte)uVar19 - *(byte *)((int)puVar35 + (int)pbVar58);
      pbVar58[(int)uVar55] =
           pbVar58[(int)uVar55] + (char)uVar33 +
           ((byte)uVar19 < *(byte *)((int)puVar35 + (int)pbVar58) || bVar12 < bVar65);
      uVar26 = (undefined2)(uVar19 >> 0x10);
      iVar53 = (int)CONCAT31((int3)(uVar19 >> 8),bVar12 - bVar65) + -1;
      uVar19 = CONCAT22(uVar26,iVar53);
      pbVar59 = pbVar59 + 4;
      out(*(undefined2 *)pbVar58,uVar33);
      if (iVar53 != 0) {
        uVar28 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar28;
        pbVar60 = (byte *)*puVar47;
        pbVar58 = (byte *)puVar47[1];
        uVar55 = CONCAT22((int)(uVar55 >> 0x10),puVar47[2]);
        puVar35 = (uint *)puVar47[4];
        uVar33 = puVar47[5];
        uVar19 = CONCAT22(uVar26,puVar47[7]);
        puVar43 = puVar47 + 8;
        puVar48 = puVar47 + 8;
        bVar68 = false;
        uVar18 = puVar47[6] ^ *(uint *)(in_GS_OFFSET + uVar55 + 0x6f);
        uVar29 = CONCAT22((int)(uVar29 >> 0x10),uVar18);
        bVar64 = (int)uVar18 < 0;
        if (uVar18 == 0) goto code_r0x10000246;
        goto code_r0x100002b9;
      }
      goto code_r0x1000026d;
    }
code_r0x100002a2:
    if (bVar67) {
      *(uint *)(byte *)((int)puVar35 + (int)pbVar58) =
           *(int *)(byte *)((int)puVar35 + (int)pbVar58) + uVar33;
      *(byte *)((int)puVar35 + (int)pbVar60) = *(byte *)((int)puVar35 + (int)pbVar60) + (char)uVar29
      ;
    }
    else {
      puVar3 = (uint *)(pbVar60 + 0x6f);
      bVar68 = false;
      *puVar3 = *puVar3 ^ (uint)uVar29;
      if (*puVar3 == 0) {
        puVar46 = (undefined2 *)((int)puVar47 + 1);
        bVar65 = puVar47 == (undefined2 *)0xffff;
        pbVar2 = pbVar58;
        pbVar58 = pbVar58 + 2;
        out(*(undefined2 *)pbVar2,uVar33);
code_r0x100002ac:
        puVar47 = puVar46;
        if (bVar68 || bVar65) {
          puVar48 = puVar46 + 1;
          uVar29 = CONCAT22((int)(uVar29 >> 0x10),*puVar46);
          uVar27 = (uint)uVar19;
          uVar18 = uVar27 - *(uint *)((int)puVar35 + (int)pbVar58);
          uVar19 = CONCAT22((int)(uVar19 >> 0x10),uVar18 - bVar68);
          *(byte *)((int)puVar35 + (int)pbVar58) =
               *(byte *)((int)puVar35 + (int)pbVar58) + (char)uVar33 +
               (uVar27 < *(uint *)((int)puVar35 + (int)pbVar58) || uVar18 < bVar68);
          pbVar58 = pbVar58 + -1;
          pbVar59 = pbVar58;
          goto code_r0x100002b4;
        }
      }
    }
    uVar19 = CONCAT22((int)(uVar19 >> 0x10),(int)uVar19 + -1);
code_r0x10000314:
    bVar12 = (byte)uVar33 ^ *(byte *)(in_GS_OFFSET + uVar29 + 0x48090010 + uVar19);
    uVar33 = CONCAT11((char)(uVar33 >> 8),bVar12);
    pbVar2 = pbVar58;
    pbVar58 = pbVar58 + 2;
    out(*(undefined2 *)pbVar2,uVar33);
    if (bVar12 == 0) {
code_r0x10000369:
      uVar26 = (undefined2)uVar29;
      uVar18 = (uint)uVar19;
      puVar3 = puVar35;
      bVar21 = (byte)uVar33;
      bVar12 = (byte)*puVar3 + bVar21;
      bVar66 = CARRY1((byte)*puVar3,bVar21) || CARRY1(bVar12,uVar18 < 0x1826);
      *(byte *)puVar3 = bVar12 + (uVar18 < 0x1826);
      *(undefined2 *)((int)puVar47 + -2) = unaff_ES;
      iVar53 = uVar18 + 0xe7d9;
      pbVar2 = pbVar58 + 0x19;
      bVar12 = *pbVar2;
      bVar15 = (byte)(uVar33 >> 8);
      bVar14 = *pbVar2 + bVar15;
      *pbVar2 = bVar14 + bVar66;
      *(byte *)((int)puVar35 + (int)pbVar58) =
           (*(byte *)((int)puVar35 + (int)pbVar58) - bVar21) -
           (CARRY1(bVar12,bVar15) || CARRY1(bVar14,bVar66));
      bVar63 = false;
      pbVar58[0x66] = pbVar58[0x66] | bVar21;
    }
    else {
      uVar26 = in(uVar33);
      *(undefined2 *)pbVar60 = uVar26;
      pbVar60 = (byte *)*puVar47;
      uVar55 = (ulong)(uint)puVar47[2];
      uVar33 = puVar47[5];
      uVar29 = (ulong)(uint)puVar47[6];
      puVar48 = puVar47 + 8;
      bVar66 = false;
      puVar35 = (uint *)(puVar47[4] ^
                        *(uint *)(in_GS_OFFSET +
                                 CONCAT22((int)(uVar19 >> 0x10),puVar47[7]) + 0x9001001));
      uVar18 = puVar47[7] - 1;
      uVar20 = (ulong)uVar18;
      bVar64 = uVar18 == 0;
      pbVar58 = (byte *)((undefined2 *)puVar47[1] + 1);
      out(*(undefined2 *)puVar47[1],uVar33);
code_r0x1000032c:
      uVar26 = (undefined2)uVar29;
      iVar53 = (int)uVar20;
      if (!bVar64) {
        uVar26 = in(uVar33);
        *(undefined2 *)pbVar60 = uVar26;
        goto code_r0x1000032f;
      }
      puVar47 = (undefined2 *)((int)puVar48 + -2);
      puVar61 = (undefined2 *)((int)puVar48 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar48 + -2) = puVar48;
      bVar63 = false;
      if (bVar66) goto code_r0x100003e8;
    }
code_r0x1000037b:
    do {
    } while (!bVar63);
    pbVar2 = (byte *)((int)puVar35 + (int)pbVar58);
    bVar12 = *pbVar2;
    bVar15 = (byte)iVar53;
    *pbVar2 = *pbVar2 + bVar15;
    iVar34 = (int)uVar55;
    pbVar2 = (byte *)(iVar34 + 6);
    bVar14 = *pbVar2;
    bVar21 = *pbVar2;
    *pbVar2 = bVar21 + bVar15 + CARRY1(bVar12,bVar15);
    *(int *)((int)puVar47 + -3) = iVar53;
    *(undefined2 *)((int)puVar47 + -5) = uVar26;
    *(uint *)((int)puVar47 + -7) = uVar33;
    *(undefined2 *)((int)puVar47 + -9) = puVar35;
    *(undefined1 **)(undefined1 *)((int)puVar47 + -0xb) = (undefined1 *)((int)puVar47 + -1);
    *(int *)((int)puVar47 + -0xd) = iVar34;
    *(undefined2 *)((int)puVar47 + -0xf) = pbVar58;
    *(undefined2 *)((int)puVar47 + -0x11) = pbVar60;
    *(byte *)((int)puVar35 + (int)pbVar58) =
         *(byte *)((int)puVar35 + (int)pbVar58) + (char)((uint)puVar35 >> 8) +
         (CARRY1(bVar14,bVar15) || CARRY1(bVar21 + bVar15,CARRY1(bVar12,bVar15)));
    pbVar2 = (byte *)((int)puVar35 + (int)pbVar58);
    bVar12 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)uVar26;
    *(undefined2 *)((int)puVar47 + -0x13) = pbVar58;
    out(*(undefined2 *)pbVar58,uVar33);
    out(*(undefined2 *)(pbVar58 + 2),uVar33);
    if (CARRY1(bVar12,(byte)uVar26)) {
      do {
      } while( true );
    }
    pbVar60[-0x77] = pbVar60[-0x77] + (char)uVar33;
    uVar26 = in(0xb8);
    puVar61 = (undefined2 *)((int)puVar47 + -0x15);
    *(undefined2 *)((int)puVar47 + -0x15) = uVar26;
    pbVar2 = pbVar58 + 2 + iVar34 + 0x2890;
    bVar12 = *pbVar2;
    *pbVar2 = *pbVar2 + (char)puVar35;
    if (!SCARRY1(bVar12,(char)puVar35)) {
      puVar61 = (undefined2 *)((int)puVar47 + -0x65);
      if (DAT_1078_1eaa != '\x02') {
        return;
      }
      pbVar60 = (byte *)(iVar34 + -0x2a);
    }
    *(undefined2 *)((int)puVar61 + -2) = unaff_SS;
    *(int *)((int)puVar61 + -4) = (int)pbVar60;
    *(undefined2 *)((int)puVar61 + -6) = 1;
    uVar69 = *(undefined4 *)((int)*(undefined4 *)(iVar34 + 6) + 0x1a4);
    *(undefined2 *)((int)puVar61 + -8) = (int)((ulong)uVar69 >> 0x10);
    *(undefined2 *)((int)puVar61 + -10) = (int)uVar69;
    *(undefined2 *)((int)puVar61 + -0xc) = 0x1070;
    uVar62 = 0x1018;
    *(undefined2 *)((int)puVar61 + -0xe) = 0x3c2;
    FUN_1018_2587(*(undefined4 *)((int)puVar61 + -10),*(int *)((int)puVar61 + -6),
                  (undefined1 *)*(undefined4 *)((int)puVar61 + -4));
    *(undefined2 *)((int)uVar55 + -6) = *(undefined2 *)((int)uVar55 + -0x28);
  }
  iVar53 = (int)uVar55;
  *(undefined2 *)(iVar53 + -4) = 1;
  DAT_1078_0d1c = 0;
  uVar69 = *(undefined4 *)((int)*(undefined4 *)(iVar53 + 6) + 0x1a4);
  *(undefined2 *)(iVar53 + -8) = *(undefined2 *)((int)uVar69 + 0xbd2);
  iVar53 = 1;
code_r0x100003e8:
  if (iVar53 <= *(int *)((int)uVar55 + -8)) {
    *(int *)((int)uVar55 + -2) = iVar53;
    while( true ) {
      iVar53 = (int)uVar55;
      *(undefined2 *)((int)puVar61 + -2) = unaff_SS;
      *(int *)((int)puVar61 + -4) = iVar53 + -0x2c;
      *(undefined2 *)((int)puVar61 + -6) = *(undefined2 *)(iVar53 + -2);
      uVar69 = *(undefined4 *)((int)*(undefined4 *)(iVar53 + 6) + 0x1a4);
      *(undefined2 *)((int)puVar61 + -8) = (int)((ulong)uVar69 >> 0x10);
      *(undefined2 *)((int)puVar61 + -10) = (int)uVar69;
      *(undefined2 *)((int)puVar61 + -0xc) = uVar62;
      *(undefined2 *)((int)puVar61 + -0xe) = 0x40c;
      FUN_1018_2587(*(undefined4 *)((int)puVar61 + -10),*(int *)((int)puVar61 + -6),
                    (undefined1 *)*(undefined4 *)((int)puVar61 + -4));
      iVar53 = (int)uVar55;
      if (*(int *)(iVar53 + -0x2a) != *(int *)(iVar53 + -6)) {
        *(int *)(iVar53 + -4) = *(int *)(iVar53 + -4) + 1;
        *(undefined2 *)((int)puVar61 + -2) = unaff_SS;
        *(int *)((int)puVar61 + -4) = iVar53 + -0x50;
        *(undefined2 *)((int)puVar61 + -6) = *(undefined2 *)(iVar53 + -2);
        uVar69 = *(undefined4 *)((int)*(undefined4 *)(iVar53 + 6) + 0x1a4);
        *(undefined2 *)((int)puVar61 + -8) = (int)((ulong)uVar69 >> 0x10);
        *(undefined2 *)((int)puVar61 + -10) = (int)uVar69;
        *(undefined2 *)((int)puVar61 + -0xc) = 0x1018;
        *(undefined2 *)((int)puVar61 + -0xe) = 0x431;
        FUN_1018_2587(*(undefined4 *)((int)puVar61 + -10),*(int *)((int)puVar61 + -6),
                      (undefined1 *)*(undefined4 *)((int)puVar61 + -4));
        *(undefined2 *)((int)uVar55 + -6) = *(undefined2 *)((int)uVar55 + -0x4e);
      }
      uVar62 = 0x1018;
      iVar53 = (int)uVar55;
      if (*(int *)(iVar53 + -4) == DAT_1078_0d1a) {
        DAT_1078_0d1c = DAT_1078_0d1c + 1;
      }
      if (*(int *)(iVar53 + -2) == *(int *)(iVar53 + -8)) break;
      *(int *)(iVar53 + -2) = *(int *)(iVar53 + -2) + 1;
    }
  }
  return;
}


