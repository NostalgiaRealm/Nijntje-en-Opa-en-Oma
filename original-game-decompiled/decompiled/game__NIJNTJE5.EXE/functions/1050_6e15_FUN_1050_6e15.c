
/* ==== FUN_1050_6e15 @ 1050:6e15 ==== 
 * signature: undefined __cdecl16far FUN_1050_6e15(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1050:6e15-1050:6f3a
 */

void __cdecl16far
FUN_1050_6e15(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_1050_6c66(param_1,(undefined4 *)
                        CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,param_4)));
  puVar4 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c28 = (undefined4 *)&stack0xffea;
  puVar1 = (undefined2 *)((int)*puVar4 + 8);
  (*(code *)*puVar1)();
  uVar5 = FUN_1050_5a9e(puVar4);
  FUN_1050_1656(*(undefined4 *)((int)uVar5 + 0xf),param_2,param_3);
  FUN_1050_6382(puVar4,'\x01');
  puVar6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c28 = (undefined4 *)&stack0xffda;
  puVar1 = (undefined2 *)((int)*puVar6 + 8);
  puVar7 = puVar6;
  (*(code *)*puVar1)();
  puVar8 = (undefined4 *)puVar7;
  puVar7 = (undefined4 *)FUN_1050_5a9e(puVar6);
  uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar2 = (undefined4 *)puVar7;
  *(undefined2 *)((int)puVar2 + 0x17) = 0xc6;
  *(undefined2 *)((int)puVar2 + 0x19) = 0x88;
  FUN_1050_1656(*(undefined4 *)((int)puVar2 + 0xf),0,0);
  FUN_1050_0fdf(*(undefined4 *)((int)puVar2 + 7),-1,0xff);
  FUN_1050_1b6d(puVar7,puVar4,0,0);
  FUN_1050_6cff(param_1,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10),(undefined4 *)puVar6,
                (int)((ulong)puVar6 >> 0x10),param_6);
  DAT_1078_0c28 = puVar8;
  FUN_1070_3953(puVar6);
  return;
}


