
/* ==== FUN_1020_3721 @ 1020:3721 ==== 
 * signature: undefined __stdcall16far FUN_1020_3721(void)
 * body: 1020:3721-1020:3782;1020:37a7-1020:37b8
 */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_1020_3721(void)

{
  code *pcVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *in_stack_0000000e;
  undefined4 *puStack0012;
  undefined2 uStack0014;
  int aiStack_6 [2];
  
  uVar7 = (undefined2)((ulong)*in_stack_0000000e >> 0x10);
  iVar5 = (int)*in_stack_0000000e;
  iVar5 = (uint)*(byte *)((uint)*(byte *)(iVar5 + 1) + iVar5 + 2) * 2;
  uVar7 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  puVar6 = (undefined4 *)in_stack_0000000e;
  if (*(int *)((int)puVar6 + 10) == -1) {
    aiStack_6[1] = 0x37b5;
    (*(code *)*(undefined2 *)(iVar5 + 0x378b))();
  }
  else {
    if (*(int *)(puVar6 + 4) != -0x8000) {
      aiStack_6[1] = *(int *)(puVar6 + 4);
    }
    iVar3 = -*(int *)(iVar5 + 0x3783);
    *(undefined2 *)((int)aiStack_6 + iVar3) = unaff_SS;
    pcVar1 = (code *)*(undefined2 *)(iVar5 + 0x378b);
    puVar4 = (undefined1 *)((int)aiStack_6 + iVar3);
    *(undefined2 *)((int)aiStack_6 + iVar3) = 0x375d;
    (*pcVar1)();
    *(undefined2 *)(puVar4 + -2) = uStack0014;
    *(undefined4 **)(puVar4 + -4) = puStack0012;
    if (*(int *)((int)puVar6 + 10) == -2) {
      puVar2 = (undefined2 *)(*(int *)(puVar6 + 2) + (int)*_puStack0012);
      uVar7 = puVar2[1];
      pcVar1 = (code *)*puVar2;
      *(undefined2 *)(puVar4 + -6) = 0x1020;
      *(undefined2 *)(puVar4 + -8) = 0x3781;
      (*pcVar1)();
    }
    else {
      uVar7 = *(undefined2 *)((long)(puVar6 + 2) + 2);
      pcVar1 = *(code **)(puVar6 + 2);
      *(undefined2 *)(puVar4 + -6) = 0x1020;
      *(undefined2 *)(puVar4 + -8) = 0x3772;
      (*pcVar1)();
    }
  }
  return;
}


