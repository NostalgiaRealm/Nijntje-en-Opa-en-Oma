
/* ==== FUN_1018_3c55 @ 1018:3c55 ==== 
 * signature: undefined __stdcall16near FUN_1018_3c55(uint param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6)
 * body: 1018:3c55-1018:3d22
 */

void FUN_1018_3c55(uint param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  
  FUN_1070_288e();
  if (param_6 < 0) {
    param_5 = 0;
    param_6 = 0;
  }
  if ((0 < param_6) || ((-1 < param_6 && (0x7f < param_5)))) {
    param_6 = 0;
  }
  if (param_2 < 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if ((0 < param_2) || ((-1 < param_2 && (0x7f < param_1)))) {
    param_2 = 0;
  }
  uVar1 = FUN_1070_32db();
  FUN_1070_32db();
  uVar2 = FUN_1070_32db();
  MIDIOUTSHORTMSG(0x1070,uVar1 + param_3 + uVar2,
                  param_6 + param_4 + (uint)CARRY2(uVar1,param_3) + param_2 +
                  (uint)CARRY2(uVar1 + param_3,uVar2));
  return;
}


