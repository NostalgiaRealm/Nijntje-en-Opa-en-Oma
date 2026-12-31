
/* ==== FUN_1068_30c8 @ 1068:30c8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1068_30c8(undefined4 param_1)
 * body: 1068:30c8-1068:3132;1068:3147-1068:3150
 */

undefined4 * __stdcall16far FUN_1068_30c8(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  undefined4 local_6;
  
  uStack_a = 0x30d0;
  FUN_1068_2f3e((int)&stack0xfffe);
  if ((undefined4 *)local_6 != (undefined4 *)0x0 || local_6._2_2_ != 0) {
    uStack_a = 0x30be;
    puStack_e = (undefined4 *)DAT_1078_0c28;
    DAT_1078_0c28 = &puStack_e;
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 1;
    puStack_c = &stack0xfffe;
    FUN_1068_2ffe((int)&stack0xfffe);
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) | 2;
    puVar1 = (undefined2 *)((int)*local_6 + 0x18);
    (*(code *)*puVar1)();
    *(byte *)((undefined4 *)local_6 + 6) = *(byte *)((undefined4 *)local_6 + 6) & 0xfd;
    FUN_1068_0bfa((undefined4 *)*(undefined4 *)((int)param_1 + 0x22),(undefined4 *)local_6,
                  local_6._2_2_);
    DAT_1078_0c28 = (undefined4 **)(undefined4 *)local_6;
  }
  return local_6;
}


