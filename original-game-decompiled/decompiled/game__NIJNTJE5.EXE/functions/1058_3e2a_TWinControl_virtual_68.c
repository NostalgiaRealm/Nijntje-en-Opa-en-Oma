
/* ==== TWinControl_virtual_68 @ 1058:3e2a ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_68(undefined4 * param_1)
 * body: 1058:3e2a-1058:3e9f
 */

void __stdcall16far TWinControl_virtual_68(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar7 = FUN_1058_1ce2(param_1);
  uVar3 = (undefined2)(uVar7 >> 0x10);
  if ((int)uVar7 < 1) {
    puVar6 = (undefined2 *)0x1070;
    puVar8 = FUN_1070_0c01((char *)0x902,0x1078);
    *(undefined1 **)(puVar4 + 0xc) = (undefined1 *)puVar8;
    *(undefined2 *)((int)puVar4 + 0x32) = (int)((ulong)puVar8 >> 0x10);
  }
  else {
    piVar2 = FUN_1070_0bba((int)uVar7 + 1);
    *(int **)(puVar4 + 0xc) = piVar2;
    *(undefined2 *)((int)puVar4 + 0x32) = uVar3;
    FUN_1070_0be7((int *)CONCAT22(*(undefined2 *)((int)puVar4 + 0x32),*(int **)(puVar4 + 0xc)));
    puVar6 = (undefined2 *)&DAT_1078_1058;
    FUN_1058_1d02(param_1);
  }
  FUN_1058_1267();
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)(puVar6,param_1);
  return;
}


