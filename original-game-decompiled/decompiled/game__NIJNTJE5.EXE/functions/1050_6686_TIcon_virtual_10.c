
/* ==== TIcon_virtual_10 @ 1050:6686 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_10(undefined4 param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 1050:6686-1050:66c3
 */

void __stdcall16far TIcon_virtual_10(undefined4 param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_1050_21a8(param_3,1);
  uVar2 = CONCAT22(*param_2,((undefined2 *)param_2)[1]);
  uVar1 = FUN_1050_66f0(param_1);
  DRAWICON(0x1050,uVar1,uVar2);
  return;
}


