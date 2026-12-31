
/* ==== FUN_1018_3a0f @ 1018:3a0f ==== 
 * signature: undefined2 __stdcall16far FUN_1018_3a0f(int param_1)
 * body: 1018:3a0f-1018:3a9d
 */

undefined2 __stdcall16far FUN_1018_3a0f(int param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uStack_1a;
  undefined2 *puStack_18;
  undefined2 local_6;
  
  local_6 = 0x3a1a;
  FUN_1070_288e();
  if (param_1 == 0) {
    uVar1 = FUN_1018_3aad();
    return uVar1;
  }
  puStack_18 = &local_6;
  uStack_1a = 0x1070;
  GETOBJECT();
  puStack_18 = (undefined2 *)0x3a4f;
  puVar3 = (undefined2 *)FUN_1070_25cc();
  uVar1 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar2 = (undefined2 *)puVar3;
  uStack_1a = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_1a;
  *puVar3 = 0x300;
  puVar2[1] = local_6;
  puStack_18 = (undefined2 *)&stack0xfffe;
  GETPALETTEENTRIES(0x1070,puVar2 + 2,uVar1,local_6,0);
  CREATEPALETTE(0x13b0,puVar2);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  puStack_18 = (undefined2 *)0x13b0;
  uStack_1a = 0x3aad;
  uVar1 = FUN_1070_25e6();
  return uVar1;
}


