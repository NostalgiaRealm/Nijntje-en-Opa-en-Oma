
/* ==== FUN_1050_70f4 @ 1050:70f4 ==== 
 * signature: undefined __cdecl16far FUN_1050_70f4(void)
 * body: 1050:70f4-1050:72a6
 */

void __cdecl16far FUN_1050_70f4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  uVar9 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  local_4 = uVar1;
  DAT_1078_1ef2 = GETDEVICECAPS(0x13b0,0x5a);
  DELETEDC(0x13b0,local_4,uVar1,uVar9);
  uVar1 = 10;
  iVar2 = MULDIV(0x13b0,0x48,DAT_1078_1ef2);
  DAT_1078_0648 = -iVar2;
  DAT_1078_1ef4 = GETSTOCKOBJECT(0x13b0,7,uVar1);
  DAT_1078_1ef6 = GETSTOCKOBJECT(0x13b0,5);
  DAT_1078_1ef8 = GETSTOCKOBJECT(0x13b0,0xd);
  DAT_1078_1efa = LOADICON(0x13b0,0,0);
  uVar3 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0x26);
  DAT_1078_1efe = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1efc = (undefined2)uVar3;
  DAT_1078_1f00 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',9);
  DAT_1078_1f04 = FUN_1050_09f4(&UNK_1050_09b1,'\x01',0xb);
  DAT_1078_1f4c = FUN_1070_3924(0x272,(undefined2 *)&DAT_1078_1068,'\x01');
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_1f0e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1f0c = (undefined2)uVar3;
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_1f12 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1f10 = (undefined2)uVar3;
  uVar3 = FUN_1070_3924(0x3e2b,0x1050,'\x01');
  DAT_1078_1f16 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1078_1f14 = (undefined2)uVar3;
  DAT_1078_1f18 = (undefined4 *)FUN_1070_3924(0x3e2b,0x1050,'\x01');
  FUN_1050_3e94(DAT_1078_1f18,DAT_1078_1efa);
  DAT_1078_1f08 = FUN_1070_3924(0x272,(undefined2 *)&DAT_1078_1068,'\x01');
  puVar4 = local_104;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_07eb(0xf052,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x10781f1c,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_07eb(0xf053,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x10781f2c,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_104;
  FUN_1070_07eb(0xf054,(undefined1 *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_341e(0xf,(byte *)0x10781f3c,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1068_0a05(0xda5,0x1050,0xe08,0x1050,2,0x1050);
  return;
}


