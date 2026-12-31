
/* ==== FUN_1010_37a5 @ 1010:37a5 ==== 
 * signature: undefined __cdecl16far FUN_1010_37a5(undefined4 param_1, undefined4 param_2)
 * body: 1010:37a5-1010:3819
 */

/* WARNING: Removing unreachable block (ram,0x10103804) */

void __cdecl16far FUN_1010_37a5(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x37bd;
  FUN_1010_34b3(param_1);
  uStack_10 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1010_343c(param_1);
  FUN_1050_453d(param_2);
  uVar1 = unaff_CS;
  SETCLIPBOARDDATA(0x1050,unaff_CS);
  DAT_1078_0c28 = (undefined2 *)uVar1;
  puStack_e = (undefined1 *)0x13b0;
  uStack_10 = 0x3825;
  FUN_1010_346a(param_1);
  return;
}


