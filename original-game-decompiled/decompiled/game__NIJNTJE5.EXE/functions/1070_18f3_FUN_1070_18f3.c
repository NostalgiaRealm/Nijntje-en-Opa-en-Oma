
/* ==== FUN_1070_18f3 @ 1070:18f3 ==== 
 * signature: int __stdcall16far FUN_1070_18f3(void)
 * body: 1070:18f3-1070:19a7
 */

int __stdcall16far FUN_1070_18f3(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  bool bVar14;
  uint *in_stack_0000000a;
  char *in_stack_0000000c;
  int in_stack_00000010;
  char *in_stack_00000012;
  uint *in_stack_0000ffc8;
  undefined2 uVar15;
  uint *in_stack_0000ffcc;
  uint *in_stack_0000ffce;
  uint *in_stack_0000ffd2;
  uint *in_stack_0000ffd4;
  uint *in_stack_0000ffd6;
  uint *in_stack_0000ffd8;
  uint *in_stack_0000ffda;
  uint *in_stack_0000ffdc;
  undefined2 in_stack_0000ffde;
  uint *in_stack_0000ffe0;
  uint *in_stack_0000ffe2;
  uint *in_stack_0000ffe4;
  uint *in_stack_0000ffe6;
  
  uVar12 = (undefined2)((ulong)in_stack_00000012 >> 0x10);
  pcVar9 = (char *)in_stack_0000000c;
  pcVar11 = (char *)in_stack_00000012;
  uVar13 = (int)((ulong)in_stack_0000000c >> 0x10);
  while (in_stack_00000010 != 0) {
    while( true ) {
      if (in_stack_0000000a == (uint *)0x0) goto LAB_1070_191e;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      in_stack_0000000a = (uint *)((int)in_stack_0000000a + -1);
      puVar8 = in_stack_0000000a;
      pcVar10 = pcVar9;
      if (cVar3 == '%') break;
LAB_1070_191a:
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      in_stack_00000010 = in_stack_00000010 + -1;
      if (in_stack_00000010 == 0) goto LAB_1070_191e;
    }
    do {
      if (puVar8 == (uint *)0x0) goto LAB_1070_191e;
      pcVar9 = pcVar10 + 1;
      cVar3 = *pcVar10;
      in_stack_0000000a = (uint *)((int)puVar8 + -1);
      if (cVar3 == '%') goto LAB_1070_191a;
      puVar5 = (uint *)(pcVar10 + -1);
      if (cVar3 == '-') {
        if (in_stack_0000000a == (uint *)0x0) goto LAB_1070_191e;
        pcVar9 = pcVar10 + 2;
        in_stack_0000000a = puVar8 + -1;
      }
      in_stack_0000ffc8 = (uint *)CONCAT22((int)((ulong)in_stack_0000ffc8 >> 0x10),(uint *)0x1948);
      uVar4 = FUN_1070_19a8();
      uVar15 = (undefined2)((ulong)in_stack_0000ffc8 >> 0x10);
      puVar8 = in_stack_0000000a;
      pcVar10 = pcVar9;
    } while ((char)uVar4 == ':');
    if ((char)uVar4 == '.') {
      if (in_stack_0000000a == (uint *)0x0) break;
      pcVar9 = pcVar9 + 1;
      in_stack_0000000a = (uint *)((int)in_stack_0000000a + -1);
      FUN_1070_19a8();
    }
    in_stack_0000000c = (char *)CONCAT22(in_stack_0000000c._2_2_,pcVar9);
    in_stack_0000ffc8 = (uint *)CONCAT22(uVar15,in_stack_0000000a);
    FUN_1070_19f9(in_stack_0000ffc8,in_stack_0000ffcc,in_stack_0000ffce,in_stack_0000ffd2,
                  in_stack_0000ffd4,in_stack_0000ffd6,in_stack_0000ffd8,in_stack_0000ffda,
                  in_stack_0000ffdc,in_stack_0000ffde,in_stack_0000ffe0,in_stack_0000ffe2,
                  in_stack_0000ffe4,in_stack_0000ffe6);
    puVar6 = (uint *)in_stack_0000ffc8;
    puVar8 = (uint *)((int)puVar5 - (int)in_stack_0000000a);
    if (puVar5 < in_stack_0000000a) {
      puVar8 = (uint *)0x0;
    }
    puVar5 = in_stack_0000000a;
    pcVar10 = pcVar9;
    if (cVar3 == '-') {
      bVar14 = puVar6 < in_stack_0000000a;
      puVar6 = (uint *)((int)puVar6 - (int)in_stack_0000000a);
      if (bVar14) {
        in_stack_0000000a = (uint *)((int)in_stack_0000000a + (int)puVar6);
        puVar6 = (uint *)0x0;
      }
      for (; puVar5 = (uint *)0x0, in_stack_0000000a != (uint *)0x0;
          in_stack_0000000a = (uint *)((int)in_stack_0000000a + -1)) {
        pcVar2 = pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar2 = *pcVar1;
      }
    }
    puVar7 = (uint *)((int)puVar6 - (int)puVar8);
    if (puVar6 < puVar8) {
      puVar8 = (uint *)((int)puVar8 + (int)puVar7);
      puVar7 = (uint *)0x0;
    }
    for (; puVar8 != (uint *)0x0; puVar8 = (uint *)((int)puVar8 + -1)) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = ' ';
    }
    in_stack_00000010 = (int)puVar7 - (int)puVar5;
    if (puVar7 < puVar5) {
      puVar5 = (uint *)((int)puVar5 + in_stack_00000010);
      in_stack_00000010 = 0;
    }
    for (; puVar5 != (uint *)0x0; puVar5 = (uint *)((int)puVar5 + -1)) {
      pcVar2 = pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar2 = *pcVar1;
    }
    in_stack_0000000a = (uint *)((ulong)in_stack_0000ffc8 >> 0x10);
    uVar13 = in_stack_0000000c._2_2_;
  }
LAB_1070_191e:
  return (int)pcVar11 - (int)(char *)in_stack_00000012;
}


