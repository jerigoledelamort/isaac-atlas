
/* WARNING: Removing unreachable block (ram,0x00422956) */

int __thiscall FUN_00422830(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int *extraout_EDX;
  undefined8 uVar17;
  
  iVar15 = DAT_00c7169c;
  uVar17 = FUN_0082d030(0xffffffff);
  iVar16 = (int)((ulonglong)uVar17 >> 0x20);
  iVar6 = param_1 + (int)uVar17 * 0x3c;
  puVar14 = (uint *)(param_1 + 0x28 + (int)uVar17 * 0x3c);
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x20) {
    return 0x1e;
  }
  if (*(int *)(DAT_00c71678 + 0x2663c) == 0xd) {
    switch(param_2) {
    case 1:
      return 0x3c;
    case 2:
      return 0x2b;
    case 3:
      return 0x32;
    case 4:
      return 0x17;
    case 5:
      return 0x33;
    case 7:
      return 0xf;
    }
  }
  if ((iVar16 == 4) || (iVar16 == 5)) {
    switch(param_2) {
    case 6:
      return 0x59;
    case 8:
      return 0x58;
    case 10:
    case 0xb:
      return 0x28;
    case 0xc:
      goto switchD_00422915_caseD_c;
    }
  }
  else {
    switch(param_2) {
    case 6:
      return 6;
    case 8:
      if ((*(char *)(iVar15 + 0x6e) == '\0') &&
         ((*(int *)(iVar15 + 8) != 2 ||
          ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))
         ) {
        return 8;
      }
      return 0x19;
    case 10:
      iVar6 = 0x18;
      if (iVar16 == 1) {
        iVar6 = 0x27;
      }
      return iVar6;
    case 0xb:
      iVar6 = 0x36;
      if (iVar16 == 1) {
        iVar6 = 0x28;
      }
      return iVar6;
    case 0xc:
switchD_00422915_caseD_c:
      return 0x46;
    }
  }
  uVar7 = FUN_007e90f0();
  uVar8 = FUN_007e90f0();
  uVar9 = FUN_007e90f0();
  uVar10 = FUN_007e90f0();
  uVar11 = FUN_007e90f0();
  FUN_007e90f0();
  FUN_007e90f0();
  uVar12 = *puVar14;
  uVar1 = puVar14[1];
  uVar2 = puVar14[2];
  uVar3 = puVar14[3];
  if (((uVar7 & 1) == 0) &&
     ((*(char *)(iVar15 + 0x8e) != '\0' ||
      (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
       ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))))
  {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((uVar8 % 10 == 0) &&
     (((*(char *)(iVar15 + 0x51) != '\0' ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
      && (((((param_2 == 1 || (param_2 == 3)) || (param_2 == 5)) || (param_2 == 7)) &&
          ((param_3 != 4 && (param_3 != 5)))))))) {
    if ((uVar9 == (uVar9 / 10) * 10) && (cVar5 = FUN_00421720(0x16), cVar5 == '\0')) {
      **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x400000;
      return 0x16;
    }
    switch(param_2) {
    case 1:
      cVar5 = FUN_00421720(9);
      if (cVar5 == '\0') {
        **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x200;
        return 9;
      }
      break;
    case 3:
      cVar5 = FUN_00421720(10);
      if (cVar5 == '\0') {
        **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x400;
        return 10;
      }
      break;
    case 5:
      cVar5 = FUN_00421720(0xb);
      if (cVar5 == '\0') {
        **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x800;
        return 0xb;
      }
      break;
    case 7:
      cVar5 = FUN_00421720(0xc);
      if (cVar5 == '\0') {
        **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x1000;
        if (bVar4) {
          *(uint *)(*(int *)(param_1 + 0x8bc) + 4) = *(uint *)(*(int *)(param_1 + 0x8bc) + 4) | 0x40
          ;
        }
        iVar6 = 0xc;
        if (bVar4) {
          iVar6 = 0x26;
        }
        return iVar6;
      }
    }
  }
  iVar15 = *(int *)(iVar6 + 0x38);
  if (iVar15 != 0) {
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x22) {
      uVar7 = 1;
    }
    else if ((param_2 == 3) || (param_2 == 4)) {
      uVar7 = 0x32;
    }
    else if (param_2 == 5) {
      uVar7 = 0x19;
    }
    else {
      if (param_2 != 7) goto LAB_00422c80;
      uVar7 = 0x28;
    }
    if (uVar10 % uVar7 == 0) {
LAB_00422e07:
      return -iVar15;
    }
  }
LAB_00422c80:
  if ((((uVar11 == (uVar11 / 10) * 10) && (param_3 != 4)) && (param_3 != 5)) &&
     ((cVar5 = FUN_004217a0(6), cVar5 != '\0' && (cVar5 = FUN_00421720(0x17), cVar5 == '\0')))) {
    **(uint **)(param_1 + 0x8bc) = **(uint **)(param_1 + 0x8bc) | 0x800000;
    return 0x17;
  }
  param_2 = 0;
  do {
    if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar12 = uVar12 >> ((byte)uVar1 & 0x1f) ^ uVar12;
    uVar12 = uVar12 << ((byte)uVar2 & 0x1f) ^ uVar12;
    uVar12 = uVar12 >> ((byte)uVar3 & 0x1f) ^ uVar12;
    piVar13 = (int *)FUN_00422620(iVar6);
    if (piVar13 == (int *)0x0) {
      puVar14 = *(uint **)(iVar6 + 0x18);
      if (puVar14 != *(uint **)(iVar6 + 0x1c)) {
        do {
          uVar7 = *puVar14 >> 5;
          *(uint *)(*(int *)(param_1 + 0x8ac) + uVar7 * 4) =
               *(uint *)(*(int *)(param_1 + 0x8ac) + uVar7 * 4) & ~(1 << (*puVar14 & 0x1f));
          uVar7 = *puVar14;
          uVar8 = uVar7 >> 5;
          puVar14 = puVar14 + 5;
          *(uint *)(*(int *)(param_1 + 0x8bc) + uVar8 * 4) =
               *(uint *)(*(int *)(param_1 + 0x8bc) + uVar8 * 4) & ~(1 << (uVar7 & 0x1f));
        } while (puVar14 != *(uint **)(iVar6 + 0x1c));
      }
    }
    else {
      iVar16 = *piVar13;
      if (((iVar16 != 0x4a) || (*(int *)(DAT_00c71678 + 0x26584) != 0x24)) &&
         ((piVar13[3] < 0 ||
          (cVar5 = FUN_00929aa0(piVar13[3]), piVar13 = extraout_EDX, cVar5 != '\0')))) {
        iVar15 = piVar13[4];
        if (iVar15 == 0) {
          return iVar16;
        }
        goto LAB_00422e07;
      }
    }
    param_2 = param_2 + 1;
    if (9 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(4,"Failed to pick a boss room variant, defaulting to Monstro\n");
    }
  } while( true );
}


