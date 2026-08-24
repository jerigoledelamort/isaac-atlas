
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0070d3f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  char *pcVar14;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *piVar15;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  undefined4 local_1c8 [11];
  float local_19c;
  float local_198;
  char *local_194;
  char *local_190;
  char local_189;
  undefined1 local_188 [24];
  undefined1 local_170 [24];
  undefined1 local_158 [24];
  undefined1 local_140 [24];
  undefined1 local_128 [24];
  undefined1 local_110 [24];
  undefined1 local_f8 [24];
  undefined1 local_e0 [44];
  undefined1 local_b4 [24];
  char *local_9c [4];
  undefined4 local_8c;
  uint local_88;
  char *local_84 [4];
  undefined4 local_74;
  uint local_70;
  char *local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [24];
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afc928;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar9 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x385) != '\0') {
    FUN_00407f10(local_24);
    puVar9 = puStack_20;
  }
  puStack_20 = puVar9;
  local_189 = '\x01';
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  FUN_0040ccd0(&DAT_00b1d644,4);
  FUN_0040ccd0("Close",5);
  local_19c = 15.0;
  if (*(int *)(param_1 + 0x394) == -100) {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x22;
    local_28 = 0x2f;
    builtin_strncpy(local_3c[0],"gfx/grid/door_downpour_mirror.anm2",0x23);
    local_14 = 0;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar16 = local_28 + 1;
      pcVar14 = local_3c[0];
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(local_3c[0] + -4);
        uVar16 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
LAB_0070d535:
          local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar16);
    }
    *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 0x10;
    FUN_0040ccd0("Break",5);
    FUN_0040ccd0("Break",5);
    FUN_0040ccd0("Closed",6);
    goto LAB_0070eb83;
  }
  if (*(int *)(param_1 + 0x394) == -0x65) {
    if (DAT_00c71678[0x60c3] == 1) {
      local_74 = 0;
      local_70 = 0xf;
      local_84[0] = (char *)0x0;
      local_84[0] = (char *)FUN_0040cf00();
      local_74 = 0x28;
      local_70 = 0x2f;
      builtin_strncpy(local_84[0],"gfx/grid/door_mines_mineshaft_light.anm2",0x29);
      local_14 = 1;
      FUN_0040bd50(local_84,1);
      local_14 = 0xffffffff;
      if (0xf < local_70) {
        uVar16 = local_70 + 1;
        pcVar14 = local_84[0];
        if (0xfff < uVar16) {
          pcVar14 = *(char **)(local_84[0] + -4);
          uVar16 = local_70 + 0x24;
          if ((char *)0x1f < local_84[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar14,uVar16);
      }
      local_74 = 0;
      local_70 = 0xf;
      local_84[0] = (char *)((uint)local_84[0] & 0xffffff00);
    }
    else {
      local_8c = 0;
      local_88 = 0xf;
      local_9c[0] = (char *)0x0;
      local_9c[0] = (char *)FUN_0040cf00();
      local_8c = 0x27;
      local_88 = 0x2f;
      builtin_strncpy(local_9c[0],"gfx/grid/door_mines_mineshaft_dark.anm2",0x28);
      local_14 = 2;
      FUN_0040bd50(local_9c,1);
      local_14 = 0xffffffff;
      if (0xf < local_88) {
        uVar16 = local_88 + 1;
        pcVar14 = local_9c[0];
        if (0xfff < uVar16) {
          pcVar14 = *(char **)(local_9c[0] + -4);
          uVar16 = local_88 + 0x24;
          if ((char *)0x1f < local_9c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar14,uVar16);
      }
      local_8c = 0;
      local_88 = 0xf;
      local_9c[0] = (char *)((uint)local_9c[0] & 0xffffff00);
    }
    *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 0x20;
    if (*(int *)(param_1 + 8) == 4) {
      local_189 = '\0';
      FUN_0040ccd0("Collapse",8);
      FUN_0040ccd0("Collapsed",9);
    }
    goto LAB_0070eb83;
  }
  iVar13 = *(int *)(param_1 + 0x15c);
  if (iVar13 == 7) {
LAB_0070e8c5:
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (char *)0x0;
    local_6c[0] = (char *)FUN_0040cf00();
    local_5c = 0x15;
    local_58 = 0x1f;
    builtin_strncpy(local_6c[0],"gfx/door_sparkle.anm2",0x16);
    local_14 = 3;
    FUN_0040bd50(local_6c,1);
    local_14 = 0xffffffff;
    if (0xf < local_58) {
      uVar16 = local_58 + 1;
      pcVar14 = local_6c[0];
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(local_6c[0] + -4);
        uVar16 = local_58 + 0x24;
        if ((char *)0x1f < local_6c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar16);
    }
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (char *)((uint)local_6c[0] & 0xffffff00);
LAB_0070e980:
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    if (*(int *)(DAT_00c71678[0x60c0] + 0x1d18) == 0x10) {
      local_3c[0] = (char *)FUN_0040cf00();
      local_2c = 0x2a;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/grid/door_08_holeinwall _darkroom.anm2",0x2b);
      local_14 = 4;
      FUN_0040bd50(local_3c,1);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar16 = local_28 + 1;
        pcVar14 = local_3c[0];
        if (0xfff < uVar16) {
          pcVar14 = *(char **)(local_3c[0] + -4);
          uVar16 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar14,uVar16);
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
    }
    else {
      local_3c[0] = (char *)FUN_0040cf00();
      local_2c = 0x20;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/grid/Door_08_HoleInWall.anm2",0x21);
      local_14 = 5;
      FUN_0040bd50(local_3c,0);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar16 = local_28 + 1;
        pcVar14 = local_3c[0];
        if (0xfff < uVar16) {
          pcVar14 = *(char **)(local_3c[0] + -4);
          uVar16 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar14,uVar16);
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
      FUN_0040bf30(0,*(int *)(DAT_00c71678[0x60c0] + 0x1d18) * 0x13c + DAT_00c71678[0x60c0] + 0x1e24
                  );
      FUN_0040c000(extraout_ECX_15);
    }
    iVar13 = DAT_00c71678[0x60c0];
    uVar1 = *(undefined4 *)(iVar13 + 0x72d0);
    uVar2 = *(undefined4 *)(iVar13 + 0x72d4);
    uVar3 = *(undefined4 *)(iVar13 + 0x72d8);
    uVar4 = *(undefined4 *)(iVar13 + 0x72dc);
    uVar11 = *(undefined4 *)(iVar13 + 0x72f8);
    uVar5 = *(undefined4 *)(iVar13 + 0x72e0);
    uVar6 = *(undefined4 *)(iVar13 + 0x72e4);
    uVar7 = *(undefined4 *)(iVar13 + 0x72e8);
    uVar8 = *(undefined4 *)(iVar13 + 0x72ec);
    if ((undefined4 *)(param_1 + 0xe8) != local_1c8) {
      *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(iVar13 + 0x72f0);
      *(undefined4 *)(param_1 + 0xe8) = uVar1;
      *(undefined4 *)(param_1 + 0xec) = uVar2;
      *(undefined4 *)(param_1 + 0xf0) = uVar3;
      *(undefined4 *)(param_1 + 0xf4) = uVar4;
      *(undefined4 *)(param_1 + 0x110) = uVar11;
      *(undefined4 *)(param_1 + 0xf8) = uVar5;
      *(undefined4 *)(param_1 + 0xfc) = uVar6;
      *(undefined4 *)(param_1 + 0x100) = uVar7;
      *(undefined4 *)(param_1 + 0x104) = uVar8;
    }
    *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 2;
    local_19c = 0.0;
    goto LAB_0070eb83;
  }
  iVar12 = *(int *)(param_1 + 0x160);
  if ((((iVar12 == 7) || (iVar13 == 8)) || (iVar12 == 8)) || ((iVar13 == 0x1d || (iVar12 == 0x1d))))
  {
    if ((*(int *)(param_1 + 0x160) == 7) || ((iVar13 == 8 || (*(int *)(param_1 + 0x160) == 8))))
    goto LAB_0070e8c5;
    goto LAB_0070e980;
  }
  iVar13 = FUN_0070d360();
  if (iVar13 == 0) {
    cVar10 = FUN_005cd5f0(10);
    if ((cVar10 != '\0') ||
       (((uVar16 = FUN_00748490(), (uVar16 & 0x10) != 0 && (*(int *)(param_1 + 0x160) == 1)) &&
        (*(int *)(param_1 + 0x15c) == 1)))) {
      FUN_0040c340("gfx/grid/Door_04_SelfSacrificeRoomDoor.anm2");
      local_14 = 0xd;
      FUN_0040bd50(local_b4,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      cVar10 = FUN_0044bfb0(0x97);
      if ((cVar10 != '\0') || (*(int *)(param_1 + 0x18) == 1)) {
        uVar16 = 0;
        uVar11 = extraout_ECX_12;
        if (*(int *)(param_1 + 0xc0) != 0) {
          do {
            local_2c = 0;
            local_28 = 0xf;
            local_3c[0] = (char *)0x0;
            FUN_0040ccd0("gfx/grid/door_04_selfsacrificeroomdoor_nospikes.png",0x33);
            local_14 = 0xe;
            FUN_0040bf30(uVar16,local_3c);
            local_14 = 0xffffffff;
            uVar11 = extraout_ECX_13;
            if (0xf < local_28) {
              uVar17 = local_28 + 1;
              pcVar14 = local_3c[0];
              if (0xfff < uVar17) {
                pcVar14 = *(char **)(local_3c[0] + -4);
                uVar17 = local_28 + 0x24;
                if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) goto LAB_0070d535;
              }
              FUN_00aef15c(pcVar14,uVar17);
              uVar11 = extraout_ECX_14;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(param_1 + 0xc0));
        }
        FUN_0040c000(uVar11);
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 4;
      goto LAB_0070eb83;
    }
    cVar10 = FUN_005cd5f0(9);
    if (cVar10 != '\0') {
      FUN_0040c340("gfx/grid/Door_05_ArcadeRoomDoor.anm2");
      local_14 = 0xf;
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      FUN_0040ccd0("KeyClosed",9);
      FUN_0040ccd0(&DAT_00b1d644,4);
      FUN_0040ccd0("KeyOpen",7);
      FUN_0040c000(extraout_ECX);
      *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 1;
      goto LAB_0070eb83;
    }
    if (*(int *)(param_1 + 0x160) == 0x17) {
      FUN_0040c340("gfx/grid/Door_32_ExitDoor.anm2");
      local_14 = 0x10;
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      FUN_0040ccd0(&DAT_00b1d644,4);
      goto LAB_0070eb83;
    }
    cVar10 = FUN_005cd5f0(4);
    piVar15 = DAT_00c71678;
    if (cVar10 != '\0') {
      cVar10 = FUN_006f8120();
      if (((cVar10 == '\0') || (iVar13 = piVar15[0x60dc], iVar13 == *(int *)(param_1 + 0x394))) ||
         (iVar13 == piVar15[0x60c1])) {
        iVar13 = FUN_00740db0();
        if (((*(uint *)(iVar13 + 0x44) >> 0xb & 1) == 0) &&
           (iVar13 = FUN_00740bc0(*(undefined4 *)(param_1 + 0x394),0xffffffff),
           (*(uint *)(iVar13 + 0x44) >> 0xb & 1) == 0)) {
          FUN_0040c340("gfx/grid/Door_02_TreasureRoomDoor.anm2");
          local_14 = 0x13;
        }
        else {
          FUN_0040c340("gfx/grid/Door_02_TreasureRoomDoor_Devil.anm2");
          local_14 = 0x12;
        }
      }
      else {
        FUN_0040c340("gfx/grid/Door_31_TreasureRoomDoorGreed.anm2");
        local_14 = 0x11;
      }
LAB_0070dd51:
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      FUN_0040ccd0(&DAT_00b1d644,4);
      FUN_0040ccd0("KeyOpen",7);
      FUN_0040ccd0("KeyClosed",9);
      goto LAB_0070eb83;
    }
    cVar10 = FUN_005cd5f0(0x18);
    if (cVar10 != '\0') {
      FUN_0040c340("gfx/grid/Door_00x_PlanetariumDoor.anm2");
      local_14 = 0x14;
      goto LAB_0070dd51;
    }
    cVar10 = FUN_005cd5f0(0x11);
    piVar15 = DAT_00c71678;
    if (cVar10 != '\0') {
      FUN_0040c340("gfx/grid/Door_15_BossRushDoor.anm2");
      local_14 = 0x15;
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
LAB_0070e789:
      FUN_0040ccd0("Opened",6);
      goto LAB_0070eb83;
    }
    if ((*(int *)(param_1 + 0x394) == -8) || (DAT_00c71678[0x60c1] == -8)) {
      FUN_0040c340("gfx/grid/door_29_doortobluewomb.anm2");
      local_14 = 0x16;
      FUN_0040bd50(local_b4,0);
      local_14 = 0xffffffff;
      FUN_0040d040();
      uVar11 = extraout_ECX_09;
      if ((DAT_00c71678[0x60c1] == -8) && (uVar16 = 0, *(int *)(param_1 + 0xc0) != 0)) {
        do {
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (char *)0x0;
          FUN_0040ccd0("gfx/grid/door_29_doortobluewomb_blue.png",0x28);
          local_14 = 0x17;
          FUN_0040bf30(uVar16,local_3c);
          local_14 = 0xffffffff;
          uVar11 = extraout_ECX_10;
          if (0xf < local_28) {
            uVar17 = local_28 + 1;
            pcVar14 = local_3c[0];
            if (0xfff < uVar17) {
              pcVar14 = *(char **)(local_3c[0] + -4);
              uVar17 = local_28 + 0x24;
              if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) goto LAB_0070d535;
            }
            FUN_00aef15c(pcVar14,uVar17);
            uVar11 = extraout_ECX_11;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(param_1 + 0xc0));
      }
      FUN_0040c000(uVar11);
      goto LAB_0070e789;
    }
    if ((*(int *)(param_1 + 0x394) == -7) || (DAT_00c71678[0x60c1] == -7)) {
      FUN_0040c340("gfx/grid/Door_24_MegaSatanDoor.anm2");
      local_14 = 0x18;
      FUN_0040bd50(local_b4,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      FUN_0040ccd0("Closed",6);
      goto LAB_0070eb83;
    }
    if (*DAT_00c71678 == 9) {
      cVar10 = FUN_005cd5f0(5);
      iVar13 = piVar15[0x60c1];
      if ((((cVar10 != '\0') && (-1 < iVar13)) && (-1 < *(int *)(param_1 + 0x394))) ||
         ((*(int *)(param_1 + 0x394) == -9 || (iVar13 == -9)))) {
        FUN_0040c340("gfx/grid/door_30_HushDoor.anm2");
        local_14 = 0x19;
        FUN_0040bd50(local_54,1);
        local_14 = 0xffffffff;
        FUN_0040d040();
        FUN_0040ccd0("Closed",6);
        FUN_0040ccd0("Closed",6);
        FUN_0040ccd0("Opening",7);
        FUN_0040ccd0("Opening",7);
        goto LAB_0070eb83;
      }
    }
    cVar10 = FUN_005cd5f0(5);
    if (cVar10 == '\0') {
      cVar10 = FUN_005cd5f0(0xb);
      if (cVar10 != '\0') {
        iVar13 = FUN_00740db0();
        iVar12 = FUN_00740bc0(*(undefined4 *)(param_1 + 0x394),0xffffffff);
        iVar13 = *(int *)(iVar13 + 0x10);
        if (((iVar13 == 0) || (iVar12 = *(int *)(iVar12 + 0x10), iVar12 == 0)) ||
           (((*(int *)(iVar13 + 8) != 0xb || (*(int *)(iVar13 + 0x10) != 1)) &&
            ((*(int *)(iVar12 + 8) != 0xb || (*(int *)(iVar12 + 0x10) != 1)))))) {
          FUN_0040c340("gfx/grid/Door_03_AmbushRoomDoor.anm2");
          local_14 = 0x1c;
          FUN_0040bd50(local_140,1);
        }
        else {
          FUN_0040c340("gfx/grid/Door_09_BossAmbushRoomDoor.anm2");
          local_14 = 0x1b;
          FUN_0040bd50(local_128,1);
        }
        local_14 = 0xffffffff;
        FUN_0040d040();
        *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 8;
        goto LAB_0070eb83;
      }
      cVar10 = FUN_005cd5f0(0xe);
      if (cVar10 != '\0') {
        iVar13 = FUN_00740db0();
        if (((*(uint *)(iVar13 + 0x44) >> 0xb & 1) == 0) &&
           (iVar13 = FUN_00740bc0(*(undefined4 *)(param_1 + 0x394),0xffffffff),
           (*(uint *)(iVar13 + 0x44) >> 0xb & 1) == 0)) {
          FUN_0040c340("gfx/grid/Door_07_DevilRoomDoor.anm2");
          local_14 = 0x1e;
          FUN_0040bd50(local_158,1);
          local_14 = 0xffffffff;
          FUN_0040d040();
        }
        else {
          FUN_0040c340("gfx/grid/Door_02_TreasureRoomDoor_Devil.anm2");
          local_14 = 0x1d;
          FUN_0040bd50(local_170,1);
          local_14 = 0xffffffff;
          FUN_0040d040();
        }
        goto LAB_0070eb83;
      }
      cVar10 = FUN_005cd5f0(0xf);
      if (cVar10 != '\0') {
        FUN_0040c340("gfx/grid/Door_07_HolyRoomDoor.anm2");
        local_14 = 0x1f;
        FUN_0040bd50(local_b4,1);
        local_14 = 0xffffffff;
        FUN_0040d040();
        goto LAB_0070eb83;
      }
      piVar15 = *(int **)(*(int *)(piVar15[0x60c0] + 4) + 0x10);
      if ((piVar15 != (int *)0x0) && (*piVar15 == 0x23)) {
        FUN_0040c340("gfx/grid/Door_House.anm2");
        local_14 = 0x20;
        FUN_0040bd50(local_b4,0);
        local_14 = 0xffffffff;
        FUN_0040d040();
        iVar13 = FUN_0040b220(3);
        *(undefined1 *)(iVar13 + 0x74) = 0;
        iVar13 = FUN_0040b220(4);
        piVar15 = DAT_00c71678;
        *(undefined1 *)(iVar13 + 0x74) = 0;
        local_190 = *(char **)(piVar15[0x60c0] + 4);
        local_194 = (char *)FUN_00740bc0(*(undefined4 *)(param_1 + 0x394),0xffffffff);
        if ((local_190 == (char *)0x0) ||
           ((iVar13 = *(int *)(local_190 + 0x10), iVar13 == 0 || (*(int *)(iVar13 + 8) != 1)))) {
          iVar13 = -1;
        }
        else {
          iVar13 = *(int *)(iVar13 + 0x10);
        }
        if (((local_194 == (char *)0x0) || (iVar12 = *(int *)(local_194 + 0x10), iVar12 == 0)) ||
           (*(int *)(iVar12 + 8) != 1)) {
          local_198 = -NAN;
        }
        else {
          local_198 = *(float *)(iVar12 + 0x10);
        }
        if ((iVar13 == 0) || (local_198 == 0.0)) {
          uVar16 = 0;
          if (*(int *)(param_1 + 0xc0) != 0) {
            do {
              local_2c = 0;
              local_28 = 0xf;
              local_3c[0] = (char *)0x0;
              FUN_0040ccd0("gfx/grid/door_house_cracked.png",0x1f);
              local_14 = 0x21;
              FUN_0040bf30(uVar16,local_3c);
              local_14 = 0xffffffff;
              if (0xf < local_28) {
                uVar17 = local_28 + 1;
                pcVar14 = local_3c[0];
                if (0xfff < uVar17) {
                  pcVar14 = *(char **)(local_3c[0] + -4);
                  uVar17 = local_28 + 0x24;
                  if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) goto LAB_0070d535;
                }
                FUN_00aef15c(pcVar14,uVar17);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(param_1 + 0xc0));
          }
        }
        else {
          uVar16 = *(uint *)(local_190 + 0x44);
          if ((((uVar16 >> 10 & 1) != 0) || ((*(uint *)(local_194 + 0x44) >> 10 & 1) != 0)) ||
             (DAT_00c71678[0x60c3] == 2)) {
            uVar17 = 0;
            if (*(int *)(param_1 + 0xc0) != 0) {
              do {
                local_2c = 0;
                local_28 = 0xf;
                local_3c[0] = (char *)0x0;
                FUN_0040ccd0("gfx/grid/door_closet_red.png",0x1c);
                local_14 = 0x22;
                FUN_0040bf30(uVar17,local_3c);
                local_14 = 0xffffffff;
                if (0xf < local_28) {
                  uVar16 = local_28 + 1;
                  pcVar14 = local_3c[0];
                  if (0xfff < uVar16) {
                    pcVar14 = *(char **)(local_3c[0] + -4);
                    uVar16 = local_28 + 0x24;
                    if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) goto LAB_0070d535;
                  }
                  FUN_00aef15c(pcVar14,uVar16);
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < *(uint *)(param_1 + 0xc0));
              uVar16 = *(uint *)(local_190 + 0x44);
            }
            if ((((uVar16 >> 10 & 1) != 0) && ((*(uint *)(local_194 + 0x44) >> 10 & 1) == 0)) &&
               (DAT_00c71678[1] == 0)) {
              iVar13 = FUN_0040b220(3);
              *(undefined1 *)(iVar13 + 0x74) = 1;
              iVar13 = FUN_0040b220(4);
              *(undefined1 *)(iVar13 + 0x74) = 1;
            }
          }
        }
        if (local_198 == 2.8026e-45) {
          uVar11 = FUN_004238f0(0x3f800000);
          FUN_0040b220(0);
          FUN_004071f0(uVar11);
        }
        if (DAT_00c71678[1] == 1) {
          uVar11 = FUN_00435a80();
          FUN_0040b220(0);
          FUN_006831c0(uVar11);
        }
        iVar13 = *(int *)(param_1 + 0x164);
        *(bool *)(param_1 + 0x140) = iVar13 == 3;
        *(bool *)(param_1 + 0x141) = iVar13 == 2;
        FUN_0040c000(iVar13);
        goto LAB_0070eb83;
      }
      FUN_0040c340("gfx/grid/Door_01_NormalDoor.anm2");
      local_14 = 0x23;
      FUN_0040bd50(local_b4,0);
      local_14 = 0xffffffff;
      FUN_0040d040();
      piVar15 = DAT_00c71678;
      if (((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 10 & 1) == 0) &&
         (iVar13 = FUN_00740bc0(*(undefined4 *)(param_1 + 0x394),0xffffffff),
         piVar15 = extraout_ECX_00, (*(uint *)(iVar13 + 0x44) >> 10 & 1) == 0)) {
        cVar10 = FUN_005cd5f0(2);
        if (cVar10 != '\0') {
          local_190 = "gfx/grid/door_00_shopdoor.png";
          piVar15 = extraout_ECX_01;
          goto LAB_0070e56f;
        }
        cVar10 = FUN_005cd5f0(0x14);
        if (cVar10 != '\0') {
          local_190 = "gfx/grid/door_02b_chestroomdoor.png";
          piVar15 = extraout_ECX_02;
          goto LAB_0070e56f;
        }
        cVar10 = FUN_005cd5f0(0xc);
        if (cVar10 != '\0') {
          local_190 = "gfx/grid/door_13_librarydoor.png";
          piVar15 = extraout_ECX_03;
          goto LAB_0070e56f;
        }
        cVar10 = FUN_005cd5f0(0x15);
        if (cVar10 != '\0') {
          local_190 = "gfx/grid/door_00_diceroomdoor.png";
          piVar15 = extraout_ECX_04;
          goto LAB_0070e56f;
        }
        cVar10 = FUN_005cd5f0(0xd);
        if (cVar10 != '\0') {
          local_190 = "gfx/grid/door_00_sacrificeroomdoor.png";
          piVar15 = extraout_ECX_05;
          goto LAB_0070e56f;
        }
        local_190 = (char *)FUN_0040d0c0();
        piVar15 = extraout_ECX_06;
        if (local_190 != (char *)0x0) goto LAB_0070e56f;
      }
      else {
        local_190 = "gfx/grid/door_00_reddoor.png";
LAB_0070e56f:
        uVar16 = 0;
        if (*(int *)(param_1 + 0xc0) != 0) {
          do {
            local_2c = 0;
            local_28 = 0xf;
            local_3c[0] = (char *)0x0;
            local_194 = local_190 + 1;
            pcVar14 = local_190;
            do {
              cVar10 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar10 != '\0');
            FUN_0040ccd0(local_190,(int)pcVar14 - (int)local_194);
            local_14 = 0x24;
            FUN_0040bf30(uVar16,local_3c);
            local_14 = 0xffffffff;
            piVar15 = extraout_ECX_07;
            if (0xf < local_28) {
              uVar17 = local_28 + 1;
              pcVar14 = local_3c[0];
              if (0xfff < uVar17) {
                pcVar14 = *(char **)(local_3c[0] + -4);
                uVar17 = local_28 + 0x24;
                if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) goto LAB_0070d535;
              }
              FUN_00aef15c(pcVar14,uVar17);
              piVar15 = extraout_ECX_08;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(param_1 + 0xc0));
        }
      }
      FUN_0040c000(piVar15);
      FUN_0040ccd0("KeyClosed",9);
      FUN_0040ccd0("KeyOpen",7);
      goto LAB_0070eb83;
    }
    FUN_0040c340("gfx/grid/Door_10_BossRoomDoor.anm2");
    local_14 = 0x1a;
    FUN_0040bd50(local_54,1);
    local_14 = 0xffffffff;
    FUN_0040d040();
    iVar13 = FUN_0040b430(&DAT_00b1ce2c);
    if (*(int *)(param_1 + 0x160) == 5) {
      *(undefined1 *)(iVar13 + 0x74) = 1;
      goto LAB_0070eb83;
    }
    goto LAB_0070db6f;
  }
  FUN_0040ccd0(&DAT_00b1d644,4);
  FUN_0040ccd0("KeyOpen",7);
  FUN_0040ccd0("KeyClosed",9);
  uVar11 = FUN_0070d360();
  switch(uVar11) {
  case 1:
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (char *)0x0;
    local_6c[0] = (char *)FUN_0040cf00();
    local_5c = 0x1b;
    local_58 = 0x1f;
    builtin_strncpy(local_6c[0],"gfx/grid/Door_Downpour.anm2",0x1c);
    local_14 = 6;
    FUN_0040bd50(local_6c,1);
    local_14 = 0xffffffff;
    if (0xf < local_58) {
      uVar16 = local_58 + 1;
      pcVar14 = local_6c[0];
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(local_6c[0] + -4);
        uVar16 = local_58 + 0x24;
        if ((char *)0x1f < local_6c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar16);
    }
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (char *)((uint)local_6c[0] & 0xffffff00);
    break;
  case 2:
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    local_3c[0] = (char *)FUN_0040cf00();
    local_2c = 0x18;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/grid/Door_Mines.anm2",0x19);
    local_14 = 7;
    FUN_0040bd50(local_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar16 = local_28 + 1;
      pcVar14 = local_3c[0];
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(local_3c[0] + -4);
        uVar16 = local_28 + 0x24;
        if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar16);
    }
    FUN_0040c340("gfx/grid/Door_Mines_Planks.anm2");
    local_14 = 8;
    FUN_0040bd50(local_e0,1);
    goto LAB_0070db14;
  case 3:
    cVar10 = FUN_0074f030();
    if (cVar10 == '\0') {
      FUN_0040c340("gfx/grid/Door_Mausoleum.anm2");
      local_14 = 10;
      FUN_0040bd50(local_f8,1);
      goto LAB_0070db14;
    }
    FUN_0040c340("gfx/grid/Door_Mausoleum_Alt.anm2");
    local_14 = 9;
    FUN_0040bd50(local_e0,1);
    local_14 = 0xffffffff;
    FUN_0040d040();
    iVar13 = FUN_0040b220(1);
    *(undefined1 *)(iVar13 + 0x74) = 1;
    iVar13 = FUN_0040b220(2);
    *(undefined1 *)(iVar13 + 0x74) = 0;
    iVar13 = FUN_0040b220(4);
    *(undefined1 *)(iVar13 + 0x74) = 0;
    *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 0x40;
    FUN_0040ccd0(&DAT_00b1d644,4);
    break;
  case 4:
    FUN_0040c340("gfx/grid/Door_MomsHeart.anm2");
    local_14 = 0xb;
    FUN_0040bd50(local_110,1);
    local_14 = 0xffffffff;
    FUN_0040d040();
    local_189 = '\0';
    if (DAT_00c71678[0x60c1] == -10) {
      FUN_0040ccd0("Disappear",9);
    }
    break;
  default:
    FUN_0040c340("gfx/grid/Door_01_NormalDoor.anm2");
    local_14 = 0xc;
    FUN_0040bd50(local_54,1);
LAB_0070db14:
    local_14 = 0xffffffff;
    FUN_0040d040();
  }
  if (*(int *)(param_1 + 0x160) != 0x1b) {
    iVar13 = FUN_0040b430("Background");
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x58) = 0x3f000000;
      *(undefined4 *)(iVar13 + 0x5c) = 0x3f000000;
      *(undefined4 *)(iVar13 + 0x60) = 0x3f000000;
      *(undefined4 *)(iVar13 + 100) = 0x3f19999a;
    }
    iVar13 = FUN_0040b430("Light");
    if (iVar13 != 0) {
LAB_0070db6f:
      *(undefined1 *)(iVar13 + 0x74) = 0;
    }
  }
LAB_0070eb83:
  iVar13 = FUN_009be080(0x17c,DAT_00c71678 + 0x6eaa,1);
  if (((((iVar13 != 0) || (DAT_00c71678[0x9961] == 0x18)) &&
       ((*(int *)(param_1 + 8) == 1 || (*(int *)(param_1 + 8) == 2)))) &&
      ((*(int *)(param_1 + 0x15c) != 9 && (*(int *)(param_1 + 0x160) != 9)))) &&
     ((cVar10 = FUN_0040cae0("KeyOpen",7), cVar10 != '\0' || (DAT_00c71678[0x9961] == 0x18)))) {
    iVar13 = FUN_0040bcd0("CoinClosed");
    if (iVar13 != 0) {
      FUN_0040ccd0("CoinClosed",10);
      FUN_0040ccd0("CoinOpen",8);
    }
    *(uint *)(param_1 + 0x3a0) = *(uint *)(param_1 + 0x3a0) | 1;
  }
  fVar18 = (*(float *)(param_1 + 0xe4) + 90.0) * 0.017453292;
  local_194 = (char *)fVar18;
  FUN_0041d520();
  pcVar14 = local_194;
  local_198 = fVar18;
  FUN_0041d540();
  *(float *)(param_1 + 0xd4) = (float)pcVar14 * local_19c;
  *(float *)(param_1 + 0xd8) = local_198 * local_19c;
  *(float *)(param_1 + 0x310) = (float)pcVar14 * local_19c;
  *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0xd8);
  if ((*(char *)(param_1 + 0x385) == '\0') && (local_189 != '\0')) {
    iVar13 = *(int *)(param_1 + 8);
    if (iVar13 == 2) {
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)0x0;
      FUN_0040ccd0("gfx/grid/door_16_doublelock.anm2",0x20);
      local_14 = 0x25;
      FUN_0040bd50(local_3c,1);
      if (0xf < local_28) {
        uVar16 = local_28 + 1;
        pcVar14 = local_3c[0];
        if (0xfff < uVar16) {
          pcVar14 = *(char **)(local_3c[0] + -4);
          uVar16 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar14)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar14,uVar16);
      }
    }
    else if (iVar13 == 3) {
      FUN_0040c340("gfx/grid/door_18_crackeddoor.anm2");
      local_14 = 0x26;
      FUN_0040bd50(local_b4,1);
      FUN_0040d040();
    }
    else if ((iVar13 == 4) || (iVar13 == 6)) {
      FUN_0040c340("gfx/grid/door_17_bardoor.anm2");
      local_14 = 0x27;
      FUN_0040bd50(local_188,1);
      local_14 = 0xffffffff;
      FUN_0040d040();
      FUN_0040ccd0("Closed",6);
    }
  }
  *(undefined1 *)(param_1 + 0x390) = 0;
  ExceptionList = local_1c;
  return;
}


