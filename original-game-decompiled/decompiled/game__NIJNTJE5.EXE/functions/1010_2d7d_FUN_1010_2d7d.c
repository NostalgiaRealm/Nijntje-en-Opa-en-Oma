
/* ==== FUN_1010_2d7d @ 1010:2d7d ==== 
 * signature: undefined __stdcall16far FUN_1010_2d7d(undefined4 * param_1, int param_2)
 * body: 1010:2d7d-1010:2dc3
 */

void __stdcall16far FUN_1010_2d7d(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1070;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(int *)((int)puVar2 + 0xf9)) {
    *(int *)((int)puVar2 + 0xf9) = param_2;
    if (*(int *)((int)puVar2 + 0xf9) < *(int *)((int)puVar2 + 0xfb)) {
      uVar4 = 0x1010;
      FUN_1010_2dc4(param_1,*(int *)((int)puVar2 + 0xf9));
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(uVar4,param_1);
  }
  return;
}


