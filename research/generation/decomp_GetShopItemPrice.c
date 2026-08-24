
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_008151e0(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  char cVar7;
  
  if (param_5 == 0) {
    iVar5 = FUN_009be6b0(0xab);
    iVar6 = FUN_009be080(0x2a0,DAT_00c71678 + 0x1baa8,1);
    cVar7 = iVar6 != 0;
    iVar6 = FUN_009be630(0xe);
    if (((iVar6 != 0) || (iVar6 = FUN_009be630(0x21), iVar6 != 0)) ||
       (((iVar5 != 0 && (cVar3 = FUN_00771550(0xab,0), cVar3 != '\0')) &&
        ((iVar5 = FUN_007cb6e0(0xab), 1 < iVar5 || (iVar5 = FUN_007e9020(2), iVar5 == 0))))))
    goto LAB_00815375;
LAB_008152fc:
    bVar2 = false;
  }
  else {
    cVar7 = FUN_007706e0(0x2a0,0);
    if ((*(int *)(param_5 + 0x13c0) != 0xe) && (*(int *)(param_5 + 0x13c0) != 0x21)) {
      cVar3 = FUN_00771550(0xab,0);
      if (cVar3 == '\0') goto LAB_008152fc;
      iVar5 = FUN_007cb6e0(0xab);
      if ((iVar5 < 2) && (iVar5 = FUN_007e9020(2), iVar5 != 0)) {
        bVar2 = false;
        goto LAB_00815377;
      }
    }
LAB_00815375:
    bVar2 = true;
  }
LAB_00815377:
  if (*(int *)(DAT_00c71678 + 0x18304) == -0xd) {
    if (300 < param_2) {
      if (param_2 != 0x15e) {
        return 5;
      }
      if ((cVar7 != '\0') && (!bVar2)) {
        return -5;
      }
      return 0xf;
    }
    if (param_2 == 300) {
      if ((cVar7 != '\0') && (!bVar2)) {
        return -5;
      }
      return 6;
    }
    if (param_2 != 10) {
      if (param_2 != 100) {
        return 5;
      }
      if ((cVar7 != '\0') && (!bVar2)) {
        iVar5 = FUN_007e9020(2);
        return -1 - (uint)(iVar5 != 0);
      }
      iVar5 = 0x1e;
      if ((-1 < (int)param_4) && (iVar5 = 0x1e, param_4 < 8)) {
        sVar1 = *(short *)(*(int *)(param_1 + 4) + 0x94 + param_4 * 2);
        if ((sVar1 == 0xc) || (sVar1 == 0xd)) {
          iVar5 = 0x32;
        }
        else if (sVar1 == 0xe) {
          iVar5 = FUN_007e9020(0x50);
          return iVar5 + 0x14;
        }
      }
      iVar5 = FUN_007e9020(iVar5 + -0xe);
      return iVar5 + 0xf;
    }
    if ((cVar7 != '\0') && (!bVar2)) {
      return -5;
    }
    if (param_3 == 4) {
      return 0xf;
    }
    if ((param_3 != 0xb) && (param_3 != 6)) {
      if (param_3 != 3) {
        return 5;
      }
      return 6;
    }
    return 8;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (((((iVar5 != 0xe) && (iVar5 != 0x16)) &&
       ((*(uint *)(*(int *)(param_1 + 4) + 0x44) >> 0xb & 1) == 0)) &&
      ((iVar5 != 5 ||
       (((*(uint *)(DAT_00c71678 + 0x1839c) & 0x20000) == 0 &&
        (iVar5 = FUN_009be630(0x21), iVar5 == 0)))))) && (param_4 != 0xfffffffe)) {
    if (param_2 == 10) {
      if ((param_3 == 1) || (param_3 == 2)) {
        if ((cVar7 != '\0') && (!bVar2)) {
          return -5;
        }
        return 3;
      }
    }
    else if (param_2 == 0x28) {
      if (param_3 == 4) {
LAB_008155cf:
        if ((cVar7 != '\0') && (!bVar2)) {
          return -5;
        }
        return 10;
      }
    }
    else if (param_2 == 0x1e) {
      if (param_3 == 2) goto LAB_008155cf;
    }
    else if (param_2 == 100) {
      iVar5 = FUN_0072fd10(param_3);
      if ((cVar7 != '\0') && (!bVar2)) {
        if (iVar5 != 0) {
          return -(int)*(short *)(iVar5 + 0x7c);
        }
        return -1;
      }
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(1,"[warn] Room::GetShopItemPrice: no config for collectible %d.\n",param_3);
      }
      iVar6 = (int)*(short *)(iVar5 + 0x7e);
      if (*(int *)(param_1 + 8) != 0xf) {
        return iVar6;
      }
      if (iVar6 != 0xf) {
        return iVar6;
      }
      if (*(short *)(iVar5 + 0x7c) != 2) {
        return 0xf;
      }
      return 0x1e;
    }
    if ((cVar7 != '\0') && (!bVar2)) {
      return -5;
    }
    return (uint)(param_2 == 0x45) * 2 + 5;
  }
  if (param_5 == 0) {
    cVar3 = FUN_0044bfb0(0xad);
  }
  else {
    cVar3 = FUN_00771550(0xad,0);
    if (((cVar3 == '\0') && (iVar5 = FUN_007cafe0(), iVar5 != 2)) &&
       (*(int *)(extraout_ECX + 0x13c0) != 0x27)) {
      cVar4 = FUN_00930680(0x70);
      cVar3 = '\0';
      if (cVar4 == '\0') goto LAB_008156ef;
    }
    cVar3 = '\x01';
  }
LAB_008156ef:
  if ((bVar2) && (cVar3 == '\0')) {
    cVar7 = '\x01';
  }
  if (param_2 == 100) {
    iVar6 = FUN_0072fd10(param_3);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"[warn] Room::GetShopItemPrice: no config for collectible %d.\n",param_3);
    }
    iVar5 = (*(short *)(iVar6 + 0x7c) < 2) - 2;
    if (cVar7 != '\0') {
      iVar6 = 0xf;
      if (iVar5 == -2) {
        iVar6 = 0x1e;
      }
      return iVar6;
    }
    if ((iVar6 != 0) && (cVar7 = FUN_005b1500(0,2), cVar7 != '\0')) {
      iVar5 = -10;
    }
  }
  else {
    iVar5 = -5;
    if (cVar7 != '\0') {
      return 5;
    }
  }
  return iVar5;
}


