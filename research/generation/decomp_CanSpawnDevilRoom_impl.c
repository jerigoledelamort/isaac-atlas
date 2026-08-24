
uint __fastcall FUN_00749830(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x26584) != 0x2c) {
    uVar5 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar1 = *param_1;
    uVar6 = *(uint *)(DAT_00c71678 + 0xc);
    uVar3 = FUN_006f9400();
    uVar4 = FUN_006f95a0();
    uVar7 = uVar1 + 1;
    if ((~uVar4 & (uVar3 | uVar5 | uVar6) & 2) == 0) {
      uVar7 = uVar1;
    }
    if ((((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) ||
        ((uVar5 = *(uint *)(DAT_00c71678 + 4), uVar5 != 4 && (uVar5 != 5)))) || (uVar7 != 8)) {
      uVar5 = FUN_0074ea50();
      if (((char)uVar5 == '\0') &&
         ((5 < *param_1 - 1 || (uVar5 = *(uint *)(DAT_00c71678 + 0x2654c) & 0x10000, uVar5 == 0))))
      {
        if ((*(int *)(DAT_00c71678 + 4) == 4) || (*(int *)(DAT_00c71678 + 4) == 5)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        uVar5 = uVar7 + 1;
        if (!bVar2) {
          uVar5 = uVar7;
        }
        if ((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) {
          if (uVar5 == 1) {
            if (*(int *)(DAT_00c71678 + 0x2663c) != 0x11) goto LAB_00749900;
          }
          else if ((8 < (int)uVar5) ||
                  (((uVar5 == 6 && (*(char *)(DAT_00c7169c + 0x50) == '\0')) &&
                   ((uVar5 = DAT_00c7169c, *(int *)(DAT_00c7169c + 8) != 2 ||
                    ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                     (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))))) goto LAB_00749900;
        }
        uVar1 = *(uint *)(param_1[param_1[0x60c5] * 0x2e + 9] + 0x38);
        uVar5 = uVar1 & 1;
        if ((uVar1 & 2) != 0) {
          uVar5 = uVar5 + 1;
        }
        uVar6 = uVar5 + 1;
        if ((uVar1 & 4) == 0) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6 + 1;
        if ((uVar1 & 8) == 0) {
          uVar5 = uVar6;
        }
        uVar6 = uVar5 + 1;
        if ((uVar1 & 0x10) == 0) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6 + 1;
        if ((uVar1 & 0x20) == 0) {
          uVar5 = uVar6;
        }
        uVar6 = uVar5 + 1;
        if ((uVar1 & 0x40) == 0) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6 + 1;
        if ((uVar1 & 0x80) == 0) {
          uVar5 = uVar6;
        }
        if (1 < uVar5) {
          return 1;
        }
      }
    }
  }
LAB_00749900:
  return uVar5 & 0xffffff00;
}


