
void __thiscall FUN_00740e10(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int **ppiVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_FS_OFFSET;
  bool bVar17;
  double dVar18;
  undefined1 local_46c [12];
  undefined1 local_460 [12];
  int local_454;
  undefined4 local_450;
  int local_44c;
  int local_448;
  undefined4 local_444;
  int local_440;
  int *local_43c;
  int *local_438;
  int local_434;
  uint *local_430;
  int *local_42c;
  uint local_428;
  undefined4 local_424;
  undefined4 local_420;
  int local_41c;
  int local_414;
  uint *local_410;
  uint local_40c [236];
  int local_5c [14];
  uint local_24;
  undefined1 *puStack_20;
  int local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00afdb9f;
  local_1c = *unaff_FS_OFFSET;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  *unaff_FS_OFFSET = (int)&local_1c;
  uVar6 = param_1[0x60b5];
  local_430 = param_2;
  local_428 = *param_1;
  local_410 = param_1;
  if (uVar6 == 0) {
    puStack_20 = &stack0xfffffffc;
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar6 = uVar6 >> ((byte)param_1[0x60b6] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)param_1[0x60b7] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)param_1[0x60b8] & 0x1f) ^ uVar6;
  param_1[0x60b5] = uVar6;
  iVar7 = (int)(local_428 * 10) / 3 + 5 + (uVar6 & 1);
  iVar11 = 0x14;
  if (iVar7 < 0x14) {
    iVar11 = iVar7;
  }
  local_414 = iVar11;
  if (((param_1[1] == 4) || (puVar2 = &stack0xfffffffc, param_1[1] == 5)) &&
     ((cVar3 = FUN_0074efd0(local_24), cVar3 != '\0' ||
      (cVar3 = FUN_0074ef70(), puVar2 = puStack_20, cVar3 != '\0')))) {
    local_414 = iVar11 + -3;
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  uVar6 = param_1[3];
  uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) {
    uVar6 = local_410[3];
    uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 4) != 0) {
      local_414 = local_414 + 4;
    }
  }
  else {
    dVar18 = (double)local_414;
    local_414 = 0x2d;
    if ((int)(dVar18 * 1.8) < 0x2d) {
      local_414 = (int)(dVar18 * 1.8);
    }
  }
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x15) {
    uVar6 = local_410[0x60b5];
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)local_410[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)local_410[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)local_410[0x60b8] & 0x1f) ^ uVar6;
    local_410[0x60b5] = uVar6;
    local_414 = uVar6 % 5 + 0x28;
  }
  else {
    uVar6 = local_410[0x60b5];
  }
  if (*local_410 == 0xc) {
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)local_410[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)local_410[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)local_410[0x60b8] & 0x1f) ^ uVar6;
    local_410[0x60b5] = uVar6;
    local_414 = uVar6 % 5 + 0x32;
  }
  uVar6 = *local_430;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar6 = uVar6 >> ((byte)local_430[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)local_430[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)local_430[3] & 0x1f) ^ uVar6;
  *local_430 = uVar6;
  if (*(int *)(DAT_00c71678 + 0x269c8) == 1) {
    local_414 = local_414 + 2 + (uVar6 & 1);
  }
  uVar6 = local_410[3];
  uVar12 = *(undefined4 *)(DAT_00c71678 + 0x26550);
  bVar4 = FUN_006f9400();
  bVar5 = FUN_006f95a0();
  if ((char)(~bVar5 & (bVar4 | (byte)uVar6 | (byte)uVar12)) < '\0') {
    iVar11 = (local_414 * 3) / 5;
    local_414 = 4;
    if (4 < iVar11) {
      local_414 = iVar11;
    }
  }
  local_430 = (uint *)0x0;
  uVar6 = local_410[3];
  local_40c[0] = (local_428 != 1) + 5;
  uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar9 = FUN_006f9400();
  uVar10 = FUN_006f95a0();
  puVar1 = local_410;
  uVar8 = local_40c[0];
  if ((~uVar10 & (uVar9 | uVar6 | uVar15) & 2) != 0) {
    uVar8 = (local_428 != 1) + 6;
  }
  uVar6 = uVar8 + 2;
  if (*local_410 != 0xc) {
    uVar6 = uVar8;
  }
  local_428 = uVar6;
  iVar11 = FUN_009be080(599,DAT_00c71678 + 0x1baa8,1);
  if (iVar11 != 0) {
    uVar6 = uVar6 + 1;
    local_428 = uVar6;
  }
  cVar3 = FUN_0074efd0();
  if ((cVar3 != '\0') || (cVar3 = FUN_0074ef70(), cVar3 != '\0')) {
    local_428 = uVar6 + 1;
  }
  uVar6 = puVar1[0x60b5];
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar6 = uVar6 >> ((byte)puVar1[0x60b6] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar1[0x60b7] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)puVar1[0x60b8] & 0x1f) ^ uVar6;
  puVar1[0x60b5] = uVar6;
  FUN_009adaf0(uVar6);
  local_14 = 0;
  uVar6 = *(uint *)(DAT_00c71678 + 0x26550);
  local_41c = *(int *)(DAT_00c71678 + 0x269c8);
  uVar15 = puVar1[3];
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  puVar1 = local_410;
  if (((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) &&
     (local_40c[0] = *local_410, (int)local_40c[0] < 9)) {
    if (local_41c == 1) {
      if ((local_40c[0] & 1) == 0) {
        local_424 = 0xf;
        local_41c = 10;
      }
      else {
        local_424 = 10;
        local_41c = 5;
      }
    }
    else if ((local_40c[0] & 1) == 0) {
      local_424 = 10;
      local_41c = 5;
    }
    else {
      local_424 = 5;
      local_41c = 1;
    }
  }
  else {
    local_40c[0] = *local_410;
    bVar17 = local_41c == 1;
    local_41c = (uint)bVar17 * 4 + 1;
    local_424 = 10;
    if (bVar17) {
      local_424 = 0xf;
    }
  }
  piVar16 = (int *)0x0;
  local_43c = (int *)0x0;
  local_438 = (int *)0x0;
  local_434 = 0;
  local_14._0_1_ = 1;
  local_42c = (int *)FUN_0082d030(0xffffffff);
  if (local_40c[0] == 0xc) {
    local_41c = 5;
    local_424 = 0xf;
    local_40c[0] = 1;
    do {
      if (local_40c[0] != 0xd) {
        local_420 = 0;
        FUN_0082ce40(&local_448,local_40c[0],1,0xd,0,0xffffffff,5,0xf,&local_420,0xffffffff,
                     0xffffffff);
        local_14._0_1_ = 2;
        FUN_00753390(piVar16,local_448,local_444,local_42c);
        local_14._0_1_ = 1;
        piVar16 = local_438;
        if (local_448 != 0) {
          uVar6 = (local_440 - local_448 >> 2) * 4;
          iVar11 = local_448;
          if (0xfff < uVar6) {
            iVar11 = *(int *)(local_448 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (local_448 - iVar11) - 4U) goto LAB_00741c6c;
          }
          FUN_00aef15c(iVar11,uVar6);
          local_448 = 0;
          local_444 = 0;
          local_440 = 0;
          piVar16 = local_438;
        }
      }
      local_40c[0] = local_40c[0] + 1;
    } while (local_40c[0] < 0x12);
  }
  else {
    local_420 = 0;
    uVar12 = FUN_0082ce40(local_460,local_42c,1,0xd,0,0xffffffff,local_41c,local_424,&local_420,
                          0xffffffff,0xffffffff);
    local_14._0_1_ = 3;
    FUN_007525e0(uVar12);
    local_14._0_1_ = 1;
    FID_conflict__Tidy();
    piVar16 = local_438;
  }
  if ((uint)((int)piVar16 - (int)local_43c >> 2) < 0x14) {
    local_41c = 1;
    local_424 = 0xf;
    if (*puVar1 == 0xc) {
      uVar6 = 1;
      piVar14 = local_43c;
      do {
        if (uVar6 != 0xd) {
          local_420 = 0;
          local_438 = piVar14;
          FUN_0082ce40(&local_454,uVar6,1,0xd,0,0xffffffff,1,0xf,&local_420,0xffffffff,0xffffffff);
          local_14._0_1_ = 4;
          FUN_00753390(local_43c,local_454,local_450,local_42c);
          local_14._0_1_ = 1;
          piVar14 = local_43c;
          if (local_454 != 0) {
            uVar15 = (local_44c - local_454 >> 2) * 4;
            iVar11 = local_454;
            if (0xfff < uVar15) {
              iVar11 = *(int *)(local_454 + -4);
              uVar15 = uVar15 + 0x23;
              if (0x1f < (local_454 - iVar11) - 4U) {
LAB_00741c6c:
                local_14._0_1_ = 1;
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar11,uVar15);
            local_454 = 0;
            local_450 = 0;
            local_44c = 0;
            piVar14 = local_43c;
          }
        }
        uVar6 = uVar6 + 1;
        piVar16 = local_438;
      } while (uVar6 < 0x12);
    }
    else {
      local_420 = 0;
      ppiVar13 = (int **)FUN_0082ce40(local_46c,local_42c,1,0xd,0,0xffffffff,1,0xf,&local_420,
                                      0xffffffff,0xffffffff);
      local_14._0_1_ = 5;
      if (&local_43c != ppiVar13) {
        local_42c = *ppiVar13;
        local_40c[0] = (int)ppiVar13[1] - (int)local_42c;
        if ((uint)(local_434 - (int)local_43c >> 2) < (uint)((int)local_40c[0] >> 2)) {
          FUN_006a0d30((int)local_40c[0] >> 2);
        }
        piVar16 = local_43c;
        memmove(local_43c,local_42c,local_40c[0]);
        piVar16 = (int *)((int)piVar16 + local_40c[0]);
        local_438 = piVar16;
      }
      local_14._0_1_ = 1;
      FID_conflict__Tidy();
    }
  }
  local_5c[0xc] = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  for (piVar14 = local_43c; piVar14 != piVar16; piVar14 = piVar14 + 1) {
    local_5c[*(int *)(*piVar14 + 0x48)] = local_5c[*(int *)(*piVar14 + 0x48)] + 1;
  }
  local_40c[0] = 0;
  uVar6 = 0;
  do {
    if (0 < local_5c[uVar6]) {
      if (0xc < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0042a030();
      }
      local_40c[uVar6 >> 5] = local_40c[uVar6 >> 5] | 1 << ((byte)uVar6 & 0x1f);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xd);
  uVar12 = *(undefined4 *)(DAT_00c71678 + 0x26550);
  uVar6 = puVar1[3];
  bVar4 = FUN_006f9400();
  bVar5 = FUN_006f95a0();
  if ((char)(~bVar5 & (bVar4 | (byte)uVar12 | (byte)uVar6)) < '\0') {
    local_40c[0] = local_40c[0] & 0xfffffff1;
  }
  FUN_007382c0();
  if (99 < local_430) {
    local_430 = (uint *)((int)local_430 + 1U);
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"failed to generate level too often, giving up\n");
  }
  local_430 = (uint *)((int)local_430 + 1U);
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"generate...\n");
}


