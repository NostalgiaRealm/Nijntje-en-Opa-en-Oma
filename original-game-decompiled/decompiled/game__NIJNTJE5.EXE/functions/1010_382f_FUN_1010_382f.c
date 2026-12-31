
/* ==== FUN_1010_382f @ 1010:382f ==== 
 * signature: undefined __cdecl16far FUN_1010_382f(undefined4 param_1, undefined4 * param_2)
 * body: 1010:382f-1010:38a5
 */

/* WARNING: Removing unreachable block (ram,0x10103890) */

void __cdecl16far FUN_1010_382f(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x3847;
  FUN_1010_34b3(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1010_343c(param_1);
  puVar1 = (undefined2 *)((int)*param_2 + 0x44);
  (*(code *)*puVar1)();
  uVar2 = unaff_CS;
  SETCLIPBOARDDATA(0x1010,unaff_CS);
  DAT_1078_0c28 = (undefined2 *)uVar2;
  FUN_1010_346a(param_1);
  return;
}


