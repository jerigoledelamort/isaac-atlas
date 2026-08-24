
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071f630(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char *pcVar10;
  undefined4 extraout_ECX_05;
  uint uVar11;
  int iVar12;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  char local_45;
  char *local_44 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcc85;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_4c = *DAT_00c71678;
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    local_45 = '\x01';
  }
  else {
    local_45 = '\0';
  }
  uVar11 = DAT_00c71678[0x9954];
  uVar1 = DAT_00c71678[3];
  uVar4 = FUN_006f9400(local_14);
  uVar5 = FUN_006f95a0();
  iVar12 = local_4c;
  if (((~uVar5 & (uVar4 | uVar11 | uVar1) & 2) != 0) && (local_45 == '\0')) {
    iVar12 = local_4c + 1;
  }
  local_4c = DAT_00c71678[0x60c1];
  if (((iVar12 == 9) && (local_4c == -9)) || (*(int *)(local_50 + 0x18) == 1)) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x1a;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/VoidTrapdoor.anm2",0x1b);
    local_8 = 0;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar11 = local_18 + 1;
      pcVar10 = local_2c[0];
      if (0xfff < uVar11) {
        pcVar10 = *(char **)(local_2c[0] + -4);
        uVar11 = local_18 + 0x24;
        if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar10,uVar11);
    }
    *(undefined4 *)(local_50 + 8) = 1;
    goto LAB_0071feb0;
  }
  iVar2 = DAT_00c71678[0x60c0];
  if (*(int *)(iVar2 + 8) == 0x1b) {
    iVar12 = *(int *)(*(int *)(iVar2 + 4) + 0x10);
    if (iVar12 != 0) {
      local_1c = *(int *)(iVar12 + 0x10);
      if (local_1c == 1) {
        local_1c = 0;
        local_18 = 0xf;
        local_2c[0] = (char *)0x0;
        local_2c[0] = (char *)FUN_0040cf00();
        local_1c = 0x1f;
        local_18 = 0x1f;
        builtin_strncpy(local_2c[0],"gfx/grid/trapdoor_downpour.anm2",0x20);
        local_8 = 1;
        FUN_0040bd50(local_2c,1);
        local_8 = 0xffffffff;
        if (local_18 < 0x10) goto LAB_0071feb0;
        uVar11 = local_18 + 1;
        pcVar10 = local_2c[0];
        if (0xfff < uVar11) {
          pcVar10 = *(char **)(local_2c[0] + -4);
          uVar11 = local_18 + 0x24;
          if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        goto LAB_0071fb7a;
      }
      if (local_1c == 2) {
        local_1c = 0;
        local_18 = 0xf;
        local_2c[0] = (char *)0x0;
        local_2c[0] = (char *)FUN_0040cf00();
        local_1c = 0x1c;
        local_18 = 0x1f;
        builtin_strncpy(local_2c[0],"gfx/grid/trapdoor_mines.anm2",0x1d);
        local_8 = 2;
        FUN_0040bd50(local_2c,1);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar11 = local_18 + 1;
          pcVar10 = local_2c[0];
          if (0xfff < uVar11) {
            pcVar10 = *(char **)(local_2c[0] + -4);
            uVar11 = local_18 + 0x24;
            if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar10,uVar11);
        }
        if (1 < *(uint *)(local_50 + 0xc0)) {
          iVar12 = FUN_0040b220(1);
          *(undefined1 *)(iVar12 + 0x74) = 0;
        }
        FUN_0040a380("Closed",0);
        uVar6 = FUN_006eef60();
        uVar7 = FUN_00709df0(local_54);
        piVar8 = (int *)FUN_00428b20(1000,0x8b,uVar7,&DAT_00c7b640,0,0,uVar6);
        piVar8[0x114] = *(int *)(local_50 + 0x24);
        (**(code **)(*piVar8 + 0xc))();
        goto LAB_0071feb0;
      }
      local_1c = local_1c + -3;
      if (local_1c == 0) {
        local_18 = 0xf;
        local_2c[0] = (char *)0x0;
        local_2c[0] = (char *)FUN_0040cf00();
        local_1c = 0x20;
        builtin_strncpy(local_2c[0],"gfx/grid/trapdoor_mausoleum.anm2",0x21);
        local_8 = 3;
        goto LAB_0071f766;
      }
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x1e;
    local_18 = 0x1f;
    builtin_strncpy(local_2c[0],"gfx/grid/Door_11_TrapDoor.anm2",0x1f);
    local_8 = 4;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (local_18 < 0x10) goto LAB_0071feb0;
    uVar11 = local_18 + 1;
    pcVar10 = local_2c[0];
    if (0xfff < uVar11) {
      uVar11 = local_18 + 0x24;
      pcVar10 = *(char **)(local_2c[0] + -4);
      if ((char *)0x1f < local_2c[0] + (-4 - (int)*(char **)(local_2c[0] + -4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  else {
    if (((*(int *)(iVar2 + 8) != 5) ||
        (piVar8 = *(int **)(*(int *)(iVar2 + 4) + 0x10), *piVar8 != 0)) || (piVar8[4] != 0x58)) {
      if (((1 < iVar12 - 6U) || (local_45 != '\0')) &&
         (((iVar12 != 3 || (local_45 == '\0')) && (local_4c != -8)))) {
        local_34 = 0;
        local_30 = 0xf;
        local_44[0] = (char *)0x0;
        FUN_0040ccd0("gfx/grid/Door_11_TrapDoor.anm2",0x1e);
        local_8 = 9;
        FUN_0040bd50(local_44,1);
        local_8 = 0xffffffff;
        if (0xf < local_30) {
          uVar11 = local_30 + 1;
          pcVar10 = local_44[0];
          if (0xfff < uVar11) {
            pcVar10 = *(char **)(local_44[0] + -4);
            uVar11 = local_30 + 0x24;
            if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar10)) goto LAB_0071f7a4;
          }
          FUN_00aef15c(pcVar10,uVar11);
        }
        local_34 = 0;
        local_30 = 0xf;
        local_44[0] = (char *)((uint)local_44[0] & 0xffffff00);
        goto LAB_0071feb0;
      }
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (char *)0x0;
      local_2c[0] = (char *)FUN_0040cf00();
      local_1c = 0x1e;
      local_18 = 0x1f;
      builtin_strncpy(local_2c[0],"gfx/grid/Door_11_Wombhole.anm2",0x1f);
      local_8 = 6;
      FUN_0040bd50(local_2c,0);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar11 = local_18 + 1;
        pcVar10 = local_2c[0];
        if (0xfff < uVar11) {
          pcVar10 = *(char **)(local_2c[0] + -4);
          uVar11 = local_18 + 0x24;
          if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar10)) goto LAB_0071f7a4;
        }
        FUN_00aef15c(pcVar10,uVar11);
      }
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
      if (local_4c == -8) {
        local_44[0] = (char *)FUN_0040cf00();
        local_34 = 0x22;
        local_30 = 0x2f;
        builtin_strncpy(local_44[0],"gfx/grid/door_11_wombhole_blue.png",0x23);
        local_8 = 7;
        FUN_0040bf30(0,local_44);
        local_8 = 0xffffffff;
        uVar6 = extraout_ECX;
        if (0xf < local_30) {
          uVar11 = local_30 + 1;
          pcVar10 = local_44[0];
          if (0xfff < uVar11) {
            pcVar10 = *(char **)(local_44[0] + -4);
            pcVar9 = local_44[0] + (-4 - (int)pcVar10);
joined_r0x0071fe08:
            uVar11 = local_30 + 0x24;
            if ((char *)0x1f < pcVar9) {
LAB_0071f7a4:
              local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
LAB_0071fe0e:
          local_8 = 0xffffffff;
          FUN_00aef15c(pcVar10,uVar11);
          uVar6 = extraout_ECX_05;
        }
      }
      else {
        cVar3 = FUN_0074e9b0();
        if (cVar3 == '\0') {
          if (iVar12 == 7) {
            cVar3 = FUN_0074bac0();
            if (cVar3 == '\0') {
              FUN_0040c000(extraout_ECX_01);
              goto LAB_0071feb0;
            }
          }
          else if (((iVar12 != 6) &&
                   ((uVar6 = extraout_ECX_00, iVar12 != 5 ||
                    (iVar12 = FUN_0071f600(2), uVar6 = extraout_ECX_02, iVar12 == 0)))) ||
                  (iVar12 = FUN_00706940(), uVar6 = extraout_ECX_03, *(int *)(iVar12 + 0x80) != 2))
          goto LAB_0071fe18;
        }
        local_44[0] = (char *)FUN_0040cf00();
        local_34 = 0x1f;
        local_30 = 0x1f;
        builtin_strncpy(local_44[0],"gfx/grid/door_11_corpsehole.png",0x20);
        local_8 = 8;
        FUN_0040bf30(0,local_44);
        local_8 = 0xffffffff;
        uVar6 = extraout_ECX_04;
        if (0xf < local_30) {
          uVar11 = local_30 + 1;
          pcVar10 = local_44[0];
          if (0xfff < uVar11) {
            pcVar10 = *(char **)(local_44[0] + -4);
            pcVar9 = local_44[0] + (-4 - (int)pcVar10);
            goto joined_r0x0071fe08;
          }
          goto LAB_0071fe0e;
        }
      }
LAB_0071fe18:
      FUN_0040c000(uVar6);
      goto LAB_0071feb0;
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (char *)0x0;
    local_2c[0] = (char *)FUN_0040cf00();
    local_1c = 0x21;
    builtin_strncpy(local_2c[0],"gfx/grid/trapdoor_corpse_big.anm2",0x22);
    local_8 = 5;
LAB_0071f766:
    local_18 = 0x2f;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (local_18 < 0x10) goto LAB_0071feb0;
    uVar11 = local_18 + 1;
    pcVar10 = local_2c[0];
    if (0xfff < uVar11) {
      uVar11 = local_18 + 0x24;
      pcVar10 = *(char **)(local_2c[0] + -4);
      if ((char *)0x1f < local_2c[0] + (-4 - (int)*(char **)(local_2c[0] + -4))) goto LAB_0071f7a4;
    }
  }
LAB_0071fb7a:
  local_8 = 0xffffffff;
  FUN_00aef15c(pcVar10,uVar11);
LAB_0071feb0:
  *(undefined4 *)(local_50 + 0xc) = 0;
  FUN_0040a380("Closed",0);
  ExceptionList = local_10;
  return;
}


