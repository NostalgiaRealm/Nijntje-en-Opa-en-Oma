
/* ==== FUN_1018_3d23 @ 1018:3d23 ==== 
 * signature: undefined __cdecl16far FUN_1018_3d23(void)
 * body: 1018:3d23-1018:3d74
 */

void __cdecl16far FUN_1018_3d23(void)

{
  FUN_1070_288e();
  if (DAT_1078_1ead != '\0') {
    FUN_1018_3d75();
    MIDIOUTOPEN(0x1018,0,0,0,0,0,0,0xffff,(undefined2 *)&DAT_1078_1eb2);
    FUN_1018_3c55(0,0,0xc1,0,0x47,0);
    FUN_1018_3c55(0x7f,0,0x91,0,0x50,0);
  }
  return;
}


