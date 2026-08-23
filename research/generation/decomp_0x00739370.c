Saved. Keys: Length

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00739370(int *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  byte bVar15;
  undefined1 uVar16;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint *extraout_ECX_09;
  uint *extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  uint *extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  uint *extraout_ECX_22;
  uint *extraout_ECX_23;
  uint extraout_EDX;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  bool bVar20;
  float10 fVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined4 in_stack_fffffe84;
  undefined4 in_stack_fffffe88;
  undefined4 uVar24;
  undefined4 uVar25;
  int local_14c;
  int *local_148;
  int *local_144;
  undefined4 local_13c;
  uint *local_138;
  uint local_134;
  uint local_130;
  uint *local_12c;
  uint *local_128;
  undefined1 local_124 [4];
  uint *local_120;
  undefined8 local_118;
  uint *local_110;
  undefined8 local_108;
  uint *local_100;
  uint *local_fc;
  uint *local_f8;
  int local_f4;
  uint *local_f0;
  uint local_ec;
  uint *local_e8;
  int local_e4;
  uint *local_e0;
  float local_dc;
  int *local_d8;
  uint *local_d4;
  uint *local_d0;
  char local_c9;
  undefined1 local_c8 [8];
  uint local_c0 [42];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar11 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd9e0;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_138 = (uint *)0x0;
  iVar7 = param_1[1];
  iVar8 = *param_1;
  local_e4 = param_2;
  local_13c = param_4;
  local_e0 = DAT_00c71678 + 0x6244;
  local_d8 = param_1;
  uVar22 = FUN_0082d030(0xffffffff,local_18);
  local_12c = (uint *)uVar22;
  local_134 = CONCAT31((int3)((ulonglong)uVar22 >> 0x28),1);
  local_130 = 0xffffffff;
  local_14c = -1;
  iVar3 = FUN_00706940();
  local_120 = (uint *)(iVar3 + 0x18);
  if ((*(char *)(iVar3 + 0x74) == '\0') || (iVar8 != 0xb)) {
    uVar10 = FUN_00422830(iVar8,iVar7,puVar11 + 0x6bdc);
    piVar4 = local_d8;
    puVar11 = (uint *)(local_d8 + 0x60b5);
    uVar6 = *puVar11;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
    *puVar11 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
    iVar7 = FUN_00739080();
    if (iVar7 == 0) {
LAB_007394ce:
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,
                   "[warn] could not find matching boss room (boss id: %d) for the current stage\n",
                   uVar10);
    }
    local_f0 = (uint *)FUN_009aef10(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38,0);
    if (local_f0 == (uint *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = *puVar11;
    local_d8[0x60c5] = local_d8[0x60b3];
    local_d8[0x60cc] = local_d8[0x60b3];
    in_stack_fffffe88 = 0x73952d;
    FUN_00738ab0(local_f0,iVar7,uVar6,local_f0,0);
    if (*local_d8 == 0xc) {
      iVar7 = FUN_007e9020(4);
      local_fc = (uint *)(iVar7 + 5);
      local_108 = 0;
      local_100 = (undefined4 *)0x0;
      local_8 = 1;
      FUN_00752980(extraout_ECX);
      puVar17 = (uint *)0x0;
      local_c0[4] = 0x3c;
      local_c0[5] = 0x2b;
      local_c0[6] = 0x32;
      local_c0[7] = 0x17;
      local_c0[0x28] = 0x1a;
      local_c0[8] = 0x43;
      local_c0[9] = 0x45;
      local_c0[10] = 0x3d;
      local_c0[0xb] = 0x39;
      local_c0[0xc] = 0x2c;
      local_c0[0xd] = 0x40;
      local_c0[0xe] = 0x38;
      local_c0[0xf] = 0x41;
      local_c0[0x10] = 0x2f;
      local_c0[0x11] = 0x2d;
      local_c0[0x12] = 0x2b;
      local_c0[0x13] = 0x32;
      local_c0[0x14] = 0x34;
      local_c0[0x15] = 9;
      local_c0[0x16] = 10;
      local_c0[0x17] = 0x12;
      local_c0[0x18] = 0x20;
      local_c0[0x19] = 0x24;
      local_c0[0x1a] = 0x1b;
      local_c0[0x1b] = 0xd;
      local_c0[0x1c] = 0xe;
      local_c0[0x1d] = 0x14;
      local_c0[0x1e] = 0x11;
      local_c0[0x1f] = 0x1c;
      local_c0[0x20] = 2;
      local_c0[0x21] = 1;
      local_c0[0x22] = 0x15;
      local_c0[0x23] = 3;
      local_c0[0x24] = 4;
      local_c0[0x25] = 0x22;
      local_c0[0x26] = 0x25;
      local_c0[0x27] = 0x1d;
      puVar18 = local_100;
      puVar13 = local_108._4_4_;
      do {
        if ((((puVar17 != (uint *)&DAT_00000037) && (puVar17 != (uint *)&DAT_0000003f)) &&
            (puVar17 != (uint *)&DAT_00000006)) && (puVar17 != (uint *)0x3e)) {
          puVar5 = local_c0 + 4;
          if (puVar5 != local_c0 + 0x29) {
            do {
              if ((uint *)*puVar5 == puVar17) break;
              puVar5 = puVar5 + 1;
            } while (puVar5 != local_c0 + 0x29);
          }
          local_d4 = local_c0 + 0x29;
          if (puVar5 == local_c0 + 0x29) {
            local_d4 = puVar17;
            if (puVar13 == puVar18) {
              FUN_0042c920(puVar13,&local_d4);
              puVar18 = local_100;
              puVar13 = local_108._4_4_;
            }
            else {
              *puVar13 = puVar17;
              local_108 = CONCAT44(puVar13 + 1,(int)local_108);
              puVar13 = puVar13 + 1;
            }
          }
        }
        puVar17 = (uint *)((int)puVar17 + 1);
      } while ((int)puVar17 < 0x46);
      iVar7 = (int)local_108;
      local_e8 = (uint *)((int)puVar13 - (int)local_108 >> 2);
      puVar18 = local_e8;
      while (puVar18 = (uint *)((int)puVar18 - 1), 0 < (int)puVar18) {
        uVar6 = *puVar11;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar6;
        uVar9 = 0;
        *puVar11 = uVar6;
        if (local_e8 != (uint *)0x0) {
          uVar9 = uVar6 % (uint)local_e8;
        }
        uVar10 = *(undefined4 *)((int)local_108 + (int)puVar18 * 4);
        local_e8 = (uint *)((int)local_e8 - 1);
        *(undefined4 *)((int)local_108 + (int)puVar18 * 4) =
             *(undefined4 *)((int)local_108 + uVar9 * 4);
        *(undefined4 *)((int)local_108 + uVar9 * 4) = uVar10;
      }
      local_e8 = (uint *)0x0;
      if (0 < (int)local_fc) {
        do {
          uVar6 = *puVar11;
          local_d4 = *(uint **)(iVar7 + (int)local_e8 * 4);
          if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          }
          uVar6 = uVar6 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar6;
          uVar6 = uVar6 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar6;
          *puVar11 = uVar6 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar6;
          iVar8 = FUN_00739080();
          if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(1,
                         "[warn] could not find matching boss room (boss id: %d) for the current stage\n"
                         ,local_d4);
          }
          local_f0 = (uint *)FUN_009aef10(*(undefined4 *)(iVar8 + 0x48),iVar8 + 0x38,1);
          if (local_f0 == (uint *)0x0) {
            if ((int)local_e8 < 5) {
              if (iVar7 == 0) {
                ExceptionList = local_10;
                return 0;
              }
              uVar6 = (int)local_100 - iVar7 & 0xfffffffc;
              iVar8 = iVar7;
              if (0xfff < uVar6) {
                iVar8 = *(int *)(iVar7 + -4);
                uVar6 = uVar6 + 0x23;
                if (0x1f < (iVar7 - iVar8) - 4U) goto LAB_00739809;
              }
              FUN_00aef15c(iVar8,uVar6);
              ExceptionList = local_10;
              return 0;
            }
            break;
          }
          uVar6 = *puVar11;
          local_d8[0x60c5] = local_d8[0x60b3];
          in_stack_fffffe88 = 0x7397ad;
          FUN_00738ab0(local_f0,iVar8,uVar6,local_f0,0);
          local_e8 = (uint *)((int)local_e8 + 1);
        } while ((int)local_e8 < (int)local_fc);
      }
      local_8 = 0xffffffff;
      if (iVar7 != 0) {
        uVar6 = ((int)local_100 - iVar7 >> 2) * 4;
        iVar8 = iVar7;
        if (0xfff < uVar6) {
          iVar8 = *(int *)(iVar7 + -4);
          uVar6 = uVar6 + 0x23;
          if (0x1f < (iVar7 - iVar8) - 4U) {
LAB_00739809:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar6);
        local_108 = 0;
        local_100 = (undefined4 *)0x0;
      }
    }
    puVar11 = DAT_00c71678;
    uVar6 = DAT_00c71678[0x9954];
    uVar9 = local_d8[3];
    uVar12 = FUN_006f9400();
    uVar14 = FUN_006f95a0();
    piVar4 = local_d8;
    if ((~uVar14 & (uVar12 | uVar6 | uVar9) & 2) == 0) {
      uVar10 = extraout_ECX_00;
      if (local_f0 == (uint *)0x0) goto LAB_00739a1e;
    }
    else {
      local_fc = (uint *)local_d8[0x60b5];
      uVar10 = FUN_00422830(*local_d8 + 1,local_d8[1],puVar11 + 0x6bdc);
      uVar6 = piVar4[0x60b5];
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar6;
      piVar4[0x60b5] = uVar6 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar6;
      iVar7 = FUN_00739080();
      if (iVar7 == 0) goto LAB_007394ce;
      local_f0 = (uint *)FUN_009aef10(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38,0);
      piVar4[0x60c5] = piVar4[0x60b3];
      if (local_f0 == (uint *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      in_stack_fffffe88 = 0x7399cc;
      FUN_00738ab0(local_f0,iVar7,piVar4[0x60b5],piVar4[0x60b3],0);
      piVar4[0x60b5] = (int)local_fc;
      piVar4[0x60b6] = 5;
      piVar4[0x60b7] = 9;
      piVar4[0x60b8] = 7;
      uVar10 = extraout_ECX_01;
    }
    FUN_009b1860(local_f0,uVar10);
    puVar11 = DAT_00c71678;
  }
  else {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), puVar11 = DAT_00c71678, DAT_00c8108c == -1)) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
      puVar11 = DAT_00c71678;
    }
    piVar4 = &DAT_00c81098;
    if ((uint)local_d8[0x60c3] < 3) {
      piVar4 = local_d8 + 0x5c35;
    }
    local_d8[0x60c5] = *piVar4;
  }
LAB_00739a1e:
  piVar4 = local_d8;
  puVar18 = local_120;
  local_fc = (uint *)0x8;
  FUN_004288a0(&local_108,&local_fc);
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (8 < (int)local_100[4])) ||
     (local_100 == (undefined4 *)*puVar18)) {
    uVar6 = piVar4[0x60b5];
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar6;
    local_c0[1] = 2;
    local_c0[2] = 5;
    uVar6 = uVar6 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar6;
    local_fc = (uint *)0xf;
    piVar4[0x60b5] = uVar6;
    puVar18 = (uint *)0x1;
    iVar7 = FUN_009be080(0x24d,puVar11 + 0x6eaa,1);
    if (iVar7 != 0) {
      puVar18 = (uint *)0x2;
    }
    iVar7 = 0;
    local_f0 = puVar18;
    do {
      local_d4 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)local_c0._4_8_ & 0x1f) ^ uVar6;
      uVar6 = uVar6 << (SUB81(local_c0._4_8_,4) & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)local_fc & 0x1f) ^ uVar6;
      in_stack_fffffe88 = 0xffffffff;
      in_stack_fffffe84 = 0;
      iVar8 = FUN_0082c7d0(uVar6,1,0,8,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,0xffffffff);
      iVar3 = FUN_009ae0e0(*(undefined4 *)(iVar8 + 0x48),iVar8 + 0x38);
      if (iVar3 == 0) {
        puVar11 = DAT_00c71678;
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        break;
      }
      in_stack_fffffe88 = 0x739b92;
      FUN_00738ab0(iVar3,iVar8,uVar6,extraout_ECX_02,0);
      iVar7 = iVar7 + 1;
      puVar11 = DAT_00c71678;
    } while (iVar7 < (int)local_f0);
  }
  piVar4 = local_d8;
  uVar6 = local_d8[0x60b5];
  puVar18 = (uint *)(local_d8 + 0x60b5);
  local_128 = puVar18;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
  local_fc = (uint *)(uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6);
  *puVar18 = (uint)local_fc;
  if (((*local_d8 < 7) ||
      ((*local_d8 < 9 && (cVar2 = FUN_0044bfb0(0x6e), puVar11 = DAT_00c71678, cVar2 != '\0')))) ||
     ((*piVar4 == 10 &&
      (((piVar4[1] == 0 && (cVar2 = FUN_0044bfb0(0xa1), puVar11 = DAT_00c71678, cVar2 != '\0')) ||
       ((*piVar4 == 10 &&
        ((piVar4[1] == 1 && (cVar2 = FUN_0044bfb0(0x9b), puVar11 = DAT_00c71678, cVar2 != '\0'))))))
      )))) {
    local_d4 = (uint *)0x2;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) != '\0') ||
        ((2 < (int)local_100[4] || (local_100 == (undefined4 *)*local_120)))) &&
       ((int)puVar11[0x99dd] < 3)) {
      if ((*(char *)(DAT_00c7169c + 0xe3) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((puVar11[0x998c] == 0 && (*(char *)((int)puVar11 + 0x26589) == '\0')))))) {
        local_dc = 1.4013e-45;
      }
      else {
        local_dc = 2.8026e-45;
      }
      if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((puVar11[0x998c] == 0 && (*(char *)((int)puVar11 + 0x26589) == '\0')))))) {
        local_e8 = (uint *)0x1;
      }
      else {
        local_e8 = (uint *)0x2;
      }
      if ((*(char *)(DAT_00c7169c + 0xe5) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((puVar11[0x998c] != 0 || (*(char *)((int)puVar11 + 0x26589) != '\0')))))) {
        local_dc = (float)((int)local_dc + 1);
      }
      if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((puVar11[0x998c] != 0 || (*(char *)((int)puVar11 + 0x26589) != '\0')))))) {
        local_e8 = (uint *)((int)local_e8 + 1);
      }
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar6;
      local_108 = 0x300000003;
      uVar6 = uVar6 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar6;
      local_f0 = (uint *)0x1a;
      *puVar18 = uVar6;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> 3 ^ uVar6;
      uVar6 = uVar6 << 3 ^ uVar6;
      uVar6 = uVar6 >> 0x1a ^ uVar6;
      local_130 = uVar6 % (uint)local_dc;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> 3 ^ uVar6;
      uVar6 = uVar6 << 3 ^ uVar6;
      local_d4 = (uint *)(uVar6 >> 0x1a ^ uVar6);
      uVar6 = local_130 + (uint)local_d4 % (uint)local_e8;
      if (local_d4 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      local_130 = (uint)local_d4 >> 3 ^ (uint)local_d4;
      local_130 = local_130 << 3 ^ local_130;
      local_130 = local_130 >> 0x1a ^ local_130;
      if (((local_130 & 1) == 0) || ((puVar11[0x9a72] != 1 && (puVar11[0x9a72] != 3)))) {
        uVar6 = ((int)local_dc - 2U) + (int)local_e8;
      }
      iVar7 = FUN_009be6b0(0x53);
      if (iVar7 == 0) {
        local_e8 = (uint *)0x0;
      }
      else {
        local_e8 = (uint *)FUN_007cb6e0(0x53);
      }
      puVar11 = local_e8;
      if (local_130 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar9 = local_130 >> ((byte)local_108 & 0x1f) ^ local_130;
      uVar9 = uVar9 << ((byte)((ulonglong)local_108 >> 0x20) & 0x1f) ^ uVar9;
      local_d4 = (uint *)(uVar9 >> ((byte)local_f0 & 0x1f) ^ uVar9);
      if ((char)local_d4 != '\0') {
        if ((((uint)local_d4 & 0xff) != 1) || (uVar6 < 2)) goto LAB_0073a000;
        local_e8 = (uint *)0x0;
        local_dc = 0.0;
        goto LAB_00739faa;
      }
      if ((int)local_e8 < 2) {
        uVar6 = 0xb;
LAB_0073a036:
        local_dc = 0.0;
        local_e8 = (uint *)0x0;
        if (*DAT_00c71678 == 10) {
          local_e8 = (uint *)0x0;
          if ((DAT_00c71678[1] == 0) &&
             (local_e8 = (uint *)FUN_009be6b0(0xa1), local_e8 != (uint *)0x0)) {
            local_dc = 0.0;
            iVar7 = FUN_007cb6e0(0xa1);
            if (1 < iVar7) goto LAB_0073a139;
          }
          local_dc = 0.0;
          if ((((*DAT_00c71678 == 10) && (local_dc = 0.0, DAT_00c71678[1] == 1)) &&
              (local_dc = (float)FUN_009be6b0(0x9b), local_dc != 0.0)) &&
             (iVar7 = FUN_007cb6e0(0x9b), 1 < iVar7)) goto LAB_0073a139;
        }
        if (((*DAT_00c71678 == 7) || (*DAT_00c71678 == 8)) &&
           ((iVar7 = FUN_009be6b0(0x6e), iVar7 != 0 && (iVar7 = FUN_007cb6e0(0x6e), 1 < iVar7)))) {
LAB_0073a139:
          if (uVar6 != 4) {
            if (local_d4 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            }
            uVar9 = (uint)local_d4 >> ((byte)local_108 & 0x1f) ^ (uint)local_d4;
            uVar9 = uVar9 << ((byte)((ulonglong)local_108 >> 0x20) & 0x1f) ^ uVar9;
            if (((uVar9 >> ((byte)local_f0 & 0x1f) ^ uVar9) & 3) != 0) {
              if (uVar6 == 0xb) {
                uVar6 = 0;
              }
              else if (uVar6 < 4) {
                uVar6 = uVar6 + 1;
              }
              goto LAB_00739fb5;
            }
          }
LAB_00739faa:
          uVar6 = 10;
        }
      }
      else {
LAB_0073a000:
        local_e8 = (uint *)0x0;
        local_dc = 0.0;
        if (uVar6 != 10) {
          local_dc = 0.0;
          local_e8 = (uint *)0x0;
          if ((int)puVar11 < 3) goto LAB_0073a036;
          goto LAB_0073a139;
        }
      }
LAB_00739fb5:
      for (piVar19 = (int *)DAT_00c71678[0x6eaa]; piVar19 != (int *)DAT_00c71678[0x6eab];
          piVar19 = piVar19 + 1) {
        iVar7 = *piVar19;
        if (((*(int *)(iVar7 + 0x2c) == 0) && (*(char *)(iVar7 + 0x20a9) == '\0')) &&
           (*(int *)(iVar7 + 0x13c0) == 0x21)) {
          uVar6 = uVar6 + 100;
          break;
        }
      }
      uVar9 = *puVar18;
      local_130 = 0;
      if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar9 = uVar9 >> ((byte)piVar4[0x60b6] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)piVar4[0x60b7] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)piVar4[0x60b8] & 0x1f) ^ uVar9;
      in_stack_fffffe84 = 0;
      *puVar18 = uVar9;
      iVar7 = FUN_0082c7d0(uVar9,1,0,2,0xd,0,0xffffffff,1,10,&local_130,uVar6,0xffffffff);
      iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
      piVar4 = local_d8;
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      local_d4 = (uint *)0x0;
      local_130 = local_d8[0x60b3];
      in_stack_fffffe88 = 0x73a25b;
      FUN_00738ab0(iVar8,iVar7,*puVar18,&local_d4,&local_d4);
      puVar11 = DAT_00c71678;
      if ((*DAT_00c71678 == 10) &&
         ((((DAT_00c71678[1] == 0 && (local_e8 != (uint *)0x0)) &&
           (iVar7 = FUN_007cb6e0(0xa1), 2 < iVar7)) ||
          (((puVar11 = DAT_00c71678, *DAT_00c71678 == 10 && (DAT_00c71678[1] == 1)) &&
           ((local_dc != 0.0 && (iVar7 = FUN_007cb6e0(0x9b), puVar11 = DAT_00c71678, 2 < iVar7))))))
         )) {
        local_d4[0xf] = local_d4[0xf] | 4;
        puVar11 = DAT_00c71678;
      }
    }
  }
  if (((*piVar4 < 7) ||
      ((*piVar4 < 9 && (cVar2 = FUN_0044bfb0(0x6f), puVar11 = DAT_00c71678, cVar2 != '\0')))) ||
     ((*piVar4 == 10 &&
      (((piVar4[1] == 0 && (cVar2 = FUN_0044bfb0(0xa1), puVar11 = DAT_00c71678, cVar2 != '\0')) ||
       ((*piVar4 == 10 &&
        ((piVar4[1] == 1 && (cVar2 = FUN_0044bfb0(0x9b), puVar11 = DAT_00c71678, cVar2 != '\0'))))))
      )))) {
    local_d4 = (uint *)&DAT_00000004;
    FUN_004288a0(&local_108,&local_d4);
    if ((*(char *)((int)local_100 + 0xd) == '\0') &&
       (((int)local_100[4] < 5 && (local_100 != (undefined4 *)*local_120)))) goto LAB_0073a383;
    local_f0 = (uint *)0x0;
    do {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      if (uVar6 % 100 == 0) {
LAB_0073a685:
        if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x71) ||
            (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1c0), iVar7 == 0)) ||
           (local_c9 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)) {
          local_c9 = '\0';
        }
        piVar4 = (int *)puVar11[0x6eaa];
        if (piVar4 != (int *)puVar11[0x6eab]) {
          do {
            local_d4 = (uint *)*piVar4;
            if (local_d4[0xb] == 0) {
              cVar2 = FUN_00771550(0x70,0);
              if (cVar2 != '\0') goto LAB_0073a737;
              if (((local_c9 != '\0') && (local_d4[0x79b] != 0)) &&
                 (cVar2 = FUN_00771550(0x70,0), cVar2 != '\0')) {
                local_d4 = (uint *)local_d4[0x79b];
                goto LAB_0073a737;
              }
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != (int *)puVar11[0x6eab]);
        }
        local_d4 = (uint *)0x0;
LAB_0073a737:
        bVar15 = (local_d4 != (uint *)0x0) * '\x02' + 1;
      }
      else {
        iVar8 = FUN_009bea80(0x52);
        iVar7 = 1;
        if (1 < iVar8) {
          iVar7 = iVar8;
        }
        uVar6 = *puVar18;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
        *puVar18 = uVar6;
        puVar11 = DAT_00c71678;
        if (((int)(100 / (longlong)iVar7) == 0) ||
           ((uint)((ulonglong)uVar6 % (100 / (longlong)iVar7 & 0xffffffffU)) < 0xf)) {
          if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x53) ||
             ((iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x148), iVar7 == 0 ||
              (local_c9 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)))) {
            local_c9 = '\0';
          }
          piVar4 = (int *)DAT_00c71678[0x6eaa];
          if (piVar4 != (int *)DAT_00c71678[0x6eab]) {
            do {
              local_d4 = (uint *)*piVar4;
              if (local_d4[0xb] == 0) {
                cVar2 = FUN_00771550(0x52,0);
                if (cVar2 == '\0') {
                  if (((local_c9 == '\0') || (local_d4[0x79b] == 0)) ||
                     (cVar2 = FUN_00771550(0x52,0), cVar2 == '\0')) goto LAB_0073a58a;
                  local_d4 = (uint *)local_d4[0x79b];
                }
                puVar11 = DAT_00c71678;
                if (local_d4 != (uint *)0x0) goto LAB_0073a685;
                break;
              }
LAB_0073a58a:
              piVar4 = piVar4 + 1;
            } while (piVar4 != (int *)puVar11[0x6eab]);
          }
        }
        puVar11 = DAT_00c71678;
        if (DAT_00c71678[0x998f] == 0x13) goto LAB_0073a685;
        if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x71) ||
            (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1c0), iVar7 == 0)) ||
           (local_c9 = '\x01', (*(uint *)(iVar7 + 0xb8) & 0x80000000) == 0)) {
          local_c9 = '\0';
        }
        piVar4 = (int *)DAT_00c71678[0x6eaa];
        if (piVar4 != (int *)DAT_00c71678[0x6eab]) {
          do {
            local_d4 = (uint *)*piVar4;
            if (local_d4[0xb] == 0) {
              cVar2 = FUN_00771550(0x70,0);
              if (cVar2 != '\0') {
                bVar15 = -(local_d4 != (uint *)0x0) & 2;
                goto LAB_0073a745;
              }
              if (((local_c9 != '\0') && (local_d4[0x79b] != 0)) &&
                 (cVar2 = FUN_00771550(0x70,0), cVar2 != '\0')) {
                bVar15 = -(local_d4[0x79b] != 0) & 2;
                goto LAB_0073a745;
              }
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != (int *)puVar11[0x6eab]);
        }
        bVar15 = 0;
      }
LAB_0073a745:
      uVar6 = *puVar18;
      local_d4 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      iVar7 = FUN_0082cdd0(uVar6,1,local_12c,0,4,0xd,in_stack_fffffe84,in_stack_fffffe88,1,10,
                           &local_d4,bVar15,puVar18[3]);
      iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      local_d4 = (uint *)0x0;
      in_stack_fffffe88 = 0x73a7ef;
      FUN_00738ab0(iVar8,iVar7,*puVar18,&local_d4,&local_d4);
      puVar11 = local_d4;
      if (((local_d4 != (uint *)0x0) && (*DAT_00c71678 == 10)) &&
         (((DAT_00c71678[1] == 0 &&
           ((iVar7 = FUN_009be6b0(0xa1), iVar7 != 0 && (iVar7 = FUN_007cb6e0(0xa1), 2 < iVar7)))) ||
          ((*DAT_00c71678 == 10 &&
           (((DAT_00c71678[1] == 1 && (iVar7 = FUN_009be6b0(0x9b), iVar7 != 0)) &&
            (iVar7 = FUN_007cb6e0(0x9b), 2 < iVar7)))))))) {
        puVar11[0xf] = puVar11[0xf] | 4;
      }
      puVar11 = DAT_00c71678;
      if (local_f0 == (uint *)0x0) {
        local_e8 = (uint *)*puVar18;
      }
      uVar6 = DAT_00c71678[0x9954];
      uVar9 = local_d8[3];
      uVar12 = FUN_006f9400();
      uVar14 = FUN_006f95a0();
      puVar18 = local_128;
    } while (((~uVar14 & (uVar12 | uVar6 | uVar9) & 2) != 0) &&
            (local_f0 = (uint *)((int)local_f0 + 1), local_f0 < (uint *)0x2));
    *local_128 = (uint)local_e8;
    local_128[1] = 5;
    local_128[2] = 9;
    local_128[3] = 7;
  }
  else {
LAB_0073a383:
    iVar7 = FUN_00706940();
    if ((*(int *)(iVar7 + 0x80) == 2) && (cVar2 = FUN_0074ef70(), cVar2 != '\0')) {
      local_d4 = (uint *)0x0;
      uVar10 = FUN_007e90f0();
      iVar7 = FUN_0082cdd0(uVar10,1,local_12c,0,4,0xd,in_stack_fffffe84,in_stack_fffffe88,1,10,
                           &local_d4,0,extraout_ECX_03);
      iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      FUN_00738ab0(iVar8,iVar7,*puVar18,extraout_ECX_04,0);
    }
  }
  fVar21 = (float10)FUN_0074dbd0();
  uVar6 = *puVar18;
  local_d4 = (uint *)0x0;
  local_f0 = (uint *)(float)fVar21;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
  uVar10 = 0xffffffff;
  uVar9 = 0;
  uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
  *puVar18 = uVar6;
  local_e8 = (uint *)FUN_0082c7d0(uVar6,1,0,0x18,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                  0xffffffff);
  local_dc = (float)FUN_009ae0e0(local_e8[0x12],local_e8 + 0xe);
  puVar11 = local_120;
  local_d4 = (uint *)0x18;
  FUN_004288a0(&local_108,&local_d4);
  if ((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0x19)) {
    puVar13 = (undefined4 *)*puVar11;
    if (local_100 == puVar13) goto LAB_0073aa0d;
LAB_0073aa42:
    if (local_dc != 0.0) {
LAB_0073ab1d:
      puVar13 = *(undefined4 **)(local_e4 + 0x374);
      if (puVar13 == *(undefined4 **)(local_e4 + 0x378)) {
        FUN_0042c920(puVar13,(undefined4 *)((int)local_dc + 4));
      }
      else {
        *puVar13 = *(undefined4 *)((int)local_dc + 4);
        *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
      }
    }
  }
  else {
    puVar13 = (undefined4 *)*puVar11;
LAB_0073aa0d:
    local_d4 = (uint *)&DAT_00000004;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 5)) &&
       (local_100 != puVar13)) goto LAB_0073aa42;
    if (local_dc != 0.0) {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      if (((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
           2.3283062e-10 < (float)local_f0) &&
         ((*(char *)(DAT_00c7169c + 0x1e2) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        uVar10 = 0x73ab15;
        FUN_00738ab0(local_dc,local_e8,uVar6,puVar18[3],0);
        goto LAB_0073ab45;
      }
      goto LAB_0073ab1d;
    }
  }
LAB_0073ab45:
  if (*local_d8 < 0xb) {
    uVar6 = *puVar18;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    if (uVar6 == (uVar6 / 0x32) * 0x32) {
LAB_0073ac24:
      puVar11 = local_120;
      local_d4 = (uint *)0x15;
      FUN_004288a0(&local_108,&local_d4);
      if ((*(char *)((int)local_100 + 0xd) == '\0') &&
         (((int)local_100[4] < 0x16 && (local_100 != (undefined4 *)*puVar11)))) goto LAB_0073adeb;
      uVar6 = *puVar18;
      local_d4 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      local_d4 = (uint *)FUN_0082c7d0(uVar6,1,0,0x15,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                      0xffffffff);
    }
    else {
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      puVar11 = local_120;
      if ((uVar6 % 5 == 0) &&
         (iVar7 = FUN_00417870(0), puVar11 = local_120, 1 < *(int *)(iVar7 + 0x135c)))
      goto LAB_0073ac24;
LAB_0073adeb:
      uVar6 = *puVar18;
      local_d4 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      local_d4 = (uint *)FUN_0082c7d0(uVar6,1,0,0xd,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                      0xffffffff);
    }
    local_f0 = (uint *)FUN_009ae0e0(local_d4[0x12],local_d4 + 0xe);
    local_e8 = (uint *)0xd;
    FUN_004288a0(&local_108,&local_e8);
    if ((*(char *)((int)local_100 + 0xd) != '\0') || (puVar17 = local_100, 0xd < (int)local_100[4]))
    {
      puVar17 = (uint *)*puVar11;
    }
    puVar5 = DAT_00c71678;
    if (puVar17 == (undefined4 *)*puVar11) {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      uVar9 = (uVar6 / 7) * 7;
      puVar5 = DAT_00c71678;
      if (uVar6 != uVar9) {
        FUN_007e90f0();
        puVar5 = DAT_00c71678;
        uVar6 = *puVar18;
        if (((uVar6 & 3) != 0) ||
           (((cVar2 = FUN_009beb30(0), uVar9 = extraout_ECX_05, cVar2 == '\0' &&
             (iVar7 = FUN_009be630(8), uVar9 = extraout_ECX_06, iVar7 == 0)) &&
            (iVar7 = FUN_009be630(0xb), uVar9 = extraout_ECX_07, iVar7 == 0)))) goto LAB_0073aec8;
      }
      if (local_f0 != (uint *)0x0) {
        FUN_00738ab0(local_f0,local_d4,uVar6,uVar9,0);
        puVar5 = DAT_00c71678;
      }
    }
    else {
LAB_0073aec8:
      if (local_f0 != (uint *)0x0) {
        puVar11 = *(uint **)(local_e4 + 0x374);
        if (puVar11 == *(uint **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar11,local_f0 + 1);
          puVar5 = DAT_00c71678;
        }
        else {
          *puVar11 = local_f0[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    if ((*(char *)(DAT_00c7169c + 0xe3) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (puVar5 == (uint *)0x0)) ||
        ((puVar5[0x998c] == 0 && (*(char *)((int)puVar5 + 0x26589) == '\0')))))) {
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
    }
    if ((*(char *)(DAT_00c7169c + 0xe4) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar5 != (uint *)0x0)) &&
        ((puVar5[0x998c] != 0 || (*(char *)((int)puVar5 + 0x26589) != '\0')))))) {
      iVar7 = 2;
    }
    if ((*(char *)(DAT_00c7169c + 0xe5) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar5 != (uint *)0x0)) &&
        ((puVar5[0x998c] != 0 || (*(char *)((int)puVar5 + 0x26589) != '\0')))))) {
      iVar7 = 3;
    }
    if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar5 != (uint *)0x0)) &&
        ((puVar5[0x998c] != 0 || (*(char *)((int)puVar5 + 0x26589) != '\0')))))) {
      iVar7 = 4;
    }
    uVar10 = FUN_007e9020(iVar7 + 1);
    uVar6 = *puVar18;
    local_d4 = (uint *)0x0;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    local_f0 = (uint *)FUN_0082c7d0(uVar6,0,0,0xc,0xd,0,0xffffffff,1,10,&local_d4,uVar10,0xffffffff)
    ;
    iVar7 = FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    puVar11 = local_120;
    local_d4 = (uint *)0xc;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0xd)) &&
       (local_100 != (undefined4 *)*puVar11)) {
LAB_0073b0c5:
      if (iVar7 != 0) {
        puVar13 = *(undefined4 **)(local_e4 + 0x374);
        if (puVar13 == *(undefined4 **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar13,(undefined4 *)(iVar7 + 4));
        }
        else {
          *puVar13 = *(undefined4 *)(iVar7 + 4);
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      uVar9 = (uVar6 / 0x14) * 0x14;
      if (uVar6 != uVar9) {
        FUN_007e90f0();
        uVar6 = *puVar18;
        if (((uVar6 & 3) != 0) || (cVar2 = FUN_00423250(8), uVar9 = extraout_ECX_08, cVar2 == '\0'))
        goto LAB_0073b0c5;
      }
      if (iVar7 != 0) {
        FUN_00738ab0(iVar7,local_f0,uVar6,uVar9,0);
      }
    }
    uVar6 = *puVar18;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    puVar17 = (uint *)0x1;
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    local_118 = 0x70000000b;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    puVar11 = DAT_00c71678 + 0x6eaa;
    *puVar18 = uVar6;
    iVar7 = FUN_009be080(599,puVar11,1);
    local_c9 = iVar7 != 0;
    if (iVar7 != 0) {
      puVar17 = (uint *)0x2;
    }
    local_d4 = puVar17;
    do {
      bVar15 = (byte)local_118._4_4_;
      if (local_c9 == '\0') {
LAB_0073b211:
        local_f0 = (uint *)0x0;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)local_118 & 0x1f) ^ uVar6;
        uVar6 = uVar6 << (bVar15 & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> 0xc ^ uVar6;
        local_f0 = (uint *)FUN_0082c7d0(uVar6,1,0,10,0xd,0,0xffffffff,1,10,&local_f0,0,0xffffffff);
      }
      else {
        local_f0 = (uint *)0x0;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)local_118 & 0x1f) ^ uVar6;
        uVar6 = uVar6 << (bVar15 & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> 0xc ^ uVar6;
        local_f0 = (uint *)FUN_0082c7d0(uVar6,1,0,10,0xd,0,0xffffffff,1,10,&local_f0,1,0xffffffff);
        if (local_f0 == (uint *)0x0) goto LAB_0073b211;
      }
      puVar11 = (uint *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
      local_dc = 1.4013e-44;
      local_e8 = puVar11;
      FUN_004288a0(&local_108,&local_dc);
      if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0xb)) &&
         (local_100 != (undefined4 *)*local_120)) {
        if (puVar11 != (uint *)0x0) {
          puVar18 = *(uint **)(local_e4 + 0x374);
          if (puVar18 == *(uint **)(local_e4 + 0x378)) {
            FUN_0042c920(puVar18,puVar11 + 1);
          }
          else {
            *puVar18 = puVar11[1];
            *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
          }
        }
      }
      else {
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)local_118 & 0x1f) ^ uVar6;
        bVar15 = (byte)((ulonglong)local_118 >> 0x20);
        uVar6 = uVar6 << (bVar15 & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> 0xc ^ uVar6;
        if ((uVar6 & 1) != 0) {
          if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          }
          uVar6 = uVar6 >> ((byte)local_118 & 0x1f) ^ uVar6;
          uVar6 = uVar6 << (bVar15 & 0x1f) ^ uVar6;
          uVar6 = uVar6 >> 0xc ^ uVar6;
        }
        if (puVar11 != (uint *)0x0) {
          FUN_00738ab0(puVar11,local_f0,uVar6,0xc,0);
        }
      }
      puVar18 = local_128;
      local_d4 = (uint *)((int)local_d4 + -1);
    } while (local_d4 != (uint *)0x0);
    iVar7 = -1;
    local_d0 = (uint *)0xa;
    local_dc = 0.0;
    if (*local_d8 < 7) {
      local_d0 = (uint *)0x1;
    }
    local_f8 = (uint *)DAT_00c71678[1];
    if ((local_f8 == (uint *)0x4) || (local_f8 == (uint *)0x5)) {
      local_d4 = (uint *)*DAT_00c71678;
      puVar11 = (uint *)((int)local_d4 + 1);
    }
    else {
      puVar11 = (uint *)*DAT_00c71678;
      local_d4 = puVar11;
    }
    if (2 < (int)puVar11) {
      if ((*(char *)(DAT_00c7169c + 0x50) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        bVar20 = false;
      }
      else {
        bVar20 = true;
      }
      local_dc = 4.2039e-44;
      if (!bVar20) {
        local_dc = 1.12104e-43;
      }
      if ((*(char *)(DAT_00c7169c + 0x6d) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
        local_dc = 1.4013e-44;
      }
      puVar11 = *(uint **)(DAT_00c7169c + 0x334);
      if (*(int *)(DAT_00c7169c + 0x330) + (int)puVar11 != 0) {
        local_dc = 7.00649e-45;
      }
    }
    if ((local_f8 == (uint *)0x4) || (puVar17 = local_d4, local_f8 == (uint *)0x5)) {
      puVar17 = (uint *)((int)local_d4 + 1);
    }
    if ((int)puVar17 < 3) {
LAB_0073b56e:
      if (local_dc == 0.0) {
LAB_0073b58b:
        local_c9 = '\0';
      }
      else {
        iVar8 = FUN_007e9020(local_dc);
        local_c9 = '\x01';
        puVar11 = extraout_ECX_10;
        if (iVar8 != 0) goto LAB_0073b58b;
      }
      local_118 = 0;
      local_110 = (uint *)0x0;
      local_8 = 2;
      FUN_00752a80(puVar11);
      cVar2 = FUN_00423250(9);
      puVar11 = local_118._4_4_;
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x2;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0x9;
        }
        if (local_118._4_4_ == local_110) {
          FUN_0042c920(local_118._4_4_,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *local_118._4_4_ = (uint)local_f8;
          puVar11 = local_118._4_4_ + 1;
          local_118 = CONCAT44(puVar11,(int)local_118);
        }
      }
      cVar2 = FUN_004217a0(10);
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x3;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0xa;
        }
        if (puVar11 == local_110) {
          FUN_0042c920(puVar11,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *puVar11 = (uint)local_f8;
          local_118 = CONCAT44(puVar11 + 1,(int)local_118);
          puVar11 = puVar11 + 1;
        }
      }
      cVar2 = FUN_004217a0(0xb);
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x1;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0x8;
        }
        if (puVar11 == local_110) {
          FUN_0042c920(puVar11,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *puVar11 = (uint)local_f8;
          local_118 = CONCAT44(puVar11 + 1,(int)local_118);
          puVar11 = puVar11 + 1;
        }
      }
      cVar2 = FUN_004217a0(0xc);
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x0;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0x7;
        }
        if (puVar11 == local_110) {
          FUN_0042c920(puVar11,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *puVar11 = (uint)local_f8;
          local_118 = CONCAT44(puVar11 + 1,(int)local_118);
          puVar11 = puVar11 + 1;
        }
      }
      cVar2 = FUN_004217a0(0xd);
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x5;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0xc;
        }
        if (puVar11 == local_110) {
          FUN_0042c920(puVar11,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *puVar11 = (uint)local_f8;
          local_118 = CONCAT44(puVar11 + 1,(int)local_118);
          puVar11 = puVar11 + 1;
        }
      }
      cVar2 = FUN_004217a0(0xe);
      if (cVar2 == '\0') {
        local_f8 = (uint *)0x6;
        if (local_c9 != '\0') {
          local_f8 = (uint *)0xd;
        }
        if (puVar11 == local_110) {
          FUN_0042c920(puVar11,&local_f8);
          puVar11 = local_118._4_4_;
        }
        else {
          *puVar11 = (uint)local_f8;
          local_118 = CONCAT44(puVar11 + 1,(int)local_118);
          puVar11 = puVar11 + 1;
        }
      }
      iVar8 = (int)puVar11 - (int)local_118 >> 2;
      if (iVar8 != 0) {
        iVar7 = FUN_007e9020(iVar8);
        iVar7 = *(int *)((int)local_118 + iVar7 * 4);
      }
      local_8 = 0xffffffff;
      if ((int)local_118 != 0) {
        deallocate((int)local_118,(int)local_110 - (int)local_118 >> 2);
        local_118 = 0;
        local_110 = (uint *)0x0;
      }
      if (-1 < iVar7) goto LAB_0073b843;
    }
    else {
      uVar6 = *local_128;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)local_128[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)local_128[2] & 0x1f) ^ uVar6;
      puVar17 = (uint *)(uVar6 >> ((byte)local_128[3] & 0x1f) ^ uVar6);
      *local_128 = (uint)puVar17;
      puVar11 = (uint *)(((uint)puVar17 / 10) * 10);
      if ((puVar17 != puVar11) ||
         (cVar2 = FUN_00423250(0x20), puVar11 = extraout_ECX_09, cVar2 != '\0')) goto LAB_0073b56e;
      if (puVar17 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = (uint)puVar17 >> ((byte)local_d8[0x60b6] & 0x1f) ^ (uint)puVar17;
      uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
      iVar7 = 0xe;
      *puVar18 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
LAB_0073b843:
      uVar6 = *puVar18;
      local_f8 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      local_f0 = (uint *)FUN_0082c7d0(uVar6,1,0,6,0xd,0,0xffffffff,local_d0,local_d0,&local_f8,iVar7
                                      ,0xffffffff);
      if (local_f0 == (uint *)0x0) {
        uVar6 = *puVar18;
        local_d0 = local_f0;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
        *puVar18 = uVar6;
        local_f0 = (uint *)FUN_0082c7d0(uVar6,1,0,6,0xd,0,0xffffffff,1,10,&local_d0,iVar7,0xffffffff
                                       );
        if (local_f0 == (uint *)0x0) {
          local_e8 = (uint *)0x0;
          goto LAB_0073b94b;
        }
      }
      local_e8 = (uint *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    }
LAB_0073b94b:
    puVar11 = local_120;
    local_d0 = (uint *)0x6;
    FUN_004288a0(&local_108,&local_d0);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 7)) &&
       (local_100 != (undefined4 *)*puVar11)) {
LAB_0073ba56:
      if (local_e8 != (uint *)0x0) {
        puVar11 = *(uint **)(local_e4 + 0x374);
        if (puVar11 == *(uint **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar11,local_e8 + 1);
        }
        else {
          *puVar11 = local_e8[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)(uint *)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      puVar11 = (uint *)puVar18[3];
      if ((uVar6 & 3) != 0) {
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
        *puVar18 = uVar6;
        if (uVar6 == (uVar6 / 3) * 3) {
          if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
            uVar9 = *DAT_00c71678 + 1;
          }
          else {
            uVar9 = *DAT_00c71678;
          }
          puVar11 = DAT_00c71678;
          if (uVar9 == 1) goto LAB_0073ba97;
        }
        goto LAB_0073ba56;
      }
LAB_0073ba97:
      if (local_e8 != (uint *)0x0) {
        FUN_00738ab0(local_e8,local_f0,uVar6,puVar11,0);
        puVar11 = DAT_00c71678;
        local_134 = extraout_EDX & 0xffffff00;
        if ((iVar7 == 2) || (iVar7 == 9)) {
          puVar17 = DAT_00c71678 + 0x9953;
          DAT_00c71678[0x9952] = DAT_00c71678[0x9952] | 0x200;
          puVar11[0x9953] = *puVar17;
        }
        if ((iVar7 == 3) || (iVar7 == 10)) {
          puVar11[0x9952] = puVar11[0x9952] | 0x400;
          puVar11[0x9953] = puVar11[0x9953];
        }
        if ((iVar7 == 1) || (iVar7 == 8)) {
          puVar11[0x9952] = puVar11[0x9952] | 0x800;
          puVar11[0x9953] = puVar11[0x9953];
        }
        if ((iVar7 == 0) || (iVar7 == 7)) {
          puVar11[0x9952] = puVar11[0x9952] | 0x1000;
          puVar11[0x9953] = puVar11[0x9953];
        }
        if ((iVar7 == 5) || (iVar7 == 0xc)) {
          puVar11[0x9952] = puVar11[0x9952] | 0x2000;
          puVar11[0x9953] = puVar11[0x9953];
        }
        if ((iVar7 == 6) || (iVar7 == 0xd)) {
          puVar11[0x9952] = puVar11[0x9952] | 0x4000;
          puVar11[0x9953] = puVar11[0x9953];
        }
        if (iVar7 == 0xe) {
          puVar11[0x9953] = puVar11[0x9953] | 1;
          puVar11[0x9952] = puVar11[0x9952];
        }
      }
    }
    uVar6 = *puVar18;
    local_d0 = (uint *)0x0;
    iVar7 = local_d8[2];
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    local_f8 = (uint *)FUN_0082c7d0(uVar6,1,0,0xb,0xd,0,0xffffffff,1,10,&local_d0,
                                    (char)iVar7 != '\0',0xffffffff);
    local_d4 = (uint *)FUN_009ae0e0(local_f8[0x12],local_f8 + 0xe);
    puVar17 = local_120;
    local_d0 = (uint *)0xb;
    FUN_004288a0(&local_108,&local_d0);
    puVar11 = DAT_00c71678;
    if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0xc)) &&
       (local_100 != (undefined4 *)*puVar17)) {
LAB_0073bc80:
      if (local_d4 != (uint *)0x0) {
        puVar11 = *(uint **)(local_e4 + 0x374);
        if (puVar11 == *(uint **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar11,local_d4 + 1);
        }
        else {
          *puVar11 = local_d4[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar6 = *puVar18;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      if ((uVar6 & 1) != 0) {
        if ((puVar11[1] == 4) || (puVar11[1] == 5)) {
          uVar9 = *puVar11 + 1;
        }
        else {
          uVar9 = *puVar11;
        }
        if ((int)uVar9 < 3) goto LAB_0073bc80;
      }
      cVar2 = FUN_009beb30(0);
      if (cVar2 == '\0') goto LAB_0073bc80;
      if ((puVar11[1] == 4) || (puVar11[1] == 5)) {
        uVar9 = *puVar11 + 1;
      }
      else {
        uVar9 = *puVar11;
      }
      if ((int)uVar9 < 2) goto LAB_0073bc80;
      if (local_d4 != (uint *)0x0) {
        FUN_00738ab0(local_d4,local_f8,uVar6,extraout_ECX_11,0);
      }
    }
    iVar7 = FUN_009bf930(2);
    uVar6 = *puVar18;
    bVar20 = iVar7 != 0;
    local_c9 = bVar20;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    if (uVar6 == (uVar6 / 10) * 10) {
LAB_0073be57:
      puVar11 = local_120;
      local_d0 = (uint *)0x14;
      FUN_004288a0(&local_108,&local_d0);
      if ((*(char *)((int)local_100 + 0xd) == '\0') &&
         (((int)local_100[4] < 0x15 && (local_100 != (undefined4 *)*puVar11)))) goto LAB_0073be9e;
      if (bVar20) goto LAB_0073beac;
      local_d0 = (uint *)0x0;
      uVar6 = FUN_007e90f0();
      uVar24 = 0xffffffff;
      uVar23 = 0x14;
LAB_0073bfba:
      uVar10 = 0xffffffff;
      uVar9 = 0;
      iVar7 = FUN_0082c7d0(uVar6,1,0,uVar23,0xd,0,0xffffffff,1,10,&local_d0,uVar24,0xffffffff);
    }
    else {
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
      *local_128 = uVar6;
      if ((uVar6 % 3 == 0) &&
         (iVar7 = FUN_00417870(0), puVar18 = local_128, 1 < *(int *)(iVar7 + 0x135c)))
      goto LAB_0073be57;
LAB_0073be9e:
      puVar18 = local_128;
      if (!bVar20) {
LAB_0073bf5e:
        uVar6 = *puVar18;
        local_d0 = (uint *)0x0;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
        uVar24 = 0;
        uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
        *puVar18 = uVar6;
        uVar23 = 9;
        goto LAB_0073bfba;
      }
LAB_0073beac:
      uVar6 = *puVar18;
      local_d0 = (uint *)0x0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
      uVar10 = 0xffffffff;
      uVar9 = 0;
      uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      iVar7 = FUN_0082c7d0(uVar6,1,0,9,0xd,0,0xffffffff,1,10,&local_d0,1,0xffffffff);
      if (iVar7 == 0) goto LAB_0073bf5e;
    }
    local_d4 = (uint *)FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      uVar6 = *DAT_00c71678 + 1;
    }
    else {
      uVar6 = *DAT_00c71678;
    }
    FUN_004288a0(&local_108,iVar7 + 8);
    if ((((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] <= *(int *)(iVar7 + 8)))
        && (local_100 != (undefined4 *)*local_120)) ||
       ((((*(int *)(iVar7 + 8) != 9 ||
          ((iVar8 = FUN_00417870(0), uVar23 = extraout_ECX_12, *(int *)(iVar8 + 0x1368) < 5 &&
           (local_c9 == '\0')))) &&
         ((*(int *)(iVar7 + 8) != 0x14 ||
          (iVar8 = FUN_00417870(0), uVar23 = extraout_ECX_13, *(int *)(iVar8 + 0x135c) < 2)))) ||
        ((((uVar6 != 2 && (uVar6 != 4)) && ((uVar6 != 6 && (uVar6 != 8)))) &&
         ((local_c9 == '\0' || (10 < (int)uVar6)))))))) {
      if (local_d4 != (uint *)0x0) {
        puVar11 = *(uint **)(local_e4 + 0x374);
        if (puVar11 == *(uint **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar11,local_d4 + 1);
        }
        else {
          *puVar11 = local_d4[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else if (local_d4 != (uint *)0x0) {
      uVar10 = 0x73c0b6;
      FUN_00738ab0(local_d4,iVar7,*puVar18,uVar23,0);
    }
  }
  puVar11 = local_120;
  if (*local_d8 < 7) {
    local_d0 = (uint *)0x12;
    FUN_004288a0(&local_108,&local_d0);
    if ((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0x13)) {
      puVar13 = (undefined4 *)*puVar11;
      puVar11 = local_100;
    }
    else {
      puVar13 = (undefined4 *)*puVar11;
      puVar11 = puVar13;
    }
    local_d0 = (uint *)0x13;
    FUN_004288a0(&local_108,&local_d0);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && ((int)local_100[4] < 0x14)) &&
       (local_100 != puVar13)) {
LAB_0073c187:
      local_c9 = '\0';
    }
    else {
      cVar2 = FUN_0074b5d0();
      local_c9 = '\x01';
      if (cVar2 == '\0') goto LAB_0073c187;
    }
    uVar6 = *puVar18;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    if ((((uVar6 & 1) == 0) || (local_c9 == '\0')) && (puVar11 == puVar13)) {
      local_d0 = (uint *)0x0;
      uVar23 = FUN_007e90f0();
      uVar24 = 0x12;
    }
    else {
      local_d0 = (uint *)0x0;
      uVar23 = FUN_007e90f0();
      uVar24 = 0x13;
    }
    uVar10 = 0xffffffff;
    uVar9 = 0;
    local_f0 = (uint *)FUN_0082c7d0(uVar23,1,0,uVar24,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,
                                    0xffffffff);
    local_d4 = (uint *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    uVar6 = 0;
    local_c9 = '\0';
    if ((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2 != 0) {
      do {
        iVar7 = FUN_009b92c0(uVar6);
        if (*(int *)(iVar7 + 0x2c) == 0) {
          uVar22 = FUN_007cafe0();
          iVar7 = (int)((ulonglong)uVar22 >> 0x20);
          if (((int)uVar22 == 1) || ((int)uVar22 == 2)) {
            iVar8 = *(int *)(iVar7 + 0x1340);
          }
          else {
            iVar8 = *(int *)(iVar7 + 0x1340) + *(int *)(iVar7 + 0x1d88) * 2;
          }
          if (((*(int *)(iVar7 + 0x1344) < 2) && (*(int *)(iVar7 + 0x134c) < 1)) ||
             ((iVar8 < 1 && (*(int *)(iVar7 + 0x134c) < 3)))) {
            local_c9 = '\x01';
            break;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2));
    }
    uVar6 = *puVar18;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    *puVar18 = uVar6;
    if (uVar6 % 0x32 != 0) {
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar6 = uVar6 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar6;
      *puVar18 = uVar6;
      if ((uVar6 % 5 != 0) || (local_c9 == '\0')) {
        if (local_d4 != (uint *)0x0) {
          puVar11 = *(uint **)(local_e4 + 0x374);
          if (puVar11 == *(uint **)(local_e4 + 0x378)) {
            FUN_0042c920(puVar11,local_d4 + 1);
          }
          else {
            *puVar11 = local_d4[1];
            *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
          }
        }
        goto LAB_0073c416;
      }
    }
    if (local_d4 != (uint *)0x0) {
      uVar10 = 0x73c40a;
      FUN_00738ab0(local_d4,local_f0,uVar6,0,0);
    }
  }
LAB_0073c416:
  local_dc = 0.0;
  cVar2 = FUN_0074ef70();
  if (cVar2 == '\0') {
    cVar2 = FUN_0074efd0();
    if (cVar2 == '\0') {
      cVar2 = FUN_0074f030();
      if ((cVar2 != '\0') &&
         ((*(char *)(DAT_00c7169c + 0x2c7) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        local_dc = 1.4013e-45;
      }
    }
    else {
      iVar7 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,1);
      if (iVar7 != 0) {
        uVar6 = *puVar18;
        local_c0[1] = 5;
        local_c0[2] = 7;
        local_d0 = (uint *)0x0;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> 5 ^ uVar6;
        uVar6 = uVar6 << 7 ^ uVar6;
        uVar6 = uVar6 >> 0x16 ^ uVar6;
        iVar7 = FUN_0082cdd0(uVar6,1,local_12c,0x1d,1,0xd,uVar9,uVar10,0,0,&local_d0,10,0x16);
        iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar10 = 0x73c636;
        FUN_00738ab0(iVar8,iVar7,uVar6,extraout_ECX_15,0);
        local_dc = 2.8026e-45;
      }
    }
  }
  else {
    uVar6 = *puVar18;
    local_d0 = (uint *)0x0;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar18[3] & 0x1f) ^ uVar6;
    uVar9 = 0;
    *puVar18 = uVar6;
    iVar7 = FUN_0082c7d0(uVar6,1,local_12c,1,0xd,0,0xffffffff,0,0,&local_d0,0x22,0xffffffff);
    iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar10 = 0x73c4c7;
    FUN_00738ab0(iVar8,iVar7,*puVar18,extraout_ECX_14,0);
    local_dc = 1.4013e-45;
  }
  puVar11 = local_120;
  local_d0 = (uint *)0x7;
  FUN_004288a0(&local_108,&local_d0);
  puVar17 = local_fc;
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (7 < (int)local_100[4])) ||
     (local_100 == (undefined4 *)*puVar11)) {
    local_f0 = (uint *)0x1;
    iVar7 = FUN_009be6b0(0x66);
    if (iVar7 == 0) {
      local_d4 = (uint *)0x0;
      iVar7 = 1;
    }
    else {
      local_d4 = (uint *)FUN_007cb6e0(0x66);
      iVar7 = 2;
      local_f0 = (uint *)0x2;
    }
    iVar8 = FUN_009be080(0x24d,DAT_00c71678 + 0x6eaa,1);
    puVar11 = local_d4;
    if (iVar8 != 0) {
      local_f0 = (uint *)(iVar7 + 1);
    }
    uVar6 = 0;
    puVar5 = extraout_ECX_16;
    if (0 < (int)local_f0) {
      do {
        local_d0 = (uint *)0x0;
        local_f8 = (uint *)FUN_0082cdd0(puVar17,1,local_12c,0,7,0xd,uVar9,uVar10,1,10,&local_d0,
                                        0xffffffff,puVar5);
        uVar23 = FUN_00738d70((int)&local_118 + 4);
        local_8 = 3;
        local_d0 = (uint *)FUN_009ae170(uVar23);
        local_8 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
        FUN_00aef15c(local_118._4_4_,0x14);
        if (local_d0 != (uint *)0x0) {
          local_d4 = (uint *)0x0;
          local_14c = local_d8[0x60b3];
          uVar10 = 0x73c7b5;
          FUN_00738ab0(local_d0,local_f8,puVar17,local_d8,&local_d4);
          if (local_d4 != (uint *)0x0) {
            if (puVar11 == (uint *)0x2) {
              if (uVar6 == 0) {
LAB_0073c7d1:
                local_d4[0xf] = local_d4[0xf] | 4;
              }
            }
            else if ((2 < (int)puVar11) && (uVar6 < 2)) goto LAB_0073c7d1;
          }
        }
        local_c0[1] = 1;
        local_c0[2] = 5;
        local_d0 = (uint *)0x10;
        if (puVar17 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 + 1;
        uVar12 = (uint)puVar17 >> 1 ^ (uint)puVar17;
        uVar12 = uVar12 << 5 ^ uVar12;
        puVar17 = (uint *)(uVar12 >> 0x10 ^ uVar12);
        puVar5 = local_d0;
        puVar18 = local_128;
      } while ((int)uVar6 < (int)local_f0);
    }
  }
  piVar4 = local_d8;
  if ((*local_d8 == 0xb) && (local_d8[1] == 0)) {
    uVar23 = FUN_007e90f0();
    if ((*(char *)(DAT_00c7169c + 0x1d2) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
        ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
      iVar7 = FUN_0082c720(0,1,3,0xffffffff);
    }
    else {
      uVar9 = 3;
      local_d0 = (uint *)0x0;
      iVar7 = FUN_0082c7d0(uVar23,1,0,1,0xd,3,9,1,10,&local_d0,0xffffffff,0xffffffff);
    }
    iVar8 = FUN_009ae0e0(*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x38);
    piVar4 = local_d8;
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar10 = 0x73c902;
    FUN_00738ab0(iVar8,iVar7,uVar23,extraout_ECX_17,0);
  }
  puVar11 = local_120;
  local_d0 = (uint *)0x1d;
  FUN_004288a0(&local_108,&local_d0);
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (0x1d < (int)local_100[4])) ||
     (local_100 == (undefined4 *)*puVar11)) {
    local_c0[1] = 0xd;
    local_c0[2] = 3;
    if (local_fc == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar6 = (uint)local_fc >> 0xd ^ (uint)local_fc;
    local_d0 = (uint *)0x0;
    uVar6 = uVar6 << 3 ^ uVar6;
    local_d4 = (uint *)(uVar6 >> 0x11 ^ uVar6);
    puVar11 = (uint *)FUN_0082cdd0(local_d4,1,local_12c,0,0x1d,0xd,uVar9,uVar10,1,10,&local_d0,
                                   0xffffffff,0x11);
    local_f8 = puVar11;
    if (puVar11 != (uint *)0x0) {
      local_8 = 4;
      FUN_005cbe20();
      local_138 = (uint *)((uint)local_138 | 1);
      local_fc = (uint *)0x0;
      if (0 < piVar4[0x60b3]) {
        piVar19 = piVar4 + 9;
        do {
          if ((*piVar19 != 0) && (iVar7 = piVar19[-4], -1 < iVar7)) {
            local_f0 = (uint *)(iVar7 / 0xd);
            local_f4 = iVar7 % 0xd;
            uVar12 = 0;
            uVar6 = 1;
            do {
              iVar7 = *piVar19;
              if ((((((*(uint *)(iVar7 + 0x38 + (uVar12 >> 5) * 4) & uVar6) == 0) ||
                    (iVar8 = *(int *)(iVar7 + 8), iVar8 == 5)) ||
                   ((iVar8 == 8 || ((iVar8 == 7 || (iVar8 == 10)))))) &&
                  (FUN_009af620(*(undefined4 *)(iVar7 + 0x48),uVar12,1), local_ec < 0xd)) &&
                 ((local_e8 < (uint *)0xd &&
                  (local_d0 = (uint *)((int)local_e8 * 0xd + local_ec), -1 < (int)local_d0)))) {
                FUN_004e45c0(local_124,&local_d0);
              }
              uVar12 = uVar12 + 1;
              uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
              piVar4 = local_d8;
            } while ((int)uVar12 < 8);
          }
          local_fc = (uint *)((int)local_fc + 1);
          piVar19 = piVar19 + 0x2e;
          puVar11 = local_f8;
          puVar18 = local_128;
        } while ((int)local_fc < piVar4[0x60b3]);
      }
      iVar7 = FUN_009ae640((int)&local_118 + 4);
      if (iVar7 != 0) {
        uVar10 = 0x73cb20;
        cVar2 = FUN_00738ab0(iVar7,puVar11,local_d4,extraout_ECX_18,0);
        if (cVar2 != '\0') {
          piVar4[piVar4[0x60b3] * 0x2e + 4] = 99;
        }
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
      FUN_00aef15c(local_118._4_4_,0x14);
    }
  }
  local_e8 = (uint *)0x0;
  local_108 = 0;
  local_120 = (uint *)0x0;
  local_100 = (uint *)0x0;
  local_8 = 5;
  FUN_009af0e0(&local_148);
  local_8 = CONCAT31(local_8._1_3_,6);
  uVar6 = (int)local_144 - (int)local_148 >> 2;
  puVar11 = (uint *)0x0;
  if (uVar6 != 0) {
    if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00415bc0();
    }
    FUN_00752900(uVar6);
    local_120 = local_100;
    local_e8 = local_108._4_4_;
    puVar11 = local_108._4_4_;
  }
  piVar4 = local_148;
  if (local_148 != local_144) {
    do {
      puVar11 = param_3;
      if ((1 < (int)param_3) && ((*puVar18 & 7) == 0)) {
        puVar11 = (uint *)0x1;
      }
      iVar7 = *piVar4;
      if ((*(uint *)(iVar7 + 8) < 0xd) && (*(uint *)(iVar7 + 0xc) < 0xd)) {
        iVar8 = *(uint *)(iVar7 + 0xc) * 0xd + *(uint *)(iVar7 + 8);
      }
      else {
        iVar8 = -1;
      }
      local_fc = puVar11;
      if ((iVar8 == local_d8[0x60b4]) && (*(int *)(iVar7 + 0x40) == 0)) {
        if (*local_d8 == 0xb) {
          if (local_d8[1] == 1) {
            uVar10 = 0x11;
            uVar24 = 0;
          }
          else {
            if (local_d8[1] != 0) goto LAB_0073cc71;
            uVar10 = 0x10;
            uVar24 = 0;
          }
        }
        else {
LAB_0073cc71:
          uVar10 = 0;
          uVar24 = 2;
        }
        uVar25 = 0xffffffff;
        iVar7 = FUN_0082c720(uVar10,1,uVar24,0xffffffff);
        uVar23 = extraout_ECX_19;
        uVar10 = local_13c;
      }
      else {
        local_d0 = *(uint **)(iVar7 + 0x18);
        iVar8 = *local_d8;
        uVar23 = FUN_007e90f0();
        uVar10 = local_13c;
        uVar25 = 0xffffffff;
        uVar24 = 0;
        uVar9 = (uint)(iVar8 == 0xb);
        iVar7 = FUN_0082c7d0(uVar23,1,local_12c,1,local_d0,uVar9,0xffffffff,local_fc,local_13c,
                             iVar7 + 0x1c,0,0xffffffff);
        uVar23 = extraout_ECX_20;
        puVar11 = local_fc;
      }
      piVar19 = local_d8;
      puVar18 = local_128;
      if (iVar7 == 0) {
        puVar13 = (undefined4 *)FUN_00752c30(local_c8,uVar24,uVar25);
        local_8 = CONCAT31(local_8._1_3_,7);
        if (0xf < (uint)puVar13[5]) {
          puVar13 = (undefined4 *)*puVar13;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(1,
                     "[warn] LevelGenerator could not find a required room (type=ROOM_DEFAULT, shape=%d, difficulty=%d-%d, doors=%s.\n"
                     ,*(undefined4 *)(*piVar4 + 0x18),puVar11,uVar10,puVar13);
      }
      uVar10 = 0x73cd0c;
      FUN_00738ab0(*piVar4,iVar7,*local_128,uVar23,0);
      local_110 = (uint *)*piVar4;
      piVar19 = piVar19 + piVar19[0x60b3] * 0x2e + -0x29;
      local_118 = CONCAT44(piVar19,(int)local_118);
      if (local_e8 == local_120) {
        FUN_005cc510(local_e8,(int)&local_118 + 4);
        local_120 = local_100;
        puVar11 = local_108._4_4_;
      }
      else {
        *local_e8 = (uint)piVar19;
        local_e8[1] = (uint)local_110;
        local_108 = CONCAT44(local_e8 + 2,(int)local_108);
        puVar11 = local_e8 + 2;
      }
      piVar4 = piVar4 + 1;
      local_e8 = puVar11;
    } while (piVar4 != local_144);
  }
  local_d0 = (uint *)((*(int *)(local_e4 + 0x368) - *(int *)(local_e4 + 0x364)) / 0x48);
  iVar7 = (int)local_d0 - ((int)local_144 - (int)local_148 >> 2);
  if (0 < iVar7) {
    do {
      FUN_007e90f0();
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (local_dc != 0.0) {
    iVar7 = (int)local_108;
    local_c0[0] = *puVar18;
    local_e8 = (uint *)((int)puVar11 - (int)local_108 >> 3);
    local_c0[3] = 0xc;
    puVar11 = (uint *)((int)local_e8 + -1);
    local_c0[1] = 5;
    local_c0[2] = 0x15;
    local_d0 = puVar11;
    if (0 < (int)puVar11) {
      puVar13 = (undefined4 *)((int)local_108 + (int)puVar11 * 8);
      do {
        iVar8 = FUN_007e9020((undefined1 *)((int)puVar11 + 1));
        puVar1 = (undefined4 *)(iVar7 + iVar8 * 8);
        if (puVar13 != puVar1) {
          uVar23 = *puVar13;
          *puVar13 = *puVar1;
          *puVar1 = uVar23;
          uVar23 = puVar13[1];
          puVar13[1] = puVar1[1];
          puVar1[1] = uVar23;
        }
        puVar11 = (uint *)((int)puVar11 + -1);
        puVar13 = puVar13 + -2;
      } while (0 < (int)puVar11);
      iVar7 = (int)local_108;
      puVar18 = local_128;
    }
    puVar11 = local_e8;
    local_f0 = local_12c;
    if (local_12c == (uint *)0x1c) {
      local_f0 = (uint *)0x1b;
    }
    else if (local_12c == (uint *)0x1e) {
      local_f0 = (uint *)0x1d;
    }
    else if ((local_12c == (uint *)0x8) || (local_12c == (uint *)0x9)) {
      local_f0 = (uint *)0x7;
    }
    FUN_00752460((int)&local_118 + 4);
    local_8 = CONCAT31(local_8._1_3_,8);
    local_d4 = (uint *)0x0;
    puVar17 = (uint *)((int)puVar11 + (int)local_dc);
    local_f8 = puVar17;
    if (puVar17 != (uint *)0x0) {
      do {
        if ((int)local_dc < 1) goto LAB_0073d125;
        local_fc = (uint *)0x0;
        if (local_d4 < puVar11) {
          local_fc = *(uint **)(iVar7 + (int)local_d4 * 8);
          puVar17 = *(uint **)(iVar7 + 4 + (int)local_d4 * 8);
          local_e8 = puVar17;
          if (*local_fc != local_d8[0x60b4]) goto LAB_0073cfe0;
        }
        else {
          puVar17 = (uint *)FUN_009addf0(puVar17,(int)&local_118 + 4);
          local_e8 = puVar17;
          if (puVar17 == (uint *)0x0) goto LAB_0073d184;
LAB_0073cfe0:
          local_138 = param_3;
          if ((1 < (int)param_3) && ((local_c0[0] & 7) == 0)) {
            local_138 = (uint *)0x1;
          }
          uVar6 = puVar17[6];
          local_e8 = puVar17;
          uVar23 = FUN_007e90f0();
          local_d0 = local_e8 + 7;
          uVar6 = FUN_0082cdd0(uVar23,1,local_12c,local_f0,1,uVar6,uVar9,uVar10,local_138,local_13c,
                               local_d0,1,local_d0);
          if (uVar6 == 0) {
            uVar6 = local_e8[6];
            uVar23 = FUN_007e90f0();
            uVar6 = FUN_0082cdd0(uVar23,1,local_12c,local_f0,1,uVar6,uVar9,uVar10,1,10,local_d0,1,
                                 extraout_ECX_21);
            if (uVar6 == 0) {
              puVar17 = extraout_ECX_22;
              iVar7 = (int)local_108;
              goto LAB_0073d108;
            }
          }
          local_dc = (float)((int)local_dc + -1);
          if (local_fc == (uint *)0x0) {
            uVar24 = 0;
            puVar17 = local_fc;
            uVar23 = FUN_007e90f0(0,0);
            uVar10 = 0x73d0e8;
            FUN_00738ab0(local_e8,uVar6,uVar23,puVar17,uVar24);
            puVar17 = extraout_ECX_23;
            iVar7 = (int)local_108;
          }
          else {
            local_fc[4] = uVar6;
            local_fc[6] = *(uint *)(uVar6 + 0x38);
            puVar17 = local_fc;
            iVar7 = (int)local_108;
          }
        }
LAB_0073d108:
        local_d4 = (uint *)((int)local_d4 + 1);
      } while (local_d4 < local_f8);
    }
    if (0 < (int)local_dc) {
LAB_0073d184:
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
      FUN_00aef15c(local_118._4_4_,0x14);
      FID_conflict__Tidy();
      if (iVar7 != 0) {
        deallocate(iVar7,(int)local_120 - iVar7 >> 3);
      }
      ExceptionList = local_10;
      return 0;
    }
LAB_0073d125:
    local_8 = CONCAT31(local_8._1_3_,6);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
    FUN_00aef15c(local_118._4_4_,0x14);
  }
  cVar2 = FUN_004217a0(0xf);
  if (cVar2 != '\0') {
    cVar2 = FUN_004217a0(0x10);
    local_134 = local_134 & 0xff;
    if (cVar2 != '\0') {
      local_134 = 0;
    }
  }
  uVar6 = local_134;
  local_dc = 1.0;
  iVar7 = FUN_00417870(0);
  puVar11 = DAT_00c71678;
  if (0x13 < *(int *)(iVar7 + 0x1368)) {
    local_dc = 1.05;
  }
  cVar2 = FUN_004217a0(0x1e);
  if (cVar2 != '\0') {
    FUN_004d72b0(0x1e,0);
    local_dc = local_dc + 0.1;
  }
  cVar2 = FUN_004217a0(0x1f);
  if (cVar2 != '\0') {
    FUN_004d72b0(0x1f,0);
    local_dc = local_dc + 0.02;
  }
  uVar9 = puVar11[0x995b];
  puVar11[0x995b] = 0;
  uVar12 = 5;
  if ((int)uVar9 < 5) {
    uVar12 = uVar9;
  }
  local_dc = (local_dc - (float)(int)uVar12 * 0.05) * 0.33333334;
  FUN_007e90f0();
  piVar4 = local_d8;
  uVar9 = *puVar18;
  if (((((float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
         2.3283062e-10 < local_dc) && ((char)uVar6 != '\0')) && (-1 < local_14c)) && (4 < *local_d8)
     ) {
    local_c0[1] = 2;
    local_c0[2] = 7;
    local_c0[3] = 9;
    local_c0[0] = uVar9;
    iVar7 = FUN_007e9020(1000);
    uVar16 = (undefined1)local_134;
    if (iVar7 != 0) {
      uVar16 = 0;
    }
    local_134 = CONCAT31(local_134._1_3_,uVar16);
    piVar4[local_14c * 0x2e + 0x16] = piVar4[local_14c * 0x2e + 0x16] | 0x10;
  }
  FUN_007e90f0();
  uVar9 = local_130;
  uVar6 = *puVar18;
  if ((((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) * 2.3283062e-10
        < local_dc) && ((char)local_134 != '\0')) && ((-1 < (int)local_130 && (3 < *piVar4)))) {
    local_c0[1] = 2;
    local_c0[2] = 7;
    local_c0[3] = 9;
    local_c0[0] = uVar6;
    FUN_007e9020(1000);
    piVar4[uVar9 * 0x2e + 0x16] = piVar4[uVar9 * 0x2e + 0x16] | 0x10;
  }
  FUN_00740bc0(0xfffffffe,0xffffffff);
  FUN_00428940(puVar18);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,3,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar7 = FUN_00740bc0(0xfffffffe,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  FUN_00740bc0(0xfffffffa,0xffffffff);
  FUN_00428940(puVar18);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,0x16,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar7 = FUN_00740bc0(0xfffffffa,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  FUN_00740bc0(0xfffffffc,0xffffffff);
  FUN_00428940(puVar18);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,0x10,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar7 = FUN_00740bc0(0xfffffffc,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  FUN_00740bc0(0xfffffffb,0xffffffff);
  FUN_00428940(puVar18);
  iVar7 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1);
  if (iVar7 == 0) {
    local_d0 = (uint *)0x0;
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_0082c7d0(uVar10,1,0,0x11,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  }
  else {
    FUN_007e90f0();
    uVar10 = FUN_0082c720(0,0x11,0,0xffffffff);
  }
  iVar7 = FUN_00740bc0(0xfffffffb,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  FUN_00740bc0(0xfffffff9,0xffffffff);
  FUN_00428940(puVar18);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,5,0xd,0,0xffffffff,1,10,&local_d0,0x37,0xffffffff);
  iVar7 = FUN_00740bc0(0xfffffff9,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  if (local_12c == (uint *)0xd) {
    FUN_00740bc0(0xfffffff7,0xffffffff);
    FUN_00428940(puVar18);
    local_d0 = (uint *)0x0;
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_0082c7d0(uVar10,1,0xd,1,0xd,0,0xffffffff,0,0,&local_d0,1,0xffffffff);
    uVar23 = 0xfffffff7;
  }
  else {
    FUN_00740bc0(0xfffffff8,0xffffffff);
    FUN_00428940(puVar18);
    local_d0 = (uint *)0x0;
    uVar10 = FUN_007e90f0();
    uVar10 = FUN_0082c7d0(uVar10,1,0xd,1,0xd,0,0xffffffff,0,0,&local_d0,1,0xffffffff);
    uVar23 = 0xfffffff8;
  }
  iVar8 = FUN_00740bc0(uVar23,0xffffffff);
  iVar7 = DAT_00c7169c;
  *(undefined4 *)(iVar8 + 0x10) = uVar10;
  if ((*(char *)(iVar7 + 0xe4) == '\0') &&
     (((*(int *)(iVar7 + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    iVar8 = 1;
  }
  else {
    iVar8 = 2;
  }
  if ((*(char *)(iVar7 + 0xe5) == '\0') &&
     (((*(int *)(iVar7 + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    uVar10 = 1;
  }
  else {
    uVar10 = 2;
  }
  if ((*(char *)(iVar7 + 0xe6) != '\0') ||
     (((*(int *)(iVar7 + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
      ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
    iVar8 = iVar8 + 1;
  }
  local_c0[0] = FUN_007e90f0();
  local_c0[1] = 3;
  local_c0[2] = 3;
  local_c0[3] = 0x1a;
  iVar7 = FUN_007e9020(uVar10);
  iVar8 = FUN_007e9020(iVar8);
  FUN_00740bc0(0xfffffff3,0xffffffff);
  FUN_00428940(local_c0);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,2,0xd,0,0xffffffff,1,10,&local_d0,iVar7 + iVar8,0xffffffff);
  piVar4 = local_d8;
  iVar7 = FUN_00740bc0(0xfffffff3,0xffffffff);
  puVar11 = local_128;
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  local_c0[0] = FUN_007e90f0();
  local_c0[1] = 3;
  local_c0[2] = 3;
  local_c0[3] = 0x1c;
  FUN_00740bc0(0xffffffee,0xffffffff);
  FUN_00428940(local_c0);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,0,0xf,0xd,0,0xffffffff,1,10,&local_d0,1,0xffffffff);
  iVar7 = FUN_00740bc0(0xffffffee,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
  if ((piVar4[1] != 4) && (piVar4[1] != 5)) goto LAB_0073d925;
  if (*piVar4 != 8) {
    if (*piVar4 != 7) goto LAB_0073d925;
    uVar6 = DAT_00c71678[0x9954];
    uVar9 = piVar4[3];
    uVar12 = FUN_006f9400();
    uVar14 = FUN_006f95a0();
    if ((~uVar14 & (uVar12 | uVar6 | uVar9) & 2) == 0) goto LAB_0073d925;
  }
  FUN_007e90f0();
  FUN_00740bc0(0xfffffff6,0xffffffff);
  FUN_00428940(puVar11);
  local_d0 = (uint *)0x0;
  uVar10 = FUN_007e90f0();
  uVar10 = FUN_0082c7d0(uVar10,1,local_12c,5,0xd,0,0xffffffff,1,10,&local_d0,0x58,0xffffffff);
  iVar7 = FUN_00740bc0(0xfffffff6,0xffffffff);
  *(undefined4 *)(iVar7 + 0x10) = uVar10;
LAB_0073d925:
  FID_conflict__Tidy();
  if ((int)local_108 != 0) {
    deallocate((int)local_108,(int)local_120 - (int)local_108 >> 3);
  }
  ExceptionList = local_10;
  return 1;
}


