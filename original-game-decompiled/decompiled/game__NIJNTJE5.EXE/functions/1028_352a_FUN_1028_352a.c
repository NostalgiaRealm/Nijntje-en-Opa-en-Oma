
/* ==== FUN_1028_352a @ 1028:352a ==== 
 * signature: undefined __stdcall16far FUN_1028_352a(undefined4 param_1)
 * body: 1028:352a-1028:358b
 */

void __stdcall16far FUN_1028_352a(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 unaff_SS;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_5a;
  undefined1 local_56 [80];
  undefined2 uStack_6;
  
  uStack_6 = 0x3535;
  FUN_1070_288e();
  GETPROFILESTRING(0x1070,0x4f,local_56,unaff_SS,0xafd,0x1078,0xafe,0x1078,0xaf6);
  local_5a = local_56;
  pcVar3 = FUN_1028_278d((int *)CONCAT22(unaff_SS,&local_5a));
  pcVar1 = (char *)pcVar3;
  iVar5 = (int)((ulong)pcVar3 >> 0x10);
  pcVar3 = FUN_1028_278d((int *)CONCAT22(unaff_SS,&local_5a));
  pcVar2 = (char *)pcVar3;
  iVar4 = (int)((ulong)pcVar3 >> 0x10);
  pcVar3 = FUN_1028_278d((int *)CONCAT22(unaff_SS,&local_5a));
  FUN_1028_2f2d(param_1,0,(char *)pcVar3,(int)((ulong)pcVar3 >> 0x10),pcVar2,iVar4,pcVar1,iVar5);
  return;
}


