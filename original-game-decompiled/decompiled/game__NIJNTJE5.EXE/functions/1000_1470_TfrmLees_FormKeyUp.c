
/* ==== TfrmLees_FormKeyUp @ 1000:1470 ==== 
 * signature: undefined __stdcall16far TfrmLees_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:1470-1000:14d3;1000:14d6-1000:15cd;1000:15d0-1000:16c7;1000:16ca-1000:17b9
 */

void __stdcall16far TfrmLees_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3[0x68] + 0x1a) != '\0') {
    return;
  }
  if (DAT_1078_1ea9 == '\x03') {
    return;
  }
  if (DAT_1078_1ea9 == '\0') {
    uVar5 = FUN_1030_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_1eaa != '\0') {
        if (DAT_1078_1eaa == '\x01') {
          FUN_1000_1087(param_1);
          return;
        }
        if (DAT_1078_1eaa == '\x02') {
          FUN_1000_1087(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_1eaa == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_12fd(param_1);
      FUN_1000_0394(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1078_1e96 + 1) {
      uVar5 = FUN_1030_3183(puVar3[0x60]);
      if (((char)uVar5 != '\x02') && (cVar2 = FUN_1028_26f3(puVar3[0x61]), cVar2 == '\0')) {
        FUN_1000_1909(param_1);
      }
    }
    else {
      uVar5 = FUN_1030_3183(puVar3[0x60]);
      if (((char)uVar5 != '\x02') && (cVar2 = FUN_1028_26f3(puVar3[0x61]), cVar2 == '\0')) {
        FUN_1000_17f7(param_1);
      }
    }
    return;
  }
  if (DAT_1078_1ea9 == '\x01') {
    if (*param_3 != 0x20) {
      return;
    }
    uVar5 = FUN_1030_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_1eaa != '\0') {
        if (DAT_1078_1eaa == '\x01') {
          FUN_1000_1087(param_1);
          return;
        }
        if (DAT_1078_1eaa == '\x02') {
          FUN_1000_1087(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_1eaa == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_12fd(param_1);
      FUN_1000_0394(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1078_1e96 + 1) {
      uVar5 = FUN_1030_3183(puVar3[0x60]);
      if ((char)uVar5 == '\x02') {
        return;
      }
      cVar2 = FUN_1028_26f3(puVar3[0x61]);
      if (cVar2 != '\0') {
        return;
      }
      FUN_1000_1909(param_1);
      return;
    }
    uVar5 = FUN_1030_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    cVar2 = FUN_1028_26f3(puVar3[0x61]);
    if (cVar2 != '\0') {
      return;
    }
    FUN_1000_17f7(param_1);
    return;
  }
  if (DAT_1078_1ea9 != '\x02') {
    return;
  }
  iVar1 = *param_3;
  if (iVar1 == 0x20) {
    uVar5 = FUN_1030_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_1eaa != '\0') {
        if (DAT_1078_1eaa == '\x01') {
          FUN_1000_1087(param_1);
          return;
        }
        if (DAT_1078_1eaa == '\x02') {
          FUN_1000_1087(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_1eaa == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_12fd(param_1);
      FUN_1000_0394(param_1);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < DAT_1078_1e96 + 1) {
      uVar5 = FUN_1030_3183(puVar3[0x60]);
      if ((char)uVar5 == '\x02') {
        return;
      }
      cVar2 = FUN_1028_26f3(puVar3[0x61]);
      if (cVar2 != '\0') {
        return;
      }
      FUN_1000_1909(param_1);
      return;
    }
    uVar5 = FUN_1030_3183(puVar3[0x60]);
    if ((char)uVar5 == '\x02') {
      return;
    }
    cVar2 = FUN_1028_26f3(puVar3[0x61]);
    if (cVar2 != '\0') {
      return;
    }
    FUN_1000_17f7(param_1);
    return;
  }
  if (iVar1 == 0x27) {
    FUN_1000_1909(param_1);
    return;
  }
  if (iVar1 == 0x25) {
    FUN_1000_18ae(param_1);
    return;
  }
  if (iVar1 == 0x26) {
    FUN_1000_17ba(param_1);
    return;
  }
  if (iVar1 != 0x28) {
    return;
  }
  FUN_1000_17f7(param_1);
  return;
}


