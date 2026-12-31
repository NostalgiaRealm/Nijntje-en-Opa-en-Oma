
/* ==== FUN_1028_0a8b @ 1028:0a8b ==== 
 * signature: undefined __stdcall16far FUN_1028_0a8b(undefined4 * param_1)
 * body: 1028:0a8b-1028:0c9a
 */

void __stdcall16far FUN_1028_0a8b(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3 + 0x29) == '\0') {
    FUN_1028_078e(param_1);
    FUN_1058_2279(param_1);
  }
  else {
    if (*(int *)((int)puVar3 + 0xca) == 0) {
      FUN_1028_078e(param_1);
      puVar6 = (undefined2 *)&DAT_1078_1058;
      FUN_1058_2279(param_1);
      puVar7 = (undefined4 *)puVar3[0x31];
      puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
      cVar2 = (*(code *)*puVar1)((undefined2 *)&DAT_1078_1058,(undefined4 *)puVar7,
                                 (int)((ulong)puVar7 >> 0x10));
      if (cVar2 == '\0') {
        piVar4 = (int *)((int)puVar3 + 0xa3);
        uVar10 = uVar5;
        puVar7 = (undefined4 *)FUN_1050_5a9e(puVar3[0x31]);
        piVar9 = (int *)CONCAT22(uVar5,(int *)((int)puVar3 + 0xa3));
        puVar8 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar3 + 0x9f));
        puVar6 = (undefined2 *)0x1050;
        FUN_1050_1ae2(puVar8,piVar9,puVar7,(int *)CONCAT22(uVar10,piVar4));
      }
    }
    else {
      puVar6 = (undefined2 *)0x1040;
      FUN_1040_159d(*(undefined4 *)((int)puVar3 + 0xd1),*(int *)((int)puVar3 + 0xca) * 10);
      switch(*(undefined1 *)(puVar3 + 0x32)) {
      case 0:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0c9b(param_1);
        break;
      case 1:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0f6e(param_1);
        break;
      case 2:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0f6e(param_1);
        break;
      case 3:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0f6e(param_1);
        break;
      case 4:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0d18(param_1);
        break;
      case 5:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0d18(param_1);
        break;
      case 6:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_0d18(param_1);
        break;
      case 7:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_13fc(param_1);
        break;
      case 8:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_13fc(param_1);
        break;
      case 9:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_13fc(param_1);
        break;
      case 10:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_11d1(param_1);
        break;
      case 0xb:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_11d1(param_1);
        break;
      case 0xc:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_11d1(param_1);
        break;
      case 0xd:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_160c(param_1);
        break;
      case 0xe:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_160c(param_1);
        break;
      case 0xf:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_160c(param_1);
        break;
      case 0x10:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1836(param_1);
        break;
      case 0x11:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1836(param_1);
        break;
      case 0x12:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1836(param_1);
        break;
      case 0x13:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1a46(param_1);
        break;
      case 0x14:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1c66(param_1);
        break;
      case 0x15:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_20a4(param_1);
        break;
      case 0x16:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_1e85(param_1);
        break;
      case 0x17:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_22bd(param_1);
        break;
      case 0x18:
        puVar6 = (undefined2 *)0x1028;
        FUN_1028_24db(param_1);
      }
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(puVar6,param_1);
  }
  return;
}


