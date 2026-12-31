
/* ==== FUN_1068_2ed4 @ 1068:2ed4 ==== 
 * signature: char __stdcall16far FUN_1068_2ed4(undefined4 param_1)
 * body: 1068:2ed4-1068:2f33
 */

char __stdcall16far FUN_1068_2ed4(undefined4 param_1)

{
  int *piVar1;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 local_104 [257];
  char local_3;
  
  FUN_1068_2a96(param_1,'\x06');
  uVar2 = (undefined1)unaff_SS;
  uVar3 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1068_2de3(param_1,1,0,(undefined1 *)CONCAT13(uVar3,CONCAT12(uVar2,&local_3)));
  if (local_3 != '\x01') {
    piVar1 = (int *)((int)param_1 + 0xe);
    *piVar1 = *piVar1 + -1;
    FUN_1068_3c5d(param_1,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_104)));
    FUN_1068_2a05();
  }
  FUN_1068_2de3(param_1,1,0,(undefined1 *)CONCAT13(uVar3,CONCAT12(uVar2,&local_3)));
  return local_3;
}


