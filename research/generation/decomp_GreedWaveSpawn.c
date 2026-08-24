
void __fastcall FUN_00816910(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  uint local_9c [5];
  undefined8 local_88;
  undefined4 local_80;
  int local_7c;
  uint local_78;
  int *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b016f0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar7 = 8;
  local_5c = 3;
  iVar2 = *DAT_00c71678;
  if (DAT_00c71678[0x9a72] == 2) {
    if (iVar2 == 3) {
      iVar7 = 7;
    }
    else if (iVar2 == 4) {
      iVar7 = 6;
    }
    if ((*(char *)(DAT_00c7169c + 0x142) == '\0') &&
       ((*(int *)(DAT_00c7169c + 8) != 2 ||
        ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    local_58 = iVar7 + -1;
    if (!bVar9) {
      local_58 = iVar7;
    }
    local_68 = 0x19;
    if (!bVar9) {
      local_68 = 0x1c;
    }
  }
  else {
    if (iVar2 == 1) {
      local_58 = 9;
    }
    else if (iVar2 == 2) {
      local_58 = 7;
    }
    else if (iVar2 == 3) {
      local_58 = 5;
    }
    else {
      local_58 = (iVar2 == 4) + 3;
    }
    local_68 = 0xf;
    local_5c = 0;
  }
  piVar8 = (int *)(param_1 + 0x724);
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 0x44);
  *puVar1 = *puVar1 & 0xfffffffe;
  local_64 = 8;
  local_6c = param_1;
  local_18 = uVar4;
  do {
    iVar7 = *piVar8;
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) != 1) {
        *(undefined4 *)(iVar7 + 0xc) = 1;
        FUN_0070ee40(uVar4);
        iVar2 = *(int *)(iVar7 + 0x15c);
        if (((((iVar2 == 7) || (iVar7 = *(int *)(iVar7 + 0x160), iVar7 == 7)) || (iVar2 == 8)) ||
            ((iVar7 == 8 || (iVar2 == 0x1d)))) || (iVar7 == 0x1d)) {
          FUN_0040ccd0(&DAT_00b1d644,4);
        }
      }
      if (*(int *)(*piVar8 + 8) == 8) {
        FUN_00710d90();
      }
    }
    piVar3 = DAT_00c71678;
    piVar8 = piVar8 + 1;
    local_64 = local_64 + -1;
  } while (local_64 != 0);
  local_7c = FUN_0082d030(0xffffffff);
  iVar7 = piVar3[0x60cd];
  local_70 = piVar3 + 0x6244;
  local_60 = 1;
  uVar4 = iVar7 + 1;
  local_54 = 10;
  uVar6 = -(uint)(uVar4 != 0) & uVar4;
  if (uVar6 < 0xc) {
    piVar3[0x60cd] = uVar6;
    if (uVar6 - 1 < 0xc) goto LAB_00816b00;
    local_78 = 0;
  }
  else {
    piVar3[0x60cd] = 0xc;
    uVar6 = 0xc;
LAB_00816b00:
    local_78 = piVar3[uVar6 + 0x60cd];
  }
  local_64 = 0x1b;
  local_80 = 0x1b;
  local_88 = 0x1b00000001;
  local_9c[0] = (piVar3[0x9a72] == 3) + 9;
  bVar9 = uVar4 < local_9c[0];
  if (piVar3[0x9a72] == 2) {
    switch(iVar7) {
    case 0:
    case 1:
    case 2:
    case 8:
switchD_00816b56_caseD_0:
      local_60 = 1;
      local_54 = 1;
      break;
    case 3:
    case 4:
    case 5:
    case 9:
switchD_00816b56_caseD_3:
      local_60 = 5;
      local_54 = 5;
      break;
    case 6:
    case 7:
    case 10:
switchD_00816b56_caseD_6:
      local_60 = 10;
      local_54 = 10;
    }
  }
  else {
    switch(iVar7) {
    case 0:
    case 1:
    case 2:
    case 9:
      goto switchD_00816b56_caseD_0;
    case 3:
    case 4:
    case 5:
    case 10:
      goto switchD_00816b56_caseD_3;
    case 6:
    case 7:
    case 8:
    case 0xb:
      goto switchD_00816b56_caseD_6;
    }
  }
  if (uVar4 < local_9c[0]) {
    *(int *)(local_6c + 0x723c) = (local_58 + iVar7) * 0x1e;
    local_5c = piVar3[0x9a72];
    local_58 = (local_5c == 2) + 1;
  }
  else {
    *(int *)(local_6c + 0x723c) = ((iVar7 + -6) * local_5c + local_68) * 0x1e;
    local_5c = piVar3[0x9a72];
    local_58 = (local_5c == 2) + 3;
  }
  if (local_5c == 3) {
    if (uVar4 != 9) {
      if (uVar4 == 0xb) {
        local_58 = local_58 + 3;
      }
      goto LAB_00816c08;
    }
    local_58 = local_58 + 1;
  }
  else {
LAB_00816c08:
    if (((uVar4 != (local_5c == 3) + 8) && (uVar4 != (local_5c == 3) + 10)) &&
       (uVar4 < (local_5c == 3) + 0xb)) goto LAB_00816c51;
  }
  *(undefined4 *)(local_6c + 0x723c) = 0xffffffff;
  local_5c = piVar3[0x9a72];
LAB_00816c51:
  uVar6 = (local_5c == 3) + 0xb;
  local_68 = 0;
  if (uVar4 != uVar6) {
    local_68 = local_58;
  }
  if (uVar4 < local_9c[0]) {
    if (local_7c == 0x18) {
      FUN_007e1e70(0x26,0x3da3d70a);
    }
    else {
      FUN_007e2280(0,0);
    }
  }
  else if (uVar4 == uVar6) {
    FUN_007e1e70(0x17,0x3da3d70a);
  }
  else if ((piVar3[1] == 4) || (piVar3[1] == 5)) {
    FUN_007e1e70(0x29,0x3da3d70a);
  }
  else {
    uVar5 = 9;
    if ((*(uint *)(*(int *)(local_6c + 4) + 0x44) >> 6 & 1) != 0) {
      uVar5 = 0x1a;
    }
    FUN_007e1e70(uVar5,0x3da3d70a);
  }
  piVar8 = DAT_00c71678;
  local_58 = local_68;
  if (local_68 != 0) {
    if ((DAT_00c71678[0x60e7] & 0x800U) != 0) {
      local_58 = local_68 + -1;
      DAT_00c71678[0x60e7] = DAT_00c71678[0x60e7] & 0xfffff7ff;
    }
  }
  iVar7 = piVar8[0x60dd];
  if ((0 < iVar7) && (iVar7 == (iVar7 / 3) * 3)) {
    local_58 = local_58 + 1;
  }
  piVar8 = piVar8 + 0x60dd;
  *piVar8 = *piVar8 + 1;
  local_68 = 0x367;
  FUN_00956780();
  FUN_0092dc30(local_68,0x3f800000,3,0,0x3f800000,0);
  local_9c[0] = 0;
  local_5c = *(undefined4 *)(*(int *)(*(int *)(local_6c + 4) + 0x10) + 0x48);
  if (local_78 != 0) {
    uVar6 = local_78 >> ((byte)local_88 & 0x1f) ^ local_78;
    uVar6 = uVar6 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar6;
    local_60 = FUN_0082c7d0(uVar6 >> ((byte)local_64 & 0x1f) ^ uVar6,0,local_7c,(-bVar9 & 6U) + 5,
                            local_5c,0,0xffffffff,local_60,local_54,local_9c,0xffffffff,0xffffffff);
    if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"Spawning greed mode wave from room variant %d.\n",
                   *(undefined4 *)(local_60 + 0xc));
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"Did not find wave level %d (greed mode).\n",uVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
}


