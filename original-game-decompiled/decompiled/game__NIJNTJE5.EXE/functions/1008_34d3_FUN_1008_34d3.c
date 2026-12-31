
/* ==== FUN_1008_34d3 @ 1008:34d3 ==== 
 * signature: undefined __stdcall16far FUN_1008_34d3(undefined4 param_1)
 * body: 1008:34d3-1008:3850
 */

void __stdcall16far FUN_1008_34d3(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  
  FUN_1070_288e();
  uVar4 = FUN_1000_3a7e(&UNK_1000_3a75,'\x01',(byte *)0x10703437);
  DAT_1078_1d2a._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1078_1d2a._0_2_ = (undefined2)uVar4;
  uVar1 = FUN_1000_3d60(uVar4,'\x01',&UNK_1000_344c,&UNK_1000_3443);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x188),(char)uVar1);
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x10483454,(byte *)0x10483443);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 500),(char)uVar1);
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\0',
                        (byte *)0x10483460,(byte *)0x10483443);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1);
  uVar5 = FUN_1000_3c6f(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),0,0,
                        (byte *)0x10483468,(byte *)0x10483443);
  FUN_1010_2dc4((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(int)uVar5);
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x10103478,(byte *)0x10103443);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x198),(char)uVar1);
  uVar5 = FUN_1000_3c6f(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),1,0,
                        (byte *)0x1048348e,(byte *)0x1048347f);
  if ((int)uVar5 == 3) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1f0),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1ec),'\x01');
  }
  else {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1e8),'\x01');
  }
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x104834a1,(byte *)0x10483495);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1dc),(char)uVar1);
  uVar5 = FUN_1000_3c6f(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),2,0,
                        (byte *)0x104834a5,(byte *)0x10483495);
  if ((int)uVar5 == 3) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a8),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a4),'\x01');
  }
  else {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1a0),'\x01');
  }
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x104834b4,(byte *)0x104834af);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1b4),(char)uVar1);
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x104834a1,(byte *)0x104834af);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),(char)uVar1);
  uVar5 = FUN_1000_3c6f(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),1,0,
                        (byte *)0x104834c0,(byte *)0x104834af);
  if ((int)uVar5 == 3) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1cc),'\x01');
  }
  else if ((int)uVar5 == 2) {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1c0),'\x01');
  }
  else {
    FUN_1048_2a9e((undefined4 *)*(undefined4 *)(iVar2 + 0x1bc),'\x01');
  }
  uVar1 = FUN_1000_3d60(CONCAT22(DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a),'\x01',
                        (byte *)0x104834c7,(byte *)0x104834af);
  FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1d4),(char)uVar1);
  FUN_1070_3953((undefined4 *)
                CONCAT13((char)((uint)DAT_1078_1d2a._2_2_ >> 8),
                         CONCAT12((char)DAT_1078_1d2a._2_2_,(undefined2)DAT_1078_1d2a)));
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1dc));
  if (((char)uVar1 == '\0') &&
     (uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 0x1e0)), (char)uVar1 == '\0')) {
    FUN_1048_2763((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),'\x01');
    FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1e0),1);
  }
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 400),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c4),(char)uVar1 == '\0');
  uVar1 = FUN_1048_2724(*(undefined4 *)(iVar2 + 500));
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar2 + 0x1c8),(char)uVar1 == '\0');
  TfrmOptions_chkToetsenbordClick(param_1);
  TfrmOptions_chkMuisClick(param_1);
  return;
}


