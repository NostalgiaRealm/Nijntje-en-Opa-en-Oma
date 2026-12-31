
/* ==== FUN_1070_19f9 @ 1070:19f9 ==== 
 * signature: uint * __cdecl16far FUN_1070_19f9(uint * param_1_00, uint * param_2_00, uint * param_3_00, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint * param_9, undefined2 param_10, uint * param_11, uint * param_12, uint * param_13, uint * param_14)
 * body: 1070:0000-1070:010d;1070:0117-1070:0139;1070:0146-1070:0411;1070:19f9-1070:1a26;1070:1a39-1070:1a77;1070:1f20-1070:1f73;1070:2bcf-1070:2bd1;1070:2db0-1070:2db2;1070:2e5e-1070:2e61
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10700482) overlaps instruction at (ram,0x10700480)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10700073) */
/* WARNING: Removing unreachable block (ram,0x10700450) */
/* WARNING: Removing unreachable block (ram,0x10700451) */
/* WARNING: Variable defined which should be unmapped: param_1_00 */
/* WARNING: Removing unreachable block (ram,0x10700029) */
/* WARNING: Removing unreachable block (ram,0x107016de) */

uint * __cdecl16far
FUN_1070_19f9(uint *param_1_00,uint *param_2_00,uint *param_3_00,uint *param_4,uint *param_5,
             uint *param_6,uint *param_7,uint *param_8,uint *param_9,undefined2 param_10,
             uint *param_11,uint *param_12,uint *param_13,uint *param_14)

{
  uint uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  undefined2 *puVar7;
  uint *puVar8;
  byte bVar9;
  char cVar10;
  undefined1 uVar11;
  byte in_AL;
  byte bVar12;
  byte bVar13;
  char cVar20;
  uint uVar14;
  int *piVar15;
  undefined1 extraout_AH;
  int iVar16;
  uint *puVar17;
  byte bVar21;
  uint *puVar18;
  undefined1 extraout_AH_00;
  uint uVar19;
  undefined1 extraout_AH_01;
  uint *puVar22;
  undefined2 in_CX;
  undefined1 *puVar23;
  int iVar24;
  char cVar26;
  uint *puVar25;
  uint *puVar27;
  byte bVar28;
  uint *in_EBP;
  uint *puVar29;
  undefined1 *puVar30;
  uint *unaff_SI;
  undefined1 *puVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  uint *puVar35;
  uint *in_EDI;
  undefined1 *puVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  uint *unaff_ES;
  uint unaff_SS;
  uint uVar39;
  int iVar40;
  undefined2 in_GS;
  byte bVar41;
  bool bVar42;
  bool bVar43;
  char in_AF;
  bool bVar44;
  bool bVar45;
  undefined1 uVar46;
  bool bVar47;
  undefined4 *puVar48;
  undefined1 *puVar49;
  char *pcVar50;
  uint *puVar51;
  undefined4 uVar52;
  uint *puVar53;
  uint *in_stack_00000000;
  uint *puVar54;
  byte *pbVar55;
  byte abStack_118 [228];
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint auStack_1e [3];
  uint *in_stack_0000fff4;
  undefined1 in_stack_0000fff6;
  undefined1 in_stack_0000fff7;
  byte in_stack_0000fff8;
  undefined1 in_stack_0000fff9;
  byte bVar56;
  byte in_stack_0000fffa;
  undefined1 uVar57;
  undefined1 in_stack_0000fffb;
  undefined1 uVar58;
  undefined1 uVar59;
  byte in_stack_0000fffc;
  undefined1 uVar60;
  undefined1 uVar61;
  byte in_stack_0000fffd;
  undefined1 in_stack_0000fffe;
  undefined1 in_stack_0000ffff;
  
  puVar18 = (uint *)in_EBP;
  bVar12 = in_AL & 0xdf;
  bVar9 = (byte)((uint)in_CX >> 8);
  puVar22 = (uint *)(CONCAT11(bVar9,in_AL) & 0xffdf);
  iVar16 = 1;
  uVar19 = puVar18[-2];
  if (puVar18[3] < uVar19) goto LAB_1070_1a3b;
  puVar18[-2] = puVar18[-2] + 1;
  uVar52 = *(undefined4 *)(puVar18 + 4);
  uVar39 = (uint)((ulong)uVar52 >> 0x10);
  unaff_SI = (uint *)((int)uVar52 + uVar19 * 8);
  puVar17 = (uint *)*unaff_SI;
  puVar25 = (uint *)unaff_SI[1];
  puVar51 = (uint *)CONCAT22(puVar25,puVar17);
  puVar8 = (uint *)((ulong)CONCAT22(CONCAT11(bVar9,in_AL),puVar25) & 0xffdfffff);
  bVar41 = (byte)unaff_SI[2];
  bVar42 = false;
  puVar27 = (uint *)((uint)bVar41 * 2);
  bVar44 = false;
  bVar47 = false;
  bVar45 = bVar41 == 0;
  bVar43 = (POPCOUNT((uint)puVar27 & 0xff) & 1U) == 0;
  bVar13 = (byte)puVar17;
  bVar21 = (byte)((uint)puVar17 >> 8);
  bVar28 = (byte)((uint)puVar27 >> 8);
  puVar29 = (uint *)in_EDI;
  cVar10 = (char)puVar25;
  cVar26 = (char)((uint)puVar25 >> 8);
  puVar53 = (uint *)in_stack_00000000;
  puVar54 = (uint *)((ulong)in_stack_00000000 >> 0x10);
  bVar56 = (byte)unaff_ES;
  uVar46 = (undefined1)((uint)unaff_ES >> 8);
  uVar59 = (undefined1)unaff_SS;
  uVar61 = (undefined1)(unaff_SS >> 8);
  uVar57 = (undefined1)((ulong)uVar52 >> 0x10);
  puVar35 = in_EDI;
  switch(bVar41) {
  case 0:
    while (cVar10 = (char)puVar22, cVar10 != 'D') {
      if (cVar10 == 'U') goto code_r0x10701a78;
      if (cVar10 == 'X') {
        puVar18 = (uint *)FUN_1070_1a7b();
        return puVar18;
      }
switchD_1070_1a22_caseD_1:
      iVar16 = 0;
LAB_1070_1a3b:
      puVar18 = (uint *)in_EBP;
      uVar39 = puVar18[-1];
      puVar51 = (uint *)FUN_1070_0c72(puVar18[7] - puVar18[-6],(undefined1 *)puVar18[-6],puVar18[8],
                                      iVar16);
    }
    if ((long)puVar51 < 0) {
      FUN_1070_1a78();
      *(byte *)((int)unaff_SI + -1) = 0x2d;
      return (uint *)CONCAT11(extraout_AH_00,0x2d);
    }
code_r0x10701a78:
    puVar22 = (uint *)in_EBP;
    puVar18 = puVar22 + -0x12;
    do {
      uVar39 = (uint)((ulong)puVar51 >> 0x10);
      uVar19 = uVar39 / 10;
      uVar5 = (ulong)uVar39 % 10 << 0x10 | (ulong)puVar51 & 0xffff;
      puVar35 = (uint *)(uVar5 / 10);
      puVar17 = (uint *)puVar35;
      puVar51 = (uint *)CONCAT22(uVar19,puVar17);
      cVar10 = (char)(uVar5 % 10);
      bVar12 = cVar10 + 0x30;
      if (0x39 < bVar12) {
        bVar12 = cVar10 + 0x37;
      }
      puVar18 = (uint *)((int)puVar18 + -1);
      *(byte *)puVar18 = bVar12;
    } while (puVar17 != (uint *)0x0 || uVar19 != 0);
    puVar23 = (undefined1 *)((int)puVar22 + (-0x24 - (int)puVar18));
    puVar30 = (undefined1 *)puVar22[-4];
    if ((undefined1 *)0xf < puVar30) {
      return puVar17;
    }
    iVar16 = (int)puVar30 - (int)puVar23;
    if (puVar23 <= puVar30 && iVar16 != 0) {
      puVar17 = (uint *)CONCAT11((char)((ulong)puVar35 >> 8),0x30);
      do {
        puVar18 = (uint *)((int)puVar18 + -1);
        *(byte *)puVar18 = 0x30;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
    return puVar17;
  case 1:
  case 7:
  case 8:
    goto switchD_1070_1a22_caseD_1;
  case 2:
    if (bVar12 != 0x53) goto switchD_1070_1a22_caseD_1;
    return puVar17;
  case 3:
    bVar9 = 0;
    if ((bVar12 == 0x47) || (bVar9 = 1, bVar12 == 0x45)) {
      uVar39 = puVar18[-4];
      uVar19 = 3;
      if (0x12 < uVar39) {
        uVar39 = 0xf;
      }
    }
    else {
      bVar9 = 2;
      if ((bVar12 != 0x46) && (bVar9 = 3, bVar12 != 0x4e)) {
        unaff_SI = puVar17;
        if (bVar12 != 0x4d) goto switchD_1070_1a22_caseD_1;
        bVar9 = 4;
      }
      uVar39 = 0x12;
      uVar19 = puVar18[-4];
      if ((0x12 < uVar19) && (uVar19 = 2, bVar12 == 0x4d)) {
        uVar19 = (uint)*(byte *)&DAT_1078_2040;
      }
    }
    auStack_1e[2] = 0x1070;
    auStack_1e[1] = 0x1b97;
    puVar18 = (uint *)switchD_1070:1a22::caseD_b6
                                (uVar19,uVar39,bVar9,*puVar17,puVar17[1],puVar17[2],puVar17[3],
                                 puVar17[4],
                                 (undefined1 *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -0x1a)));
    return puVar18;
  case 4:
    if (bVar12 != 0x53) goto switchD_1070_1a22_caseD_1;
    puVar22 = (uint *)CONCAT11(bVar21,(byte)*puVar17);
    if ((uint)(byte)*puVar17 <= puVar18[-4]) {
      return puVar22;
    }
    return puVar22;
  case 5:
    if (bVar12 != 0x50) goto switchD_1070_1a22_caseD_1;
    puVar18[-4] = 8;
    FUN_1070_1a7b();
    *(uint *)((int)unaff_SI + -1) = *unaff_SI;
    puVar18 = (uint *)unaff_SI[1];
    *(uint *)((int)unaff_SI + 1) = (uint)puVar18;
    *(byte *)((int)unaff_SI + 3) = 0x3a;
    return puVar18;
  case 6:
    if (bVar12 != 0x53) goto switchD_1070_1a22_caseD_1;
    uVar19 = puVar18[-4];
    if (uVar19 != 0) {
      do {
        if (uVar19 == 0) {
          return (uint *)((uint)bVar21 << 8);
        }
        uVar19 = uVar19 - 1;
        puVar35 = puVar17;
        puVar17 = (uint *)((int)puVar17 + 1);
      } while ((byte)*puVar35 != 0);
    }
    return (uint *)((uint)bVar21 << 8);
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0x9c:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    bVar44 = (int)(ZEXT24(puVar17) * (ulong)puVar29[2] >> 0x10) != 0;
    pcVar6 = (code *)swi(0x21);
    puVar22 = (uint *)(*pcVar6)();
    if (bVar44) {
      *(uint *)&DAT_1078_0c48 = (uint)puVar22;
      puVar7 = *(undefined2 **)(puVar18 + 3);
      if ((int)((ulong)puVar7 >> 0x10) != 0 || (undefined2 *)puVar7 != (undefined2 *)0x0) {
        puVar22 = (uint *)0x0;
        *puVar7 = 0;
      }
    }
    else {
      puVar22 = (uint *)((uint)puVar22 / ((uint *)in_EDI)[2]);
      puVar35 = *(uint **)(puVar18 + 3);
      if ((int)((ulong)puVar35 >> 0x10) == 0 && (uint *)puVar35 == (uint *)0x0) {
        if (puVar22 != (uint *)puVar18[5]) {
          *(undefined2 *)&DAT_1078_0c48 = (uint *)param_1_00;
        }
      }
      else {
        *puVar35 = (uint)puVar22;
      }
    }
    return puVar22;
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    uVar38 = (undefined2)((ulong)*(byte **)(puVar18 + 3) >> 0x10);
    pbVar33 = (byte *)*(byte **)(puVar18 + 3);
    if (puVar22 != (uint *)0x0) {
      do {
        while( true ) {
          pbVar55 = pbVar33;
          pbVar33 = pbVar33 + 1;
          bVar12 = *pbVar55;
          uVar46 = (undefined1)((uint)puVar17 >> 8);
          if ((bVar12 != 0x27) && (bVar12 != 0x22)) break;
          puVar17 = (uint *)((uint)bVar12 << 8);
          while( true ) {
            pbVar55 = pbVar33;
            pbVar33 = pbVar33 + 1;
            bVar12 = *pbVar55;
            bVar9 = (byte)((uint)puVar17 >> 8);
            puVar17 = (uint *)CONCAT11(bVar9,bVar12);
            if (bVar12 == bVar9) break;
            puVar17 = (uint *)CONCAT11(bVar9,bVar12);
            if (bVar12 == 0) goto LAB_1070_1f97;
          }
        }
        puVar17 = (uint *)CONCAT11(uVar46,bVar12);
        if (bVar12 == 0) goto LAB_1070_1f97;
      } while ((bVar12 != 0x3b) || (puVar22 = (uint *)((int)puVar22 + -1), puVar22 != (uint *)0x0));
      bVar12 = *pbVar33;
      puVar17 = (uint *)CONCAT11(uVar46,bVar12);
      if ((bVar12 != 0) && (bVar12 != 0x3b)) {
        return puVar17;
      }
    }
LAB_1070_1f97:
    return (uint *)CONCAT11((char)((uint)puVar17 >> 8),*(undefined1 *)puVar18[3]);
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    goto switchD_1070_1a22_caseD_1c;
  case 0x1d:
    puVar18 = (uint *)FUN_1070_0f02();
    return puVar18;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    iVar16 = GLOBALENTRYHANDLE();
    puVar22 = (uint *)0x0;
    if (iVar16 != 0) {
      puVar18[-0x9c] = 0x114;
      puVar18[-0x9b] = 0;
      iVar16 = MODULEFINDHANDLE();
      puVar22 = (uint *)0x0;
      if (iVar16 != 0) {
        puVar22 = puVar18 + -0x11c;
        pcVar50 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -0x93)));
        FUN_1070_0b99((byte *)CONCAT13((char)((ulong)pcVar50 >> 0x18),
                                       CONCAT12((char)((ulong)pcVar50 >> 0x10),(char *)pcVar50 + 1))
                      ,(byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar22)));
        FUN_1070_341e(0x4f,*(byte **)(puVar18 + 4),(byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar22))
                     );
        bVar12 = (byte)puVar18[-6];
        puVar22 = (uint *)CONCAT11(extraout_AH,bVar12);
        if ((bVar12 != 0) && (bVar12 < 4)) {
          puVar22 = (uint *)puVar18[-5];
          **(undefined2 **)(puVar18 + 2) = puVar22;
        }
      }
    }
    return puVar22;
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto switchD_1070_1a22_caseD_24;
  case 0x25:
    return puVar17;
  case 0x26:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
  case 0xbd:
  case 0xc0:
    goto switchD_1070_1a22_caseD_29;
  case 0x2a:
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    do {
      uVar19 = (uint)puVar25 & 1;
      puVar25 = (uint *)((uint)puVar25 >> 1);
      puVar17 = (uint *)(CONCAT12(uVar19 != 0,puVar17) >> 1);
      puVar22 = (uint *)((int)puVar22 + -1);
    } while (puVar22 != (uint *)0x0);
    return puVar17;
  case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
    *(byte *)(unaff_SI + 0x327) = (byte)unaff_SI[0x327] ^ bVar12;
    *(undefined1 **)0xc2a = &stack0xfff6;
    FUN_1070_31e7();
                    /* WARNING: Could not recover jumptable at 0x107030d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar18 = (uint *)(*(code *)(ulong)((uint *)in_EDI)[2])();
    return puVar18;
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
    uVar52 = FUN_1070_37eb((int *)CONCAT13(uVar61,CONCAT12(uVar59,puVar29)),
                           (byte *)in_stack_00000000);
    puVar18[-2] = (uint)uVar52;
    puVar18[-1] = (uint)((ulong)uVar52 >> 0x10);
    if (puVar18[-3] != 0) {
      uVar19 = puVar18[4];
      puVar18[-2] = puVar18[3];
      puVar18[-1] = uVar19;
    }
    return (uint *)puVar18[-2];
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    **(uint **)(puVar18 + -2) = puVar18[3];
    puVar18[-2] = puVar18[-2] + 2;
    return (uint *)puVar18[-2];
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
    goto switchD_1070_1a22_caseD_41;
  case 0x42:
    goto switchD_1070_1a22_caseD_42;
  case 0x43:
    return puVar17;
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    goto code_r0x1070030c;
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0xbe:
  case 0xc9:
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
    break;
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
    *(byte *)puVar29 = (byte)*unaff_SI;
    goto LAB_1070_12f0;
  case 0x52:
  case 0x7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    puVar49 = *(undefined1 **)(puVar27 + 5);
    puVar30 = (undefined1 *)puVar49;
    uVar5 = *(ulong *)(puVar27 + 3);
    puVar36 = (undefined1 *)(uVar5 & 0xffff);
    for (uVar19 = puVar27[2]; uVar19 != 0; uVar19 = uVar19 - 1) {
      puVar23 = (undefined1 *)puVar36;
      puVar36 = (undefined1 *)ZEXT24(puVar23 + 1);
      puVar2 = puVar30;
      puVar30 = puVar30 + 1;
      *puVar23 = *puVar2;
    }
    return puVar17;
  case 0x56:
    iVar16 = CONCAT11(bVar21,bVar13 | (byte)puVar27[-0xc]);
    uVar52 = CONCAT22(puVar25,iVar16);
    puVar35 = (uint *)((int)puVar27 + (int)unaff_SI);
    *puVar35 = *puVar35 + iVar16;
    uVar46 = *puVar35 == 0;
    while( true ) {
      iVar16 = (int)((ulong)uVar52 >> 0x10);
      puVar18 = (uint *)in_stack_00000000;
      in_EDI = (uint *)((ulong)in_stack_00000000 >> 0x10);
      if ((bool)uVar46) break;
      do {
        pbVar33 = (byte *)((int)puVar27 + (int)(uint *)in_EDI) + 5;
        iVar16 = iVar16 + -1;
        if (iVar16 == 0) {
          do {
            puVar35 = puVar18 + -10;
            uVar39 = (uint)((ulong)*(uint **)puVar35 >> 0x10);
            puVar18 = (uint *)*(uint **)puVar35;
            if (uVar39 == 0 && puVar18 == (uint *)0x0) {
              return (uint *)0x0;
            }
            piVar15 = (int *)puVar18[-0xf];
          } while (piVar15 == (int *)0x0);
          iVar16 = *piVar15;
          pbVar33 = (byte *)(piVar15 + 2);
        }
        in_EDI = (uint *)ZEXT24(pbVar33);
        puVar27 = (uint *)CONCAT11((char)((uint)puVar27 >> 8),pbVar33[4]);
      } while (pbVar33[4] != (byte)((ulong)uVar52 >> 8));
      in_stack_00000000 = (uint *)CONCAT22(pbVar33,puVar18);
      uVar46 = (int)*(undefined4 *)((uint *)in_EBP + 5) == -1;
      uVar52 = FUN_1070_3c03();
    }
    puVar17 = (uint *)((uint *)in_EBP)[3];
    goto code_r0x10703bf9;
  case 0x57:
  case 0x5a:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    bVar42 = 0x8f < bVar13;
    puVar17 = (uint *)(uint)(byte)(bVar13 + 0x70);
  case 0x69:
    puVar35 = (uint *)((int)puVar27 + (int)puVar29) + 0x380a;
    uVar19 = *puVar35;
    bVar41 = (byte)puVar17;
    bVar9 = (byte)*puVar35 + bVar41;
    *(byte *)puVar35 = bVar9 + bVar42;
    *(byte *)((int)puVar18 + (int)unaff_SI) =
         *(byte *)((int)puVar18 + (int)unaff_SI) + bVar12 +
         (CARRY1((byte)uVar19,bVar41) || CARRY1(bVar9,bVar42));
    goto LAB_1070_017a;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    puVar18[-3] = (uint)**(byte **)(puVar18 + 3);
    uVar19 = 0;
    if ((int)puVar18[-3] < 2) {
LAB_1070_0726:
      uVar46 = (undefined1)(uVar19 >> 8);
      *(undefined1 *)((int)puVar18 + -1) = 1;
    }
    else {
      puVar18[-2] = 2;
      while( true ) {
        bVar12 = *(byte *)((int)*(undefined4 *)(puVar18 + 3) + puVar18[-2]);
        uVar46 = (undefined1)(puVar18[-2] >> 8);
        if ((bVar12 < 0x30) ||
           ((0x39 < bVar12 &&
            ((bVar12 < 0x41 ||
             (((0x5a < bVar12 && (bVar12 != 0x5f)) && ((bVar12 < 0x61 || (0x7a < bVar12))))))))))
        break;
        uVar19 = puVar18[-2];
        if (uVar19 == puVar18[-3]) goto LAB_1070_0726;
        puVar18[-2] = puVar18[-2] + 1;
      }
    }
    return (uint *)CONCAT11(uVar46,*(undefined1 *)((int)puVar18 + -1));
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 100:
    return puVar17;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
    for (; puVar22 != (uint *)0x0; puVar22 = (uint *)((int)puVar22 + -1)) {
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      bVar12 = (byte)*puVar35;
      uVar46 = (undefined1)((uint)puVar17 >> 8);
      puVar17 = (uint *)CONCAT11(uVar46,bVar12);
      if ((0x40 < bVar12) && (bVar12 < 0x5b)) {
        puVar17 = (uint *)CONCAT11(uVar46,bVar12 + 0x20);
      }
      puVar18 = (uint *)in_EDI;
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar18 + 1));
      *(byte *)puVar18 = (byte)puVar17;
    }
    return puVar17;
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    return puVar17;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
    goto switchD_1070_1a22_caseD_72;
  case 0x73:
    goto switchD_1070_1a22_caseD_73;
  case 0x75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar10;
    goto LAB_1070_034c_1;
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
    *(byte *)((uint *)((int)puVar27 + (int)puVar29) + 0x591) =
         (byte)((uint *)((int)puVar27 + (int)puVar29))[0x591] + bVar21;
    uVar19 = *(uint *)&DAT_1078_0b24;
    puVar18[-2] = (uint)puVar17;
    puVar18[-1] = uVar19;
    puVar7 = *(undefined2 **)(puVar18 + -2);
    uVar38 = ((undefined2 *)puVar7)[1];
    *(undefined2 *)&DAT_1078_0b22 = *puVar7;
    *(undefined2 *)&DAT_1078_0b24 = uVar38;
    uVar37 = (undefined2)((ulong)*(undefined4 *)(puVar18 + -2) >> 0x10);
    iVar16 = (int)*(undefined4 *)(puVar18 + -2);
    uVar38 = *(undefined2 *)(iVar16 + 6);
    *(undefined2 *)&DAT_1078_0c3c = *(undefined2 *)(iVar16 + 4);
    *(undefined2 *)&DAT_1078_0c3e = uVar38;
    unaff_ES = (uint *)((ulong)*(uint **)(puVar18 + -2) >> 0x10);
    puVar22 = (uint *)*(uint **)(puVar18 + -2);
    goto code_r0x10700478;
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    goto switchD_1070_1a22_caseD_81;
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x87:
    *(char *)0x400b = *(char *)0x400b + cVar26;
    puVar18 = (uint *)FUN_1070_3c6d();
    return puVar18;
  case 0x88:
    goto switchD_1070_1a22_caseD_88;
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
    return puVar17;
  case 0x90:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    goto switchD_1070_1a22_caseD_93;
  case 0x95:
code_r0x10703bf9:
    return (uint *)((int)puVar17 + *(uint *)in_EDI);
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
switchD_1070_1a22_caseD_72:
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
switchD_1070_1a22_caseD_29:
    puVar17 = (uint *)CONCAT11(bVar21,bVar13 & (byte)*(uint *)((int)puVar27 + (int)unaff_SI));
    puVar35 = (uint *)((int)puVar27 + (int)puVar29);
    bVar44 = SCARRY1((byte)*puVar35,bVar28);
    *(byte *)puVar35 = (byte)*puVar35 + bVar28;
switchD_1070_1a22_caseD_1c:
    if (!bVar44) goto switchD_1070_1a22_caseD_93;
    goto code_r0x10700022;
  case 0x9b:
    while( true ) {
      puVar25 = (uint *)((int)puVar25 + -1);
      if (puVar25 == (uint *)0x0) {
        return puVar17;
      }
      puVar22 = (uint *)((int)puVar22 + 1);
      if (puVar22 == (uint *)0x0) break;
      puVar18 = (uint *)in_EDI;
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar18 + 1));
      *(byte *)puVar18 = bVar13;
    }
    do {
      puVar18 = (uint *)in_EDI;
      bVar12 = FUN_1070_1cf5();
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar18 + 1));
      *(byte *)puVar18 = bVar12;
      puVar25 = (uint *)((int)puVar25 + -1);
    } while (puVar25 != (uint *)0x0);
    return (uint *)CONCAT11(extraout_AH_01,bVar12);
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 0x83a) =
         (byte)((uint *)((int)puVar27 + (int)unaff_SI))[0x83a] + bVar13;
    if ((puVar17 != (uint *)0x7fff) && (((int)puVar17 < 0x13 || ((char)puVar18[-1] != '\0')))) {
      bVar44 = *(char *)((int)puVar18 + -0x25) == '\0';
      if (bVar44) {
        switchD_1070:1a22::caseD_18();
        if (bVar44) goto switchD_1070_1a22_caseD_df;
        if (unaff_SI != (uint *)puVar18[-3]) {
          FUN_1070_1fb1();
        }
      }
      puVar18 = (uint *)FUN_1070_2058();
      return puVar18;
    }
  case 0xdf:
switchD_1070_1a22_caseD_df:
    puVar18 = (uint *)switchD_1070:1a22::caseD_b6
                                (0,0xf,0,(uint *)in_stack_00000000,
                                 (int)((ulong)in_stack_00000000 >> 0x10),(uint *)param_1_00,
                                 (int)param_1_00._2_2_,(uint)param_2_00,(undefined1 *)param_3_00);
    return puVar18;
  case 0xa0:
    uVar19 = in(puVar25);
    *puVar29 = uVar19;
    ((uint *)((int)puVar27 + (int)unaff_SI))[1] =
         (uint)(((uint *)((int)puVar27 + (int)unaff_SI))[1] + (int)puVar18);
    in_stack_0000fffe = 0x68;
    in_stack_0000ffff = 5;
    pbVar55 = (byte *)((int)((int)puVar27 + (int)(puVar29 + 1)) + 0x4d);
    *pbVar55 = *pbVar55 & bVar13;
    puVar30 = (undefined1 *)((int)puVar18 + -1);
    pbVar33 = (byte *)((int)(puVar29 + 1) + *(int *)(puVar30 + (int)unaff_SI));
    uVar38 = in(puVar25);
    *(undefined2 *)pbVar33 = uVar38;
    uVar38 = in(puVar25);
    *(undefined2 *)(pbVar33 + 2) = uVar38;
    puVar18 = (uint *)&stack0xfff8;
    pbVar55 = (byte *)CONCAT22(unaff_SS,abStack_118);
    FUN_1070_0d86(&UNK_1070_0ed1,0xb2b,uVar39,0xb26,uVar39,pbVar55);
    FUN_1070_341e(7,(byte *)CONCAT22(uVar39,(byte *)0x2034),pbVar55);
    uVar11 = GETPROFILEINT(0x1070,0,0xb35,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_203c = uVar11;
    uVar11 = GETPROFILEINT(0xb0,0,0x3f,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_203d = uVar11;
    uVar11 = FUN_1070_0dc3(0x2c,0xb48,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_203e = uVar11;
    uVar11 = FUN_1070_0dc3(0x2e,0xb52,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_203f = uVar11;
    uVar11 = GETPROFILEINT(0x70,2,0xb5b,uVar57,0xb26);
    *(undefined1 *)&DAT_1078_2040 = uVar11;
    uVar11 = FUN_1070_0dc3(0x2f,0xb67,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_2041 = uVar11;
    puVar22 = puVar18 + -0x88;
    uVar19 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed2,0xb6d,uVar39,0xb26,uVar39,(undefined1 *)CONCAT22(unaff_SS,puVar22))
    ;
    FUN_1070_341e(0xf,(byte *)CONCAT22(uVar39,(byte *)0x2042),(byte *)CONCAT22(uVar19,puVar22));
    puVar22 = puVar18 + -0x88;
    uVar19 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed9,0xb78,uVar39,0xb26,uVar39,(undefined1 *)CONCAT22(unaff_SS,puVar22))
    ;
    FUN_1070_341e(0x1f,(byte *)CONCAT22(uVar39,(byte *)0x2052),(byte *)CONCAT22(uVar19,puVar22));
    uVar11 = FUN_1070_0dc3(0x3a,0xb82,uVar39,0xb26);
    *(undefined1 *)&DAT_1078_2072 = uVar11;
    puVar22 = puVar18 + -0x88;
    uVar19 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee6,0xb88,uVar39,0xb26,uVar39,(undefined1 *)CONCAT22(unaff_SS,puVar22))
    ;
    FUN_1070_341e(7,(byte *)CONCAT22(uVar39,(byte *)0x2074),(byte *)CONCAT22(uVar19,puVar22));
    puVar22 = puVar18 + -0x88;
    uVar19 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee9,0xb8e,uVar39,0xb26,uVar39,(undefined1 *)CONCAT22(unaff_SS,puVar22))
    ;
    FUN_1070_341e(7,(byte *)CONCAT22(uVar39,(byte *)0x207c),(byte *)CONCAT22(uVar19,puVar22));
    iVar16 = GETPROFILEINT(0x1070,0,0x94,uVar39,0x26);
    in_stack_0000fff8 = (byte)puVar30;
    if (iVar16 == 0) goto code_r0x10701071;
    FUN_1070_341e(7,(byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -4)),(byte *)0x13b00eee);
    uVar19 = (uint)((ulong)in_stack_00000000 >> 0x10);
    goto LAB_1070_1089;
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
    break;
  case 0xa4:
    if (bVar13 < 4) {
      puVar18[4] = puVar18[-0xc1];
    }
    GETMODULEFILENAME();
    puVar22 = puVar18 + -0xc;
    pcVar50 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -0xbc)));
    FUN_1070_0a0a((char *)CONCAT13((char)((ulong)pcVar50 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar50 >> 0x10),(char *)pcVar50 + 1)),
                  (char *)CONCAT13(uVar61,CONCAT12(uVar59,puVar22)));
    uVar19 = *(uint *)&DAT_1078_0b20;
    puVar18[-2] = *(uint *)&DAT_1078_0b1e;
    puVar18[-1] = uVar19;
    puVar18[-4] = 0xba2;
    puVar18[-3] = uVar39;
    iVar16 = FUN_1070_3c29(0x22,0x1070,
                           CONCAT13((char)(puVar18[6] >> 8),CONCAT12((char)puVar18[6],puVar18[5])));
    if ((char)iVar16 != '\0') {
      uVar38 = (undefined2)((ulong)*(undefined4 *)(puVar18 + 5) >> 0x10);
      iVar16 = (int)*(undefined4 *)(puVar18 + 5);
      uVar19 = *(uint *)(iVar16 + 6);
      puVar18[-2] = *(uint *)(iVar16 + 4);
      puVar18[-1] = uVar19;
      if ((**(char **)(puVar18 + -2) != '\0') &&
         (*(char *)((int)*(undefined4 *)(puVar18 + -2) + (uint)**(byte **)(puVar18 + -2)) != '.')) {
        puVar18[-4] = 0xba3;
        puVar18[-3] = uVar39;
      }
    }
LAB_1070_12f0:
    LOADSTRING();
    puVar18[-0xe3] = (uint)(puVar18 + -0x1c);
    puVar18[-0xe2] = unaff_SS;
    *(undefined1 *)(puVar18 + -0xe1) = 4;
    puVar18[-0xdf] = (uint)(puVar18 + -0xc);
    puVar18[-0xde] = unaff_SS;
    *(undefined1 *)(puVar18 + -0xdd) = 6;
    uVar19 = puVar18[4];
    puVar18[-0xdb] = puVar18[3];
    puVar18[-0xda] = uVar19;
    *(undefined1 *)(puVar18 + -0xd9) = 5;
    uVar52 = *(undefined4 *)(puVar18 + -2);
    puVar18[-0xd7] = (uint)uVar52;
    puVar18[-0xd6] = (uint)((ulong)uVar52 >> 0x10);
    *(undefined1 *)(puVar18 + -0xd5) = 4;
    uVar19 = puVar18[-3];
    puVar18[-0xd3] = puVar18[-4];
    puVar18[-0xd2] = uVar19;
    *(undefined1 *)(puVar18 + -0xd1) = 6;
    FUN_1070_0cce();
    LOADSTRING();
    puVar18 = (uint *)MESSAGEBOX();
    return puVar18;
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xcb:
    goto switchD_1070_1a22_caseD_a7;
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
  case 0xba:
    puVar18[-2] = (uint)puVar17;
    puVar18[-1] = (uint)puVar25;
    puVar18 = (uint *)FUN_1070_3041(puVar18[4],
                                    (undefined4 *)
                                    CONCAT13((char)(puVar18[-1] >> 8),
                                             CONCAT12((char)puVar18[-1],puVar18[-2])));
    return puVar18;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    pcVar6 = (code *)swi(0x21);
    puVar18 = (uint *)(*pcVar6)();
    if (bVar42) {
      puVar18 = (uint *)-(int)puVar18;
    }
    return puVar18;
  case 0xad:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
    goto switchD_1070_1a22_caseD_af;
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
    puVar30 = &stack0xfffe;
    if ((long)param_1_00 < 0x20000) {
      param_1_00 = (uint *)CONCAT22(2,(uint *)param_1_00);
    }
    if (0x12 < (int)param_1_00._2_2_) {
      param_1_00 = (uint *)CONCAT22(0x12,(uint *)param_1_00);
    }
    puVar18 = (uint *)0x270f;
    if (1 < (byte)param_2_00) {
      puVar18 = (uint *)param_1_00;
    }
    uStack_32 = 0x1070;
    uStack_34 = 0x1c96;
    FUN_1070_216d((int)puVar18,(uint)param_1_00._2_2_,CONCAT24(param_4,param_3_00),(int)param_5,
                  (uint)param_6,(uint *)CONCAT22(unaff_SS,auStack_1e));
    puVar49 = *(undefined1 **)(puVar30 + 0x16);
    puVar36 = (undefined1 *)((ulong)puVar49 & 0xffff);
    puVar23 = (undefined1 *)puVar49;
    uVar19 = *(int *)(puVar30 + -0x1c) + 0x8001;
    if (uVar19 < 2) {
      puVar31 = (undefined1 *)(*(int *)(puVar30 + -0x1c) + -0x63c2 + uVar19 * 2);
      for (iVar16 = 3; puVar23 = (undefined1 *)puVar36, iVar16 != 0; iVar16 = iVar16 + -1) {
        puVar36 = (undefined1 *)ZEXT24(puVar23 + 1);
        puVar2 = puVar31;
        puVar31 = puVar31 + 1;
        *puVar23 = *puVar2;
      }
    }
    else {
      bVar12 = puVar30[10];
      uVar19 = (uint)bVar12;
      if ((bVar12 != 1) && ((4 < bVar12 || (*(int *)(puVar30 + 8) < *(int *)(puVar30 + -0x1c))))) {
        uVar19 = 0;
      }
      (*(code *)*(undefined2 *)(uVar19 * 2 + 0x1ceb))();
    }
    return (uint *)(puVar23 + -*(int *)(puVar30 + 0x16));
  case 0xb7:
    bVar56 = in_stack_0000fffa;
    uVar46 = in_stack_0000fffb;
    bVar13 = in_stack_0000fffc;
    bVar21 = in_stack_0000fffd;
code_r0x10701071:
    uVar19 = (uint)((ulong)in_stack_00000000 >> 0x10);
    FUN_1070_341e(in_stack_0000fff8,
                  (byte *)CONCAT13(bVar21,CONCAT12(bVar13,CONCAT11(uVar46,bVar56))),
                  (byte *)CONCAT22((uint *)in_stack_00000000,
                                   (byte *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe)));
LAB_1070_1089:
    in_stack_00000000 = (uint *)((ulong)uVar19 << 0x10);
    iVar16 = GETPROFILEINT();
    if (iVar16 == 0) {
      FUN_1070_341e(7,(byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -8)),(byte *)0x13b00ef1);
    }
    else {
      *(undefined1 *)(puVar18 + -8) = 0;
    }
    in_EDI = (uint *)ZEXT24(puVar18 + -0x88);
switchD_1070_1a22_caseD_73:
    uVar38 = (undefined2)((ulong)in_stack_00000000 >> 0x10);
    uVar58 = SUB41(in_EDI,0);
    uVar60 = (undefined1)((ulong)in_EDI >> 8);
    uVar46 = uVar59;
    uVar11 = uVar61;
    FUN_1070_3404((byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -4)),
                  (byte *)CONCAT13(uVar61,CONCAT12(uVar59,(uint *)in_EDI)));
    FUN_1070_3483((byte *)0x10700ef7,
                  (byte *)CONCAT13(uVar11,CONCAT12(uVar46,CONCAT11(uVar60,uVar58))));
    FUN_1070_3483((byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -8)),
                  (byte *)CONCAT13(uVar11,CONCAT12(uVar46,CONCAT11(uVar60,uVar58))));
    FUN_1070_341e(0xf,(byte *)CONCAT13((char)((ulong)uVar52 >> 0x18),CONCAT12(uVar57,0x2084)),
                  (byte *)CONCAT13(uVar11,CONCAT12(uVar46,CONCAT11(uVar60,uVar58))));
    FUN_1070_3404((byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -4)),
                  (byte *)CONCAT13(uVar61,CONCAT12(uVar59,puVar18 + -0x88)));
    in_stack_00000000 = (uint *)CONCAT22(uVar38,(uint *)0xefb);
switchD_1070_1a22_caseD_41:
    FUN_1070_3483((byte *)in_stack_00000000,(byte *)param_1_00);
    FUN_1070_3483((byte *)CONCAT22(unaff_SS,puVar18 + -8),(byte *)param_1_00);
    puVar18 = (uint *)FUN_1070_341e(0x1f,(byte *)CONCAT22(uVar39,(byte *)0x2094),(byte *)param_1_00)
    ;
    return puVar18;
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
  case 0xc1:
  case 0xc3:
  case 0xc5:
  case 199:
  case 0xce:
  case 0xcf:
  case 0xd3:
                    /* Segment:    15
                       Offset:     00055f00
                       Length:     3d4b
                       Min Alloc:  3d4b
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
    uVar19 = LocalDescriptorTableRegister();
    *(uint *)((int)puVar27 + (int)unaff_SI) = uVar19;
    break;
  case 0xc2:
    goto code_r0x10700067;
  case 0xc4:
    goto LAB_1070_03e6;
  case 0xc6:
    *(undefined2 *)&DAT_1078_0c64 = unaff_ES;
    return puVar27;
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
    goto switchD_1070_1a22_caseD_cd;
  case 0xd0:
switchD_1070_1a22_caseD_d0:
    if (puVar18[-5] == 0xffff) {
      puVar18[-5] = (uint)puVar25;
    }
LAB_1070_1fc7:
    do {
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      bVar12 = (byte)*puVar35;
      while (bVar12 != 0x23) {
        if (bVar12 == 0x30) {
          if ((int)puVar25 < (int)puVar27) {
            puVar27 = puVar25;
          }
          puVar22 = (uint *)((int)puVar25 + 1);
          puVar25 = puVar22;
          goto LAB_1070_1fc7;
        }
        if (bVar12 == 0x2e) goto switchD_1070_1a22_caseD_d0;
        if (bVar12 == 0x2c) {
          *(undefined1 *)((int)puVar18 + -1) = 1;
          goto LAB_1070_1fc7;
        }
        if ((bVar12 == 0x27) || (bVar12 == 0x22)) goto LAB_1070_2013;
        if ((bVar12 != 0x45) && (bVar12 != 0x65)) {
          if ((bVar12 == 0x3b) || (bVar12 == 0)) goto LAB_1070_2032;
          goto LAB_1070_1fc7;
        }
        puVar35 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        bVar12 = (byte)*puVar35;
        if ((bVar12 == 0x2d) || (bVar12 == 0x2b)) {
          *(undefined1 *)(puVar18 + -1) = 1;
          do {
            puVar35 = unaff_SI;
            unaff_SI = (uint *)((int)unaff_SI + 1);
            bVar12 = (byte)*puVar35;
          } while (bVar12 == 0x30);
        }
      }
      puVar25 = (uint *)((int)puVar25 + 1);
    } while( true );
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd4:
    goto LAB_1070_0402;
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    return (uint *)CONCAT11(bVar21,bVar13 + 3);
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    iVar16 = FUN_1070_09b7((char *)CONCAT13((char)(puVar18[4] >> 8),
                                            CONCAT12((char)puVar18[4],puVar18[3])));
    puVar18[-3] = iVar16 + 1;
    piVar15 = FUN_1070_0bba(puVar18[-3]);
    puVar49 = FUN_1070_09e5(puVar18[-3],
                            (undefined1 *)
                            CONCAT13((char)(puVar18[4] >> 8),CONCAT12((char)puVar18[4],puVar18[3])),
                            (undefined1 *)
                            CONCAT13((char)((uint)puVar25 >> 8),CONCAT12((char)puVar25,piVar15)));
    puVar18[-2] = (uint)(undefined1 *)puVar49;
    puVar18[-1] = (uint)((ulong)puVar49 >> 0x10);
    return (uint *)puVar18[-2];
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    *(byte *)((int)puVar29 + -0x75) = *(byte *)((int)puVar29 + -0x75) + cVar10;
    in(puVar25);
    iVar40 = (int)((ulong)*(undefined4 *)(puVar18 + 3) >> 0x10);
    iVar16 = (int)*(undefined4 *)(puVar18 + 3);
    do {
      piVar15 = (int *)*(int *)(iVar16 + -0x1c);
      bVar12 = (byte)(puVar18[5] >> 8);
      if (piVar15 != (int *)0x0) {
        iVar24 = *piVar15;
        puVar22 = (uint *)(piVar15 + 1);
        do {
          if ((puVar18[5] == *puVar22) && (puVar18[6] == puVar22[1])) {
            pbVar55 = *(byte **)(puVar18 + 7);
            pbVar34 = (byte *)pbVar55;
            pbVar33 = (byte *)((int)puVar22 + 5);
            bVar9 = (byte)puVar22[2];
            *pbVar55 = bVar9;
            for (uVar19 = (uint)bVar9; pbVar34 = pbVar34 + 1, uVar19 != 0; uVar19 = uVar19 - 1) {
              pbVar3 = pbVar33;
              pbVar33 = pbVar33 + 1;
              *pbVar34 = *pbVar3;
            }
            return (uint *)CONCAT11(bVar12,bVar9);
          }
          puVar22 = (uint *)((int)puVar22 + (byte)puVar22[2] + 5);
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
      puVar48 = (undefined4 *)(iVar16 + -0x14);
      iVar40 = (int)((ulong)*puVar48 >> 0x10);
      iVar16 = (int)*puVar48;
      if (iVar40 == 0 && iVar16 == 0) {
        **(undefined1 **)(puVar18 + 7) = 0;
        return (uint *)((uint)bVar12 << 8);
      }
    } while( true );
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
  *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
switchD_1070_1a22_caseD_24:
  *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
  *(byte *)((int)puVar18 + (int)unaff_SI) = *(byte *)((int)puVar18 + (int)unaff_SI) + bVar21;
  *(byte *)unaff_SI = (byte)*unaff_SI + bVar12;
  *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar13;
switchD_1070_1a22_caseD_a7:
switchD_1070_1a22_caseD_93:
  bVar41 = *(byte *)((int)puVar18 + (int)unaff_SI);
  bVar13 = (byte)puVar17;
  if (SBORROW1(bVar41,bVar28)) {
    bVar44 = 0x8f < bVar13 || CARRY1(bVar13 + 0x70,bVar41 < bVar28);
    puVar17 = (uint *)(uint)(byte)(bVar13 + 0x70 + (bVar41 < bVar28));
    pbVar55 = (byte *)((int)puVar18 + (int)puVar29);
    bVar42 = CARRY1(*pbVar55,bVar12) || CARRY1(*pbVar55 + bVar12,bVar44);
    *pbVar55 = *pbVar55 + bVar12 + bVar44;
    puVar18 = (uint *)((int)puVar18 + 1);
    puVar22 = (uint *)((int)puVar22 + -1);
    bVar47 = (int)puVar22 < 0;
    bVar45 = puVar22 == (uint *)0x0;
    bVar43 = (POPCOUNT((uint)puVar22 & 0xff) & 1U) == 0;
switchD_1070_1a22_caseD_cd:
    bVar12 = bVar47 << 7 | bVar45 << 6 | in_AF << 4 | bVar43 << 2 | 2U | bVar42;
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI);
    bVar42 = false;
    puVar17 = (uint *)(CONCAT11(bVar12,(char)puVar17) | *(uint *)((int)(uint *)in_EDI + 0x49));
    puVar35 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar35,puVar25);
LAB_1070_00a4:
    puVar29 = (uint *)in_EDI;
    puVar32 = (uint *)((int)puVar29 + -1);
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),puVar32);
    if (puVar32 != (uint *)0x0) {
      if (!SBORROW2((int)puVar29,1)) goto code_r0x1070011d;
      cVar10 = (char)puVar17;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar10;
      puVar18 = (uint *)((int)puVar18 + -1);
      *unaff_SI = (uint)(*unaff_SI + (int)puVar22);
      puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8) + (char)puVar22,cVar10);
      *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 8) =
           (byte)((uint *)((int)puVar27 + (int)unaff_SI))[8] + cVar26;
      bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
      bVar44 = bVar12 < bVar28;
      bVar42 = bVar12 == bVar28;
      if (!SBORROW1(bVar12,bVar28)) {
code_r0x10700141:
        puVar29 = (uint *)((int)unaff_SI + 1);
        out((byte)*unaff_SI,puVar25);
        uVar19 = (int)((uint *)((int)puVar27 + (int)puVar29))[8] - (int)puVar29;
        puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                   (uint *)((uint *)((int)puVar27 + (int)puVar29))[8] < puVar29,
                                   (char)puVar17);
LAB_1070_0146:
        *puVar29 = *puVar29 + 0x1070 +
                   (uint)((uint *)((uint *)((int)puVar27 + (int)puVar29))[8] < puVar29);
        bVar44 = false;
        puVar17 = (uint *)((uint)puVar17 | 0x45);
        puVar22 = (uint *)((int)puVar22 + -1);
        bVar42 = puVar22 == (uint *)0x0;
        unaff_SI = (uint *)((int)puVar29 + 1);
        out((byte)*puVar29,puVar25);
      }
      puVar8 = (uint *)CONCAT22(puVar22,puVar25);
      bVar12 = (byte)puVar17;
      if (bVar42) {
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),bVar12 + 0x70 + bVar44);
        *(byte *)((int)puVar18 + (int)unaff_SI) =
             *(byte *)((int)puVar18 + (int)unaff_SI) + (char)puVar22 +
             (0x8f < bVar12 || CARRY1(bVar12 + 0x70,bVar44));
        puVar18 = (uint *)((int)puVar18 + 1);
        puVar8 = (uint *)CONCAT22((char *)((int)puVar22 + -1),puVar25);
        goto LAB_1070_01a5;
      }
      if (!bVar44) {
        if (!bVar44) {
          puVar29 = (uint *)in_EDI;
          in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar29 + 1));
          bVar12 = in(puVar25);
          *(byte *)puVar29 = bVar12;
          goto code_r0x10700158;
        }
        ((uint *)((int)puVar27 + (int)unaff_SI))[8] =
             (uint)(((uint *)((int)puVar27 + (int)unaff_SI))[8] + (int)unaff_SI);
        goto code_r0x107001c0;
      }
      bVar44 = false;
      if ((POPCOUNT(bVar12) & 1U) != 0) goto code_r0x107001be;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar28;
code_r0x107001c4:
      pbVar33 = (byte *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,(uint *)puVar8);
      uVar19 = (int)*(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) - (int)pbVar33;
      puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                 ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                 *(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) < pbVar33,
                                 (char)puVar17);
      *(uint *)pbVar33 =
           *(int *)pbVar33 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) < pbVar33);
LAB_1070_01d0:
      puVar17 = (uint *)((uint)puVar17 | ((uint *)in_EDI)[0x2d]);
code_r0x107001d6:
      iVar16 = *(int *)((int)puVar18 + 0x69);
      unaff_SI = (uint *)(iVar16 * 0x6564);
      bVar12 = (byte)puVar17;
      *(byte *)(puVar27 + iVar16 * 0x32b2) = (char)puVar27[iVar16 * 0x32b2] + bVar12;
      *(byte *)(puVar27 + iVar16 * 0x32b2) = (char)puVar27[iVar16 * 0x32b2] + bVar12;
      *(byte *)(puVar27 + iVar16 * 0x32b2) = (char)puVar27[iVar16 * 0x32b2] + bVar12;
      *(byte *)(puVar27 + iVar16 * 0x32b2) = (char)puVar27[iVar16 * 0x32b2] + bVar12;
      *unaff_SI = *unaff_SI + (int)((ulong)puVar8 >> 0x10);
      pcVar50 = (char *)((int)(puVar18 + iVar16 * 0x32b2) + 1);
      cVar10 = *pcVar50;
      bVar9 = (byte)((uint)puVar27 >> 8);
      *pcVar50 = *pcVar50 + bVar9;
      if (SCARRY1(cVar10,bVar9)) goto LAB_1070_01fc;
      puVar29 = unaff_SI;
      if (!SBORROW1((byte)puVar18[iVar16 * 0x32b2],bVar9)) goto code_r0x107001f0;
      if (bVar9 <= (byte)puVar18[iVar16 * 0x32b2]) goto code_r0x10700203;
      puVar18[iVar16 * 0x32b2] = puVar18[iVar16 * 0x32b2] + 0xc;
      puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),bVar12 & (byte)puVar27[iVar16 * 0x32b2])
      ;
      goto code_r0x10700271;
    }
    puVar18 = (uint *)((int)puVar18 + 1);
code_r0x107000a8:
    bVar12 = (byte)puVar17;
    if (bVar42) {
      puVar35 = (uint *)((int)puVar27 + (int)(uint *)in_EDI) + 0x380a;
      bVar9 = (byte)*puVar35 + bVar12;
      bVar44 = CARRY1((byte)*puVar35,bVar12) || 0xfe < bVar9;
      *(byte *)puVar35 = bVar9 + 1;
      pbVar55 = (byte *)((int)puVar18 + (int)(uint *)in_EDI);
      bVar12 = *pbVar55 + (byte)puVar22;
      bVar42 = CARRY1(*pbVar55,(byte)puVar22) || CARRY1(bVar12,bVar44);
      *pbVar55 = bVar12 + bVar44;
      param_1_00 = (uint *)CONCAT22(param_1_00._2_2_,puVar25);
code_r0x1070011d:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar42;
      bVar44 = false;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)param_1_00);
      puVar29 = (uint *)((int)param_1_00._2_2_ + 1);
      out(*(undefined1 *)param_1_00._2_2_,param_4);
      puVar18 = (uint *)((int)param_2_00 + 1);
      bVar43 = (int)puVar18 < 0;
      bVar42 = puVar18 == (uint *)0x0;
      bVar12 = POPCOUNT((uint)puVar18 & 0xff);
      puVar17 = param_6;
      puVar22 = param_5;
      puVar25 = param_4;
      puVar27 = param_3_00._2_2_;
    }
    else {
      puVar35 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar35,puVar25);
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
switchD_1070_1a22_caseD_81:
      uVar46 = SUB21(puVar17,0);
      cVar20 = (char)((uint)puVar17 >> 8) + (char)puVar22;
      puVar17 = (uint *)CONCAT11(cVar20,uVar46);
      *(byte *)unaff_SI = (byte)*unaff_SI + (char)puVar22;
      *(byte *)((int)puVar18 + (int)unaff_SI) = *(byte *)((int)puVar18 + (int)unaff_SI) + cVar20;
      *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 8) =
           (byte)((uint *)((int)puVar27 + (int)unaff_SI))[8] + cVar26;
      bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
      bVar44 = bVar12 < bVar28;
      bVar45 = SBORROW1(bVar12,bVar28);
      cVar20 = bVar12 - bVar28;
      bVar43 = cVar20 < '\0';
      bVar42 = cVar20 == '\0';
      bVar12 = POPCOUNT(cVar20);
      puVar29 = unaff_SI;
      if (!bVar45) {
        puVar35 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar35,puVar25);
        uVar19 = (int)((uint *)((int)puVar27 + (int)unaff_SI))[8] - (int)unaff_SI;
        puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                   (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI,
                                   uVar46);
        bVar44 = (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI;
        goto code_r0x107000c8;
      }
LAB_1070_00d0:
      if (!bVar42) {
        if (bVar44) goto LAB_1070_0146;
        unaff_SI = puVar29 + 1;
        out(*puVar29,puVar25);
        cVar20 = (char)puVar17;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        puVar25 = (uint *)CONCAT11(cVar26 * '\x02',cVar10);
        *(byte *)unaff_SI = (byte)*unaff_SI + (char)puVar22;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8) + (char)puVar22,cVar20);
        *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 8) =
             (byte)((uint *)((int)puVar27 + (int)unaff_SI))[8] + cVar26 * '\x02';
        bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
        bVar44 = bVar12 < bVar28;
        bVar42 = SBORROW1(bVar12,bVar28);
        if (!bVar42) {
          puVar35 = unaff_SI;
          unaff_SI = (uint *)((int)puVar29 + 3);
          out((byte)*puVar35,puVar25);
          bVar44 = (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI;
          puVar32 = (uint *)((int)((uint *)((int)puVar27 + (int)unaff_SI))[8] - (int)unaff_SI);
          bVar43 = puVar32 == (uint *)0x0;
code_r0x107000ee:
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)((uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI);
          puVar17 = (uint *)CONCAT11(((int)puVar32 < 0) << 7 | bVar43 << 6 | in_AF << 4 |
                                     ((POPCOUNT((uint)puVar32 & 0xff) & 1U) == 0) << 2 | 2U | bVar44
                                     ,(byte)puVar17 | (byte)((uint *)in_EDI)[0x22]);
          goto LAB_1070_00f9;
        }
        if (bVar12 <= bVar28) goto code_r0x10700141;
        if ((char)(bVar12 - bVar28) < '\0') goto code_r0x107000fe;
code_r0x10700158:
        puVar8 = (uint *)CONCAT22(puVar22,puVar25);
        puVar29 = unaff_SI + 1;
        out(*unaff_SI,puVar25);
        bVar12 = (byte)puVar17;
        *(byte *)(uint *)((int)puVar27 + (int)puVar29) =
             (byte)*(uint *)((int)puVar27 + (int)puVar29) + bVar12;
        *(byte *)(uint *)((int)puVar27 + (int)puVar29) =
             (byte)*(uint *)((int)puVar27 + (int)puVar29) + bVar12;
        *(byte *)(uint *)((int)puVar27 + (int)puVar29) =
             (byte)*(uint *)((int)puVar27 + (int)puVar29) + bVar12;
        ((byte *)((int)puVar18 + (int)puVar29))[1] =
             ((byte *)((int)puVar18 + (int)puVar29))[1] + bVar28;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),
                                   bVar12 & (byte)*(uint *)((int)puVar27 + (int)puVar29));
        bVar12 = *(byte *)((int)puVar18 + (int)puVar29);
        bVar44 = bVar12 < bVar28;
        bVar41 = bVar12 - bVar28;
        if (!SBORROW1(bVar12,bVar28)) {
          unaff_SI = (uint *)((int)unaff_SI + 3);
          out((byte)*puVar29,puVar25);
          goto switchD_1070_1a22_caseD_42;
        }
        goto LAB_1070_017e;
      }
      bVar42 = true;
      if (!bVar45) {
        bVar42 = (uint *)((uint *)((int)puVar27 + (int)puVar29))[8] < puVar29;
        unaff_SI = puVar29;
        goto code_r0x1070011d;
      }
    }
    puVar8 = (uint *)CONCAT22(puVar22,puVar25);
    if (!bVar44) {
      puVar18 = puVar29 + 1;
      out(*puVar29,puVar25);
      cVar10 = (char)puVar17;
      *(byte *)((int)puVar27 + (int)puVar18) = *(byte *)((int)puVar27 + (int)puVar18) + cVar10;
      *(byte *)((int)puVar27 + (int)puVar18) = *(byte *)((int)puVar27 + (int)puVar18) + cVar10;
      *(byte *)((int)puVar27 + (int)puVar18) = *(byte *)((int)puVar27 + (int)puVar18) + cVar10;
      pbVar55 = (byte *)((int)(uint *)in_EDI + 1);
      *pbVar55 = *pbVar55 + (char)puVar22;
      pcVar6 = (code *)swi(3);
      puVar18 = (uint *)(*pcVar6)();
      return puVar18;
    }
LAB_1070_019d:
    puVar17 = (uint *)CONCAT11(bVar43 << 7 | bVar42 << 6 | in_AF << 4 | ((bVar12 & 1) == 0) << 2 |
                               2U | bVar44,(char)puVar17);
    *puVar29 = *puVar29 + 0x1070 +
               (uint)(*(uint **)((byte *)((int)puVar27 + (int)puVar29) + 0x10) < puVar29);
    unaff_SI = puVar29;
LAB_1070_01a5:
    bVar44 = false;
    bVar12 = (byte)puVar17 | *(byte *)((int)(uint *)in_EDI + 0x49);
    puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),bVar12);
    bVar42 = bVar12 == 0;
    puVar35 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar35,(uint *)puVar8);
LAB_1070_01a9:
    cVar10 = (char)puVar17;
    if (bVar44 || bVar42) {
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      puVar8 = (uint *)CONCAT22(CONCAT11((char)((ulong)puVar8 >> 0x18),
                                         (char)((ulong)puVar8 >> 0x10) + (byte)*unaff_SI),
                                (uint *)puVar8);
      goto LAB_1070_0207;
    }
    puVar22 = (uint *)in_EDI;
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
    bVar12 = in((uint *)puVar8);
    *(byte *)puVar22 = bVar12;
    *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
    *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
    *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
    puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),cVar10 + (char)puVar8);
    *unaff_SI = *unaff_SI + (int)((ulong)puVar8 >> 0x10);
    pbVar55 = (byte *)((int)puVar18 + (int)unaff_SI) + 1;
    cVar10 = (char)((uint)puVar27 >> 8);
    bVar44 = SCARRY1(*pbVar55,cVar10);
    *pbVar55 = *pbVar55 + cVar10;
code_r0x107001be:
    if (bVar44) goto LAB_1070_01d0;
code_r0x107001c0:
    bVar12 = (byte)((uint)puVar27 >> 8);
    if (!SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),bVar12)) goto code_r0x107001c4;
    if (bVar12 <= *(byte *)((int)puVar18 + (int)unaff_SI)) goto code_r0x107001d6;
LAB_1070_0245:
    puVar35 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar35,(uint *)puVar8);
    uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
    puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI,
                               (char)puVar17);
    puVar35 = unaff_SI;
    uVar19 = (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
    bVar42 = 0xef8f < *puVar35 || CARRY2(*puVar35 + 0x1070,uVar19);
    *puVar35 = *puVar35 + 0x1070 + uVar19;
    bVar44 = *puVar35 == 0;
    if (!bVar44) {
      puVar8 = (uint *)CONCAT22(*(undefined2 *)((byte *)((int)puVar27 + (int)(uint *)in_EDI) + 0x6e)
                                ,(uint *)puVar8);
    }
LAB_1070_0255:
    if (bVar42 || bVar44) {
LAB_1070_02b8:
      if (!bVar42) {
        puVar35 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar35,(uint *)puVar8);
        cVar10 = (char)puVar17;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8) + (char)puVar27,cVar10);
        goto LAB_1070_02c5;
      }
      goto code_r0x1070032f;
    }
    puVar22 = (uint *)in_EDI;
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
    bVar12 = in((uint *)puVar8);
    *(byte *)puVar22 = bVar12;
    puVar35 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar35,(uint *)puVar8);
    if (!bVar44) {
      *(byte *)((int)puVar27 + (int)unaff_SI) =
           *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
      *(byte *)((int)puVar27 + (int)unaff_SI) =
           *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
      goto LAB_1070_0266;
    }
LAB_1070_02c5:
    puVar25 = (uint *)puVar8;
    *(byte *)((int)puVar18 + (int)unaff_SI) =
         *(byte *)((int)puVar18 + (int)unaff_SI) + (char)((uint)puVar17 >> 8);
    ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] =
         ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] + (char)((ulong)puVar8 >> 8);
    bVar12 = (byte)((uint)puVar27 >> 8);
    bVar44 = *(byte *)((int)puVar18 + (int)unaff_SI) < bVar12;
    bVar42 = SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),bVar12);
    if (bVar42) {
      puVar35 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar35,puVar25);
    }
    else {
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar35,puVar25);
      uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
      uVar14 = CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                        ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                        *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI,
                        (char)puVar17);
      puVar35 = unaff_SI;
      uVar4 = (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
      uVar1 = *puVar35;
      uVar19 = *puVar35;
      *puVar35 = uVar19 + 0x1070 + uVar4;
      puVar35 = (uint *)in_EDI + 0x28;
      uVar19 = (uint)(0xef8f < uVar1 || CARRY2(uVar19 + 0x1070,uVar4));
      uVar1 = uVar14 + *puVar35;
      bVar44 = CARRY2(uVar14,*puVar35) || CARRY2(uVar1,uVar19);
      bVar42 = SCARRY2(uVar14,*puVar35) != SCARRY2(uVar1,uVar19);
      puVar17 = (uint *)(uVar1 + uVar19);
      if (CARRY2(uVar14,*puVar35) || CARRY2(uVar1,uVar19)) goto LAB_1070_0350;
    }
    puVar35 = (uint *)((int)(uint *)in_EDI + 0x73);
    *puVar35 = *puVar35 + (uint)(0 < (int)-(*puVar35 & 3)) * -(*puVar35 & 3);
    if (bVar44) {
      if (!bVar42) goto code_r0x1070032f;
      goto code_r0x1070033f;
    }
LAB_1070_0355:
    uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
    puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI,
                               (char)puVar17);
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
LAB_1070_0360:
    if (puVar17 == (uint *)0x0 && *(int *)(byte *)((int)(uint *)in_EDI + 0x53) == 0) {
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI);
      cVar10 = '\0';
code_r0x107003bd:
      uVar19 = (uint)((ulong)in_EDI >> 0x10);
      bVar12 = in(puVar25);
      *(byte *)(uint *)in_EDI = bVar12;
      puVar22 = unaff_SI + 1;
      out(*unaff_SI,puVar25);
      *(byte *)((int)puVar27 + (int)puVar22) = *(byte *)((int)puVar27 + (int)puVar22) + cVar10;
      *(byte *)((int)puVar27 + (int)puVar22) = *(byte *)((int)puVar27 + (int)puVar22) + cVar10;
      *(byte *)((int)puVar27 + (int)puVar22) = *(byte *)((int)puVar27 + (int)puVar22) + cVar10;
      *(byte *)((int)puVar27 + (int)puVar22) = *(byte *)((int)puVar27 + (int)puVar22) + cVar10;
      out(3,cVar10);
      param_3_00._2_2_ = puVar27;
      in_EDI = (uint *)((ulong)uVar19 << 0x10);
      if (!SBORROW1(*(byte *)((int)puVar18 + (int)puVar22),(char)((uint)puVar27 >> 8)))
      goto code_r0x107003da;
      in_EDI = (uint *)CONCAT22(uVar19,param_7);
      param_4 = param_14;
      param_3_00._0_2_ = param_12;
      param_2_00 = param_11;
    }
    else {
code_r0x10700365:
      puVar35 = (uint *)((byte *)((int)puVar18 + (int)(uint *)in_EDI) + 0x46);
      iVar16 = ((uint)puVar18 & 3) - (*puVar35 & 3);
      *puVar35 = *puVar35 + (uint)(0 < iVar16) * iVar16;
      puVar35 = (uint *)((ulong)in_EDI & 0xffff0000);
      uVar38 = (undefined2)((ulong)in_EDI >> 0x10);
      puVar25 = param_4;
      puVar22 = param_1_00._2_2_;
      in_EDI = puVar35;
      if (0 < iVar16) {
        *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) =
             *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) + (char)param_6;
        *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) =
             *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) + (char)param_6;
        *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) =
             *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) + (char)param_6;
        *(byte *)((int)param_1_00._2_2_ + 0xc03) =
             *(byte *)((int)param_1_00._2_2_ + 0xc03) + (char)param_5;
        *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) =
             *(byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) + (char)param_4;
        puVar18 = (uint *)((int)param_1_00._2_2_ +
                          *(int *)((byte *)((int)param_3_00._2_2_ + (int)param_1_00._2_2_) + 0x10));
        if (!SBORROW1(*(byte *)((int)param_2_00 + (int)puVar18),(char)((ulong)param_3_00 >> 0x18)))
        {
          unaff_SI = (uint *)((int)puVar18 + 1);
          out((byte)*puVar18,param_4);
          puVar27 = param_3_00._2_2_;
code_r0x10700384:
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
          uVar38 = (undefined2)((ulong)in_EDI >> 0x10);
          puVar18 = param_8;
        }
        bVar44 = puVar18 == (uint *)0xffff;
        in_EDI = (uint *)CONCAT22(uVar38,param_7);
        puVar17 = param_14;
        puVar27 = param_11;
        unaff_SI = param_8;
        puVar18 = param_9;
        puVar8 = (uint *)CONCAT22(param_13,param_12);
        goto code_r0x10700394;
      }
code_r0x107003da:
      pbVar33 = (byte *)((int)puVar22 + 1);
      out((byte)*puVar22,puVar25);
      *(uint *)pbVar33 =
           *(int *)pbVar33 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)param_3_00._2_2_ + (int)pbVar33) + 0x10) < pbVar33);
LAB_1070_03e6:
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)in_stack_00000000);
      param_8 = (uint *)((ulong)in_stack_00000000 >> 0x10);
      param_9 = (uint *)param_1_00;
    }
    in_EBP = (uint *)ZEXT24(param_9);
    puVar30 = (undefined1 *)(*(int *)((char *)((int)param_2_00 + (int)param_8) + 0x6f) * 0x69);
    unaff_SI = (uint *)(puVar30 + 1);
    out(*puVar30,(uint *)param_3_00);
    cVar10 = (char)param_4;
    *(byte *)((int)param_2_00 + (int)unaff_SI) = *(byte *)((int)param_2_00 + (int)unaff_SI) + cVar10
    ;
    *(byte *)((int)param_2_00 + (int)unaff_SI) = *(byte *)((int)param_2_00 + (int)unaff_SI) + cVar10
    ;
    *(byte *)((int)param_2_00 + (int)unaff_SI) = *(byte *)((int)param_2_00 + (int)unaff_SI) + cVar10
    ;
    *(byte *)((int)param_9 + (int)unaff_SI) =
         *(byte *)((int)param_9 + (int)unaff_SI) + (char)(uint *)param_3_00;
    puVar17 = (uint *)(uint)(byte)(cVar10 + 0xc);
    puVar25 = (uint *)CONCAT11((char)((uint)(uint *)param_3_00 >> 8) +
                               ((byte *)((int)param_2_00 + (int)unaff_SI))[0x10],
                               (char)(uint *)param_3_00);
    puVar27 = param_2_00;
  }
  else {
    puVar35 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar35,puVar25);
    uVar19 = (int)((uint *)((int)puVar27 + (int)unaff_SI))[8] - (int)unaff_SI;
    puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                               (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI,bVar13
                              );
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI);
code_r0x10700022:
    puVar29[0x3c] = puVar29[0x3c] | (uint)puVar17;
    puVar35 = puVar29 + 0x38;
    iVar16 = -(*puVar35 & 3);
    *puVar35 = *puVar35 + (uint)(0 < iVar16) * iVar16;
    if (0 < iVar16) {
      pbVar55 = (byte *)((int)puVar18 + 0x39);
      bVar42 = CARRY1(*pbVar55,bVar9);
      bVar12 = *pbVar55;
      *pbVar55 = *pbVar55 + bVar9;
      bVar47 = (char)*pbVar55 < '\0';
      bVar45 = *pbVar55 == 0;
      bVar43 = (POPCOUNT(*pbVar55) & 1U) == 0;
      if (!SCARRY1(bVar12,bVar9)) goto switchD_1070_1a22_caseD_cd;
      goto code_r0x107000a8;
    }
    out(*unaff_SI,puVar25);
    pbVar33 = (byte *)((int)unaff_SI + 3);
    out((byte)unaff_SI[1],puVar25);
    bVar9 = (byte)puVar17;
    *(byte *)((int)puVar27 + (int)pbVar33) = *(byte *)((int)puVar27 + (int)pbVar33) + bVar9;
    *(byte *)((int)puVar27 + (int)pbVar33) = *(byte *)((int)puVar27 + (int)pbVar33) + bVar9;
    *(byte *)((int)puVar27 + (int)pbVar33) = *(byte *)((int)puVar27 + (int)pbVar33) + bVar9;
    *(byte *)((int)puVar27 + (int)pbVar33) = *(byte *)((int)puVar27 + (int)pbVar33) + bVar9;
    *pbVar33 = *pbVar33 + bVar12;
    *(byte *)((int)puVar18 + (int)pbVar33) =
         *(byte *)((int)puVar18 + (int)pbVar33) + (char)((uint)puVar17 >> 8);
    ((byte *)((int)puVar27 + (int)pbVar33))[0x10] =
         ((byte *)((int)puVar27 + (int)pbVar33))[0x10] + cVar26;
    if (SBORROW1(*(byte *)((int)puVar18 + (int)pbVar33),bVar28)) {
      unaff_SI = (uint *)((int)unaff_SI + 5);
      out(*(undefined2 *)pbVar33,puVar25);
      if (bVar28 <= *(byte *)((int)puVar18 + (int)pbVar33)) {
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
        goto code_r0x1070005d;
      }
      puVar35 = (uint *)((int)puVar27 + (int)puVar29) + 0x380a;
      bVar41 = (byte)*puVar35 + bVar9;
      bVar42 = CARRY1((byte)*puVar35,bVar9) || 0xfe < bVar41;
      *(byte *)puVar35 = bVar41 + 1;
      puVar35 = (uint *)((int)puVar27 + (int)puVar29);
      bVar9 = (byte)*puVar35 + bVar12;
      bVar44 = CARRY1((byte)*puVar35,bVar12) || CARRY1(bVar9,bVar42);
      *(byte *)puVar35 = bVar9 + bVar42;
      puVar18 = (uint *)((int)puVar18 + 1);
      puVar22 = (uint *)((int)puVar22 + -1);
code_r0x107000c8:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar44;
      puVar35 = (uint *)((int)(uint *)in_EDI + 0x49);
      bVar44 = false;
      bVar45 = false;
      *puVar35 = *puVar35 | (uint)puVar17;
      bVar43 = (int)*puVar35 < 0;
      bVar42 = *puVar35 == 0;
      bVar12 = POPCOUNT(*puVar35 & 0xff);
      puVar29 = (uint *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      goto LAB_1070_00d0;
    }
    unaff_SI = unaff_SI + 2;
    out(*pbVar33,puVar25);
    uVar19 = (int)((uint *)((int)puVar27 + (int)unaff_SI))[8] - (int)unaff_SI;
    puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                               (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI,bVar9)
    ;
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI);
    puVar18 = (uint *)((int)puVar18 + 1);
    puVar22 = (uint *)((int)puVar22 + 1);
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
    *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar9;
    *(byte *)((int)puVar18 + (int)puVar29) = *(byte *)((int)puVar18 + (int)puVar29) + cVar26;
    in_stack_0000fffd = bVar56;
    in_stack_0000fffe = uVar46;
code_r0x1070005d:
    puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),
                               (byte)puVar17 & (byte)*(uint *)((int)puVar27 + (int)unaff_SI));
    bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
    bVar44 = bVar12 < bVar28;
    if (SBORROW1(bVar12,bVar28)) {
      if (bVar12 == bVar28) goto code_r0x107000c8;
code_r0x10700079:
      puVar18 = (uint *)((int)puVar18 + -1);
      puVar29 = (uint *)in_EDI;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),puVar29 + 1);
      uVar19 = in(puVar25);
      *puVar29 = uVar19;
      puVar35 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar35,puVar25);
      if (!bVar44) {
        cVar20 = (char)puVar17;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),*(undefined1 *)0xe00);
        goto code_r0x1070008b;
      }
LAB_1070_00f9:
      unaff_SI = (uint *)(uint *)((long)(int)puVar18[0x21] * 0x5a79);
      bVar44 = (uint *)(long)(int)unaff_SI != (uint *)((long)(int)puVar18[0x21] * 0x5a79);
      bVar42 = bVar44;
    }
    else {
code_r0x10700067:
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar35,puVar25);
      puVar32 = (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8];
      puVar35 = unaff_SI;
      bVar9 = (byte)puVar22;
      bVar12 = (bVar9 & 0x1f) % 9;
      uVar19 = CONCAT11(puVar32 < unaff_SI,(byte)*puVar35);
      uVar19 = uVar19 << bVar12 | uVar19 >> 9 - bVar12;
      *(byte *)puVar35 = (byte)uVar19;
      bVar41 = (bVar12 == 0) * (puVar32 < unaff_SI) | (bVar12 != 0) * ((uVar19 & 0x100) != 0);
      if ((bool)((bVar12 == 1) * (bVar41 ^ (char)(byte)*puVar35 < '\0') |
                (bVar12 != 1) * SBORROW2((int)puVar32,(int)unaff_SI))) {
        cVar20 = (char)puVar17;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + cVar20;
        *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 0x700) =
             (byte)((uint *)((int)puVar27 + (int)unaff_SI))[0x700] + (char)((uint)puVar17 >> 8);
code_r0x1070008b:
        *(byte *)((int)puVar18 + (int)unaff_SI) =
             *(byte *)((int)puVar18 + (int)unaff_SI) + (char)((uint)puVar17 >> 8);
        *(byte *)((uint *)((int)puVar27 + (int)unaff_SI) + 8) =
             (byte)((uint *)((int)puVar27 + (int)unaff_SI))[8] + cVar26;
        bVar42 = *(byte *)((int)puVar18 + (int)unaff_SI) < bVar28;
        if (!SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),bVar28)) {
          puVar35 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar35,puVar25);
          bVar42 = (uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI;
          uVar19 = (int)((uint *)((int)puVar27 + (int)unaff_SI))[8] - (int)unaff_SI;
          bVar47 = (int)uVar19 < 0;
          bVar45 = uVar19 == 0;
          bVar43 = (POPCOUNT(uVar19 & 0xff) & 1U) == 0;
          goto switchD_1070_1a22_caseD_cd;
        }
        goto LAB_1070_00a4;
      }
      bVar12 = (byte)*unaff_SI;
      *(byte *)unaff_SI = bVar12 << 7 | (byte)(CONCAT11(bVar41,bVar12) >> 2);
      bVar42 = (bVar12 & 2) != 0;
      puVar35 = unaff_SI;
      bVar12 = (byte)*puVar35 + bVar9;
      bVar44 = CARRY1((byte)*puVar35,bVar9) || CARRY1(bVar12,bVar42);
      *(byte *)puVar35 = bVar12 + bVar42;
      puVar18 = (uint *)((int)puVar18 + 1);
      bVar42 = SBORROW2((int)puVar29,1);
      uVar38 = (undefined2)((ulong)in_EDI >> 0x10);
      puVar32 = (uint *)((int)puVar29 + -1);
      in_EDI = (uint *)CONCAT22(uVar38,puVar32);
      if (puVar32 == (uint *)0x0) {
        in_EDI = (uint *)CONCAT22(uVar38,puVar29 + -1);
        goto code_r0x10700079;
      }
      bVar43 = false;
      if (!bVar42) goto code_r0x107000ee;
    }
code_r0x107000fe:
    puVar8 = (uint *)CONCAT22(puVar22,puVar25);
    bVar12 = (byte)puVar17;
    puVar25 = (uint *)in_EDI;
    if (!bVar44) {
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(byte *)(uint *)((int)puVar27 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar27 + (int)unaff_SI) + bVar12;
      *(uint *)((int)puVar27 + (int)puVar25) =
           *(uint *)((int)puVar27 + (int)puVar25) & (uint)puVar17;
      pcVar6 = (code *)swi(3);
      puVar18 = (uint *)(*pcVar6)();
      return puVar18;
    }
    if (bVar42) {
      pbVar55 = (byte *)((int)puVar27 + 0x7039);
      bVar9 = *pbVar55 + (byte)puVar27;
      bVar44 = CARRY1(*pbVar55,(byte)puVar27) || 0xfe < bVar9;
      *pbVar55 = bVar9 + 1;
      puVar35 = (uint *)((int)puVar27 + (int)puVar25) + 0x380a;
      uVar19 = *puVar35;
      bVar9 = (byte)*puVar35 + bVar12;
      *(byte *)puVar35 = bVar9 + bVar44;
      *(byte *)(uint *)((int)puVar27 + (int)puVar25) =
           (byte)*(uint *)((int)puVar27 + (int)puVar25) + (char)puVar22 +
           (CARRY1((byte)uVar19,bVar12) || CARRY1(bVar9,bVar44));
      puVar18 = (uint *)((int)puVar18 + 1);
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar25 + -1));
    }
    else {
switchD_1070_1a22_caseD_42:
      bVar41 = (byte)puVar17;
      *unaff_SI = *unaff_SI + 0x1070 +
                  (uint)((uint *)((uint *)((int)puVar27 + (int)unaff_SI))[8] < unaff_SI);
LAB_1070_017a:
      bVar44 = false;
      bVar41 = bVar41 | *(byte *)((int)(uint *)in_EDI + 0x4d);
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),puVar53);
      puVar17 = param_4;
      puVar27 = param_2_00;
      puVar29 = puVar54;
      puVar18 = (uint *)param_1_00;
      puVar8 = param_3_00;
LAB_1070_017e:
      bVar12 = (byte)((uint)puVar27 >> 8);
      if (bVar41 == 0) {
        *(byte *)((int)puVar27 + (int)puVar29) =
             *(byte *)((int)puVar27 + (int)puVar29) + bVar12 + bVar44;
code_r0x107001f0:
        unaff_SI = (uint *)((int)puVar29 + 1);
        out((byte)*puVar29,(uint *)puVar8);
        uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
        puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                   *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) <
                                   unaff_SI,(char)puVar17);
      }
      else {
        puVar18 = (uint *)((int)puVar18 + 1);
        unaff_SI = puVar29;
        if (!bVar44) {
          unaff_SI = puVar29 + 1;
          out(*puVar29,(uint *)puVar8);
          cVar10 = (char)puVar17;
          *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10
          ;
          *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10
          ;
          *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10
          ;
          pbVar55 = (byte *)((int)(uint *)in_EDI + 0xc01);
          *pbVar55 = *pbVar55 + (char)((uint)puVar17 >> 8);
          pbVar55 = (byte *)((int)puVar18 + (int)unaff_SI) + 1;
          bVar9 = *pbVar55;
          *pbVar55 = *pbVar55 + bVar12;
          if (SCARRY1(bVar9,bVar12)) goto LAB_1070_01a5;
          bVar9 = *(byte *)((int)puVar18 + (int)unaff_SI);
          bVar44 = bVar9 < bVar12;
          bVar42 = bVar9 == bVar12;
          if (!SBORROW1(bVar9,bVar12)) {
            puVar29 = (uint *)((int)puVar29 + 3);
            out((byte)*unaff_SI,(uint *)puVar8);
            bVar44 = *(uint **)((byte *)((int)puVar27 + (int)puVar29) + 0x10) < puVar29;
            uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)puVar29) + 0x10) - (int)puVar29;
            bVar43 = (int)uVar19 < 0;
            bVar42 = uVar19 == 0;
            bVar12 = POPCOUNT(uVar19 & 0xff);
            goto LAB_1070_019d;
          }
          goto LAB_1070_01a9;
        }
      }
      *unaff_SI = *unaff_SI + 0x1070 +
                  (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
    }
LAB_1070_01fc:
    puVar35 = (uint *)((int)(uint *)in_EDI + 0x4f);
    *puVar35 = *puVar35 | (uint)puVar17;
    if (*puVar35 != 0) {
code_r0x10700203:
      puVar22 = (uint *)in_EDI;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
      bVar12 = in((uint *)puVar8);
      *(byte *)puVar22 = bVar12;
      puVar35 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar35,(uint *)puVar8);
LAB_1070_0207:
      puVar22 = (uint *)puVar8;
      cVar10 = (char)puVar17;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(char *)0xc02 = *(char *)0xc02 + (char)((uint)puVar17 >> 8);
      pbVar55 = (byte *)((int)puVar18 + (int)unaff_SI) + 1;
      bVar12 = *pbVar55;
      bVar9 = (byte)((uint)puVar27 >> 8);
      *pbVar55 = *pbVar55 + bVar9;
      puVar25 = (uint *)in_EDI;
      if (SCARRY1(bVar12,bVar9)) {
LAB_1070_0226:
        bVar44 = false;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),
                                   (byte)puVar17 | *(byte *)((int)puVar25 + 0x55));
        puVar35 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar35,puVar22);
      }
      else {
        bVar44 = *(byte *)((int)puVar18 + (int)unaff_SI) < bVar9;
        if (!SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),bVar9)) {
          puVar35 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar35,puVar22);
          uVar19 = (int)*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
          puVar17 = (uint *)CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                     ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                     *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) <
                                     unaff_SI,cVar10);
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
          goto LAB_1070_0226;
        }
      }
      uVar38 = (undefined2)((ulong)in_EDI >> 0x10);
      bVar12 = (byte)puVar17;
      if (!bVar44) {
        in_EDI = (uint *)CONCAT22(uVar38,(uint *)((int)puVar25 + 1));
        bVar41 = in(puVar22);
        *(byte *)puVar25 = bVar41;
        puVar35 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar35,puVar22);
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar12;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar12;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar12;
        pbVar55 = (byte *)((int)puVar27 + (int)puVar25 + 1) + 2;
        *pbVar55 = *pbVar55 + (char)puVar8;
        puVar17 = (uint *)CONCAT11((char)((uint)puVar17 >> 8),
                                   bVar12 & *(byte *)((int)puVar27 + (int)unaff_SI));
        bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
        bVar42 = bVar12 < bVar9;
        bVar44 = bVar12 == bVar9;
        if (!SBORROW1(bVar12,bVar9)) goto LAB_1070_0245;
        goto LAB_1070_0255;
      }
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar12;
      in_EDI = (uint *)CONCAT22(uVar38,(uint *)((int)puVar25 + 1));
      puVar8 = (uint *)CONCAT22((uint)(byte)((ulong)puVar8 >> 0x18) << 8,puVar22);
LAB_1070_028f:
      puVar22 = (uint *)puVar8;
      cVar10 = (char)puVar17;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(char *)(puVar18 + 0x601) = (char)puVar18[0x601] + (char)((ulong)puVar8 >> 0x18);
      *(byte *)((int)puVar18 + (int)unaff_SI) =
           *(byte *)((int)puVar18 + (int)unaff_SI) + (char)((uint)puVar17 >> 8);
      ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] =
           ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] + (char)((ulong)puVar8 >> 8);
      bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
      bVar9 = (byte)((uint)puVar27 >> 8);
      bVar45 = bVar12 == bVar9;
      if (!SBORROW1(bVar12,bVar9)) {
        pbVar33 = (byte *)((int)unaff_SI + 1);
        out((byte)*unaff_SI,puVar22);
        pbVar34 = *(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10);
        uVar19 = (int)pbVar34 - (int)pbVar33;
        *(uint *)pbVar33 =
             *(int *)pbVar33 + 0x1070 +
             (uint)(*(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) < pbVar33);
        puVar17 = (uint *)(CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                    ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                    pbVar34 < pbVar33,cVar10) | 0x4345);
        bVar45 = puVar17 == (uint *)0x0;
        unaff_SI = (uint *)((int)unaff_SI + 3);
        out(*(undefined2 *)pbVar33,puVar22);
      }
      bVar42 = SBORROW1(bVar12,bVar9) && bVar12 < bVar9;
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar35,puVar22);
switchD_1070_1a22_caseD_88:
      puVar22 = (uint *)puVar8;
      if (bVar42 || bVar45) {
LAB_1070_031a:
        *(byte *)((int)puVar27 + (int)unaff_SI) =
             *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
        *(byte *)((int)puVar27 + (int)unaff_SI) =
             *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
        *(char *)puVar27 = (char)*puVar27 + (char)((uint)puVar22 >> 8);
        *(byte *)((int)puVar27 + (int)unaff_SI) =
             *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar22;
        unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10))
        ;
        if (!SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),(char)((uint)puVar27 >> 8)))
        goto LAB_1070_032b;
      }
      else {
        if (!bVar42) {
          puVar18 = (uint *)((int)puVar18 + 1);
          goto LAB_1070_02b8;
        }
LAB_1070_032b:
        puVar35 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar35,puVar22);
code_r0x1070032f:
        param_6 = (uint *)((uint)puVar17 & 0xff);
        *unaff_SI = *unaff_SI + 0x1070 +
                    (uint)(*(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI);
        pbVar55 = (byte *)((int)(uint *)in_EDI + 0x47);
        *pbVar55 = *pbVar55 | (byte)puVar17;
      }
      bVar44 = unaff_SI == (uint *)0xffff;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),in_stack_0000fff4);
      unaff_SI = (uint *)CONCAT11(in_stack_0000fff7,in_stack_0000fff6);
      puVar18 = (uint *)CONCAT11(in_stack_0000fff9,in_stack_0000fff8);
      puVar27 = (uint *)CONCAT11(in_stack_0000fffd,in_stack_0000fffc);
      puVar25 = (uint *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe);
      puVar8 = (uint *)CONCAT22(puVar53,puVar25);
      puVar17 = puVar54;
      if (bVar44) {
code_r0x1070033f:
        cVar10 = (char)puVar17;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
        ((byte *)((int)puVar27 + (int)unaff_SI))[3] =
             ((byte *)((int)puVar27 + (int)unaff_SI))[3] + (char)((uint)puVar17 >> 8);
        pbVar55 = (byte *)((int)puVar18 + (int)(uint *)in_EDI);
        bVar12 = *pbVar55;
        *pbVar55 = *pbVar55 + cVar10;
        if (SCARRY1(bVar12,cVar10)) goto LAB_1070_0360;
LAB_1070_0350:
        if (!SBORROW1(*(byte *)((int)puVar18 + (int)unaff_SI),(char)((uint)puVar27 >> 8))) {
          puVar35 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar35,puVar25);
          goto LAB_1070_0355;
        }
        in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)param_1_00);
        puVar18 = param_2_00;
        goto code_r0x10700365;
      }
LAB_1070_03ab:
      puVar25 = (uint *)puVar8;
      puVar22 = (uint *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      cVar10 = (char)puVar17;
      puVar35 = puVar22;
      uVar19 = (uint)(*(uint **)((byte *)((int)puVar27 + (int)puVar22) + 0x10) < puVar22);
      bVar44 = 0xef8f < *puVar35 || CARRY2(*puVar35 + 0x1070,uVar19);
      *puVar35 = *puVar35 + 0x1070 + uVar19;
      in_stack_00000000 = (uint *)CONCAT22(0x1070,puVar53);
      puVar18 = (uint *)((int)puVar18 + 1);
      bVar42 = (int)((ulong)puVar8 >> 0x10) == 1;
      unaff_SI = unaff_SI + 1;
      out((byte)*puVar22,puVar25);
LAB_1070_03bb:
      if (bVar44 || bVar42) goto code_r0x1070041f;
      goto code_r0x107003bd;
    }
LAB_1070_0266:
    *(byte *)((int)puVar27 + (int)unaff_SI) =
         *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
    pbVar55 = (byte *)((int)puVar27 + (int)(uint *)in_EDI) + 0xc02;
    *pbVar55 = *pbVar55 + (char)puVar17;
    *(byte *)((int)puVar18 + (int)unaff_SI) =
         *(byte *)((int)puVar18 + (int)unaff_SI) + (char)((uint)puVar17 >> 8);
    ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] =
         ((byte *)((int)puVar27 + (int)unaff_SI))[0x10] + (char)((ulong)puVar8 >> 8);
code_r0x10700271:
    puVar22 = (uint *)puVar8;
    bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
    bVar9 = (byte)((uint)puVar27 >> 8);
    bVar45 = SBORROW1(bVar12,bVar9);
    bVar43 = (char)(bVar12 - bVar9) < '\0';
    bVar42 = bVar12 == bVar9;
    bVar44 = !bVar45;
    if (bVar44) {
      pbVar33 = (byte *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar22);
      pbVar34 = *(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10);
      uVar19 = (int)pbVar34 - (int)pbVar33;
      *(uint *)pbVar33 =
           *(int *)pbVar33 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) < pbVar33);
      iVar16 = (int)((ulong)puVar8 >> 0x10);
      puVar17 = (uint *)(CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                  ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U |
                                  pbVar34 < pbVar33,(char)puVar17) | 0x45);
      bVar45 = SBORROW2(iVar16,1);
      iVar16 = iVar16 + -1;
      puVar8 = (uint *)CONCAT22(iVar16,puVar22);
      bVar43 = iVar16 < 0;
      bVar42 = iVar16 == 0;
      unaff_SI = unaff_SI + 1;
      out(*pbVar33,puVar22);
    }
    puVar25 = (uint *)puVar8;
    puVar22 = (uint *)in_EDI;
    if ((bVar44 || bVar9 <= bVar12) && !bVar42) {
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
      bVar12 = in(puVar25);
      *(byte *)puVar22 = bVar12;
      goto LAB_1070_028f;
    }
    if (bVar43) {
LAB_1070_034c_1:
      unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10));
      goto LAB_1070_0350;
    }
    if (bVar45) {
      puVar18 = (uint *)((int)puVar18 + 1);
      param_1_00 = (uint *)CONCAT22(param_1_00._2_2_,puVar27);
      goto LAB_1070_0360;
    }
    bVar41 = (byte)puVar17;
    *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar41;
    *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + bVar41;
    pbVar55 = (byte *)((int)puVar27 + (int)unaff_SI);
    bVar12 = *pbVar55;
    *pbVar55 = *pbVar55 + bVar41;
    *(byte *)puVar22 = (byte)*puVar22 + bVar41 + CARRY1(bVar12,bVar41);
    bVar42 = SBORROW1((byte)*unaff_SI,bVar9);
    bVar44 = (byte)*unaff_SI == bVar9;
    puVar18 = (uint *)0x0;
    if (!bVar42) {
      puVar35 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar35,puVar25);
      bVar42 = *(uint **)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10) < unaff_SI;
code_r0x1070030c:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar42;
      param_1_00 = (uint *)CONCAT22(param_1_00._2_2_,unaff_ES);
      bVar42 = SCARRY2((int)unaff_SI,1);
      bVar44 = unaff_SI == (uint *)0xffff;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),unaff_ES);
      puVar17 = param_6;
      puVar27 = param_3_00._2_2_;
      unaff_SI = param_1_00._2_2_;
      puVar18 = param_2_00;
      puVar8 = (uint *)CONCAT22(param_5,param_4);
    }
    puVar22 = (uint *)puVar8;
    if (bVar44) {
      *(byte *)((int)puVar27 + (int)unaff_SI) =
           *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar17;
      goto LAB_1070_031a;
    }
    bVar44 = false;
    if (!bVar42) goto code_r0x10700384;
code_r0x10700394:
    cVar10 = (char)puVar17;
    puVar25 = (uint *)puVar8;
    in_EBP = (uint *)ZEXT24(puVar18);
    if (bVar44) {
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(byte *)((int)puVar27 + (int)unaff_SI) = *(byte *)((int)puVar27 + (int)unaff_SI) + cVar10;
      *(char *)((int)puVar27 + 0xc03) = *(char *)((int)puVar27 + 0xc03) + (char)((ulong)puVar8 >> 8)
      ;
      *(byte *)((int)puVar27 + (int)unaff_SI) =
           *(byte *)((int)puVar27 + (int)unaff_SI) + (char)puVar8;
      unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar27 + (int)unaff_SI) + 0x10));
      bVar12 = *(byte *)((int)puVar18 + (int)unaff_SI);
      bVar9 = (byte)((uint)puVar27 >> 8);
      bVar44 = bVar12 < bVar9;
      bVar42 = bVar12 == bVar9;
      if (!SBORROW1(bVar12,bVar9)) goto LAB_1070_03ab;
      goto LAB_1070_03bb;
    }
  }
LAB_1070_0402:
  bVar12 = *(byte *)((int)(uint *)in_EBP + (int)unaff_SI);
  bVar9 = (byte)((uint)puVar27 >> 8);
  bVar44 = bVar12 == bVar9;
  if (SBORROW1(bVar12,bVar9)) {
    out((byte)*unaff_SI,puVar25);
    puVar35 = (uint *)((long)in_EDI + 1);
    bVar12 = in(puVar25);
    *(byte *)in_EDI = bVar12;
    bVar42 = true;
  }
  else {
    pbVar33 = (byte *)((int)unaff_SI + 1);
    out((byte)*unaff_SI,puVar25);
    pbVar34 = *(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10);
    uVar19 = (int)pbVar34 - (int)pbVar33;
    *(uint *)pbVar33 =
         *(int *)pbVar33 + 0x1070 +
         (uint)(*(byte **)((byte *)((int)puVar27 + (int)pbVar33) + 0x10) < pbVar33);
    puVar17 = (uint *)(CONCAT11(((int)uVar19 < 0) << 7 | (uVar19 == 0) << 6 | in_AF << 4 |
                                ((POPCOUNT(uVar19 & 0xff) & 1U) == 0) << 2 | 2U | pbVar34 < pbVar33,
                                (char)puVar17) | *(uint *)((int)(uint *)in_EDI + 0x53));
    bVar44 = puVar17 == (uint *)0x0;
    uVar5 = (long)*(int *)((int)(uint *)in_EBP + 0x67) * 0x656c;
    in_EBP = (uint *)(uVar5 & 0xffff);
    bVar42 = (long)(int)uVar5 != uVar5;
    puVar35 = in_EDI;
  }
  puVar18 = (uint *)in_EBP;
  puVar22 = (uint *)puVar35;
  if (!bVar44) {
    if (!bVar42) {
code_r0x1070041f:
      puVar48 = (undefined4 *)FUN_1070_13a3(0x107002ae,'\x01',(byte *)param_1_00);
      puVar18 = (uint *)FUN_1070_3041(0x1070,puVar48);
      return puVar18;
    }
switchD_1070_1a22_caseD_af:
    do {
      puVar18 = (uint *)in_EBP;
      puVar22 = (uint *)puVar35;
      bVar12 = (byte)puVar17 | 0xc4;
      puVar17 = (uint *)(uint)bVar12;
    } while ((char)bVar12 < '\x01');
  }
code_r0x10700478:
  uVar19 = puVar22[5];
  puVar18[-4] = puVar22[4];
  puVar18[-3] = uVar19;
  FUN_1070_25e6();
  puVar18 = (uint *)(*(code *)puVar18[-4])();
  return puVar18;
LAB_1070_2013:
  puVar35 = unaff_SI;
  unaff_SI = (uint *)((int)unaff_SI + 1);
  if ((byte)*puVar35 == bVar12) goto LAB_1070_1fc7;
  if ((byte)*puVar35 == 0) {
LAB_1070_2032:
    puVar18[-4] = (uint)puVar25;
    if (puVar18[-5] == 0xffff) {
      puVar18[-5] = (uint)puVar25;
    }
    uVar19 = puVar18[-5] - (int)puVar22;
    if (uVar19 != 0 && (int)puVar22 <= (int)puVar18[-5]) {
      uVar19 = 0;
    }
    puVar18[-7] = uVar19;
    puVar22 = (uint *)(puVar18[-5] - (int)puVar27);
    if ((int)puVar18[-5] < (int)puVar27) {
      puVar22 = (uint *)0x0;
    }
    puVar18[-6] = (uint)puVar22;
    return puVar22;
  }
  goto LAB_1070_2013;
}


