
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_008471c0(int *param_1,float *param_2,int param_3,int param_4)

{
  undefined3 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char ****ppppcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar11;
  int *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar12;
  int *piVar13;
  int *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char *pcVar14;
  char ****ppppcVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float in_XMM3_Da;
  float fVar19;
  int local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  int local_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  int *local_1e8;
  int *piStack_1e4;
  int *local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1cc;
  int local_1c8;
  float local_1c4;
  float local_1c0;
  int local_1bc;
  float local_1b8;
  int *local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  int *local_1a4;
  undefined4 local_1a0;
  char local_19a;
  char local_199;
  int *local_198;
  uint local_194;
  float local_190;
  int *local_18c;
  float local_188;
  float local_184;
  float local_180;
  char local_179;
  int local_178;
  float local_174;
  char local_16e;
  char local_16d;
  int local_16c [4];
  undefined4 local_15c;
  uint local_158;
  undefined4 local_144;
  uint local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  uint local_12c;
  uint local_128 [4];
  undefined4 local_118;
  uint local_114;
  char ***local_110;
  char **ppcStack_10c;
  char **ppcStack_108;
  char **ppcStack_104;
  undefined8 local_100;
  undefined1 local_f8 [212];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02db8;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_1dc = 0;
  local_178 = *param_1;
  fVar18 = *param_2;
  fVar19 = param_2[1];
  local_1bc = param_4;
  if (in_XMM3_Da < 0.0) {
    in_XMM3_Da = -in_XMM3_Da;
  }
  iVar6 = param_1[1];
  local_1a4 = (int *)(iVar6 + 0x3bc8);
  fVar17 = in_XMM3_Da * DAT_00c37940;
  *(float *)(iVar6 + 0x3c64) = in_XMM3_Da * DAT_00c3793c;
  *(int *)(iVar6 + 0x3c7c) = param_4;
  *(float *)(iVar6 + 0x3c68) = fVar17;
  fVar17 = in_XMM3_Da * DAT_00c37940;
  param_1[0xb5] = (int)(in_XMM3_Da * DAT_00c3793c);
  param_1[0xb6] = (int)fVar17;
  param_1[0xbb] = param_4;
  fVar17 = in_XMM3_Da * DAT_00c37940;
  param_1[0xfc] = (int)(in_XMM3_Da * DAT_00c3793c);
  param_1[0xfd] = (int)fVar17;
  param_1[0x102] = param_4;
  fVar17 = in_XMM3_Da * DAT_00c37940;
  param_1[0x143] = (int)(in_XMM3_Da * DAT_00c3793c);
  param_1[0x144] = (int)fVar17;
  param_1[0x149] = param_4;
  fVar17 = in_XMM3_Da * DAT_00c37940;
  param_1[0x18a] = (int)(in_XMM3_Da * DAT_00c3793c);
  param_1[0x18b] = (int)fVar17;
  param_1[400] = param_4;
  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0x1e68);
  if ((((iVar5 == 0) || (*(int *)(iVar5 + 0x161c) == -1)) ||
      (*(int *)(iVar6 + 0x161c) <= *(int *)(iVar5 + 0x161c))) ||
     (local_19a = '\x01', iVar5 == iVar6)) {
    local_19a = '\0';
  }
  local_1a0 = 0xc1000000;
  local_1b4 = param_1;
  local_188 = fVar19;
  local_184 = fVar18;
  local_180 = in_XMM3_Da;
  local_24 = uVar3;
  if (param_3 == 0) {
    iVar6 = 3;
    do {
      iVar5 = iVar6;
      if (iVar6 < 1) {
        iVar5 = 0;
      }
      iVar10 = 3;
      if (iVar5 < 3) {
        iVar10 = iVar5;
      }
      iVar5 = *(int *)(local_178 + 0x17a0 + iVar10 * 8);
      if (iVar5 != 0) {
        iVar10 = *(int *)(local_178 + 0x17a4 + iVar10 * 8);
        local_198 = (int *)(-6.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]
                                          ) * 10.0 * in_XMM3_Da);
        if ((iVar10 == 1) || (iVar10 == 0)) {
          local_194 = iVar6 * 0x11c;
          cVar2 = FUN_0040a5d0("HUDSmall",1);
          if ((cVar2 != '\0') &&
             ((*(int *)((int)param_1 + local_194 + 0x26c) != 0 &&
              (FUN_00408e00(), *(int *)((int)param_1 + local_194 + 0x26c) != 0)))) {
            *(undefined1 *)((int)param_1 + local_194 + 0x27c) = 0;
          }
          local_190 = local_184 + 4.0;
          local_18c = (int *)(local_188 + (float)local_198);
          in_XMM3_Da = local_180;
          fVar18 = local_184;
          fVar19 = local_188;
          if (*(char *)(local_194 + 0x341 + (int)param_1) != '\0') {
            local_198 = (int *)(local_194 + 0x268 + (int)param_1);
            local_1a8 = (float)(local_194 + 0x288 + (int)param_1);
            if (*(char *)(local_194 + 0x2a8 + (int)param_1) == '\0') {
              FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            in_XMM3_Da = local_180;
            fVar18 = local_184;
            fVar19 = local_188;
          }
        }
        else if (iVar10 == 2) {
          local_1ac = fVar19 + (float)local_198 + in_XMM3_Da * -8.0;
          local_1b0 = fVar18 + 4.0 + in_XMM3_Da * -12.0;
          FUN_008453c0(iVar5 + -1,&local_1b0,0,in_XMM3_Da * 0.5,local_1bc,0);
          in_XMM3_Da = local_180;
          fVar18 = local_184;
          fVar19 = local_188;
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    uVar16 = 1;
    puStack_20 = &stack0xfffffffc;
    do {
      uVar4 = uVar16;
      if ((int)uVar16 < 1) {
        uVar4 = 0;
      }
      uVar9 = 3;
      if ((int)uVar4 < 3) {
        uVar9 = uVar4;
      }
      iVar6 = *(int *)(local_178 + 0x17a0 + uVar9 * 8);
      if (iVar6 != 0) {
        local_1a8 = in_XMM3_Da * 12.0;
        iVar5 = *(int *)(local_178 + 0x17a4 + uVar9 * 8);
        local_198 = (int *)((float)((double)(int)uVar16 +
                                   (double)(&DAT_00bacb00)[-((int)uVar16 >> 0x1f)]) * 8.0 *
                            in_XMM3_Da - 2.0);
        if ((iVar5 == 1) || (iVar5 == 0)) {
          local_194 = uVar16 * 0x11c;
          cVar2 = FUN_0040a5d0("HUDSmall",1);
          if ((cVar2 != '\0') &&
             ((*(int *)((int)param_1 + local_194 + 0x26c) != 0 &&
              (FUN_00408e00(), *(int *)((int)param_1 + local_194 + 0x26c) != 0)))) {
            *(undefined1 *)((int)param_1 + local_194 + 0x27c) = 0;
          }
          local_190 = local_184 + (float)local_198;
          local_18c = (int *)(local_188 + local_1a8);
          in_XMM3_Da = local_180;
          fVar18 = local_184;
          fVar19 = local_188;
          if (*(char *)(local_194 + 0x341 + (int)param_1) != '\0') {
            local_198 = (int *)(local_194 + 0x268 + (int)param_1);
            local_1a8 = (float)(local_194 + 0x288 + (int)param_1);
            if (*(char *)(local_194 + 0x2a8 + (int)param_1) == '\0') {
              FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_190,&DAT_00c7b640,&DAT_00c7b640);
            in_XMM3_Da = local_180;
            fVar18 = local_184;
            fVar19 = local_188;
          }
        }
        else if (iVar5 == 2) {
          local_1c4 = fVar18 + (float)local_198 + in_XMM3_Da * -4.0;
          local_1c0 = fVar19 + local_1a8 + in_XMM3_Da * -8.0;
          FUN_008453c0(iVar6 + -1,&local_1c4,param_3,in_XMM3_Da * 0.5,local_1bc,0);
          in_XMM3_Da = local_180;
          fVar18 = local_184;
          fVar19 = local_188;
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 4);
  }
  piVar11 = local_1b4;
  iVar5 = DAT_00c7169c;
  local_16d = '\x01';
  local_100 = 0xf00000000;
  local_110 = (char ***)0x0;
  local_15c = 0;
  local_158 = 0xf;
  local_16c[0] = 0;
  local_14._1_3_ = 0;
  uVar1 = local_14._1_3_;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_194 = 0xffffffff;
  local_1a8 = (float)((uint)local_1a8 & 0xffffff00);
  iVar6 = *(int *)(local_178 + 0x17a4);
  local_199 = '\0';
  local_179 = '\0';
  local_1b8 = 0.0;
  if (iVar6 == 1) {
    iVar6 = *(int *)(local_178 + 0x17a0);
    if (iVar6 != 0) {
      if ((iVar6 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <= iVar6)) {
        local_174 = 0.0;
      }
      else {
        local_174 = *(float *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar6 * 4);
      }
      local_198 = (int *)(DAT_00c71678 + 0x1bbd8);
      local_18c = (int *)0x1e;
      FUN_004288a0(&local_1d0,&local_18c);
      if ((*(char *)(local_1c8 + 0xd) != '\0') ||
         (iVar5 = local_1c8, 0x1e < *(int *)(local_1c8 + 0x10))) {
        iVar5 = *local_198;
      }
      piVar11 = local_198;
      if (iVar5 == *local_198) {
        if (iVar6 < 0x62) {
          cVar2 = FUN_0040a5d0("CardFronts",1);
          piVar11 = extraout_ECX;
          if (((cVar2 != '\0') && (piVar11 = local_1a4, local_1a4[0xd] != 0)) &&
             (FUN_00408e00(), piVar11 = local_1a4, local_1a4[0xd] != 0)) {
            *(undefined1 *)(local_1a4 + 0x11) = 0;
          }
          uVar3 = 0;
          if (local_1a4[0x20] != 0) {
            local_18c = local_1a4 + 0xc;
            do {
              iVar6 = FUN_0040a220(uVar3);
              piVar11 = extraout_ECX_00;
              if ((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) {
                local_179 = '\x01';
                local_1b8 = -3.0;
                break;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)local_1a4[0x20]);
          }
        }
        else {
          local_179 = '\x01';
          local_1b8 = -3.0;
          local_199 = *(int *)((int)local_174 + 0x48) != 0;
        }
      }
      piVar13 = local_1b4;
      if (local_174 != 0.0) {
        piVar12 = *(int **)(DAT_00c7169c + 0x4b3d8);
        if (piVar12 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
          piVar11 = (int *)0x0;
          local_18c = (int *)((int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar12 >> 2);
          if (local_18c != (int *)0x0) {
            do {
              param_1 = piVar13;
              if (*(int *)(*piVar12 + 0xc) == *(int *)(local_178 + 0x1618)) {
                cVar2 = (**(code **)(*(int *)(*piVar12 + 0x370) + 0x14))();
                piVar11 = extraout_ECX_01;
                if (cVar2 == '\0') goto LAB_00847abc;
                break;
              }
              piVar11 = (int *)((int)piVar11 + 1);
              piVar12 = piVar12 + 1;
            } while (piVar11 < local_18c);
          }
        }
        cVar2 = FUN_00956110(0xd,*(undefined4 *)(local_178 + 0x1618),0,piVar11);
        piVar13 = param_1;
        if (cVar2 == '\0') {
LAB_00847abc:
          ppppcVar7 = (char ****)FUN_00724af0(local_128,0x14);
          param_1 = piVar13;
          if (&local_110 != ppppcVar7) {
            if (0xf < local_100._4_4_) {
              uVar3 = local_100._4_4_ + 1;
              ppppcVar15 = (char ****)local_110;
              if (0xfff < uVar3) {
                ppppcVar15 = (char ****)local_110[-1];
                pcVar8 = (char *)((int)local_110 + (-4 - (int)ppppcVar15));
joined_r0x00847bdc:
                uVar3 = local_100._4_4_ + 0x24;
                if ((char *)0x1f < pcVar8) goto LAB_00847b85;
              }
LAB_00847b08:
              FUN_00aef15c(ppppcVar15,uVar3);
            }
LAB_00847b12:
            local_110 = *ppppcVar7;
            ppcStack_10c = (char **)ppppcVar7[1];
            ppcStack_108 = (char **)ppppcVar7[2];
            ppcStack_104 = (char **)ppppcVar7[3];
            local_100 = *(longlong *)(ppppcVar7 + 4);
            ppppcVar7[4] = (char ***)0x0;
            ppppcVar7[5] = (char ***)0xf;
            *(undefined1 *)ppppcVar7 = 0;
          }
        }
        else {
          ppppcVar7 = (char ****)FUN_00724bd0(local_128,extraout_ECX_02);
          if (&local_110 != ppppcVar7) {
            if (0xf < local_100._4_4_) {
              uVar3 = local_100._4_4_ + 1;
              ppppcVar15 = (char ****)local_110;
              if (0xfff < uVar3) {
                ppppcVar15 = (char ****)local_110[-1];
                pcVar8 = (char *)((int)local_110 + (-4 - (int)ppppcVar15));
                goto joined_r0x00847bdc;
              }
              goto LAB_00847b08;
            }
            goto LAB_00847b12;
          }
        }
        if (0xf < local_114) {
          uVar16 = local_114 + 1;
          uVar3 = local_128[0];
          if (0xfff < uVar16) {
            uVar3 = *(uint *)(local_128[0] - 4);
            uVar16 = local_114 + 0x24;
            if (0x1f < (local_128[0] - uVar3) - 4) goto LAB_00847b85;
          }
          FUN_00aef15c(uVar3,uVar16);
        }
        fVar18 = local_174;
        local_128[0] = local_128[0] & 0xffffff00;
        local_114 = 0xf;
        local_118 = 0;
        piVar11 = (int *)((int)local_174 + 0x38);
        if (local_16c != piVar11) {
          if (0xf < *(uint *)((int)local_174 + 0x4c)) {
            piVar11 = (int *)*piVar11;
          }
          FUN_0040ccd0(piVar11,*(undefined4 *)((int)local_174 + 0x48));
        }
        if ((*(int *)((int)fVar18 + 0x58) == 0) || (*(int *)((int)fVar18 + 0x58) == 5)) {
          cVar2 = FUN_007706e0(0x1c3,0);
          local_1a8 = (float)((uint)local_1a8 & 0xff);
          if (cVar2 != '\0') {
            local_1a8 = 1.4013e-45;
          }
        }
      }
LAB_00848147:
      local_16d = '\0';
      uVar1 = local_14._1_3_;
    }
  }
  else {
    uVar1 = local_14._1_3_;
    if (iVar6 == 0) {
      if (*(uint *)(local_178 + 0x17a0) != 0) {
        uVar4 = *(uint *)(local_178 + 0x17a0) & 0x7ff;
        local_18c = (int *)(DAT_00c71678 + 0x1a740);
        uVar16 = -(uint)(uVar4 != 0) & uVar4;
        uVar3 = 0xe;
        if (uVar16 < 0xe) {
          uVar3 = uVar16;
        }
        if (*(char *)(uVar3 + 0x7e0 + (int)local_18c) == '\0') {
          local_16d = '\0';
          FUN_00a26af0("PocketItems",*(undefined4 *)(DAT_00c7169c + 0x4a920),"QUESTION_MARKS_NAME",
                       &local_16d);
          if (local_16d == '\0') {
            local_16e = '\0';
            pcVar8 = (char *)FUN_00a26af0("PocketItems",*(undefined4 *)(iVar5 + 0x4a920),
                                          "QUESTION_MARKS_NAME",&local_16e);
          }
          else {
            pcVar8 = "#QUESTION_MARKS_NAME";
          }
          pcVar14 = pcVar8;
          do {
            cVar2 = *pcVar14;
            pcVar14 = pcVar14 + 1;
          } while (cVar2 != '\0');
          FUN_0040ccd0(pcVar8,(int)pcVar14 - (int)(pcVar8 + 1));
        }
        else {
          iVar6 = FUN_00734a80(uVar4,local_178);
          if (((-1 < iVar6) && (iVar6 < *(int *)(iVar5 + 0x2a438) - *(int *)(iVar5 + 0x2a434) >> 2))
             && (*(int *)(*(int *)(iVar5 + 0x2a434) + iVar6 * 4) != 0)) {
            ppppcVar7 = (char ****)FUN_00724af0(local_128,0x14);
            if (&local_110 != ppppcVar7) {
              if (0xf < local_100._4_4_) {
                uVar3 = local_100._4_4_ + 1;
                ppppcVar15 = (char ****)local_110;
                if (0xfff < uVar3) {
                  ppppcVar15 = (char ****)local_110[-1];
                  uVar3 = local_100._4_4_ + 0x24;
                  if ((char *)0x1f < (char *)((int)local_110 + (-4 - (int)ppppcVar15)))
                  goto LAB_00847b85;
                }
                FUN_00aef15c(ppppcVar15,uVar3);
              }
              local_110 = *ppppcVar7;
              ppcStack_10c = (char **)ppppcVar7[1];
              ppcStack_108 = (char **)ppppcVar7[2];
              ppcStack_104 = (char **)ppppcVar7[3];
              local_100 = *(longlong *)(ppppcVar7 + 4);
              ppppcVar7[4] = (char ***)0x0;
              ppppcVar7[5] = (char ***)0xf;
              *(undefined1 *)ppppcVar7 = 0;
            }
            if (0xf < local_114) {
              uVar16 = local_114 + 1;
              uVar3 = local_128[0];
              if (0xfff < uVar16) {
                uVar3 = *(uint *)(local_128[0] - 4);
                uVar16 = local_114 + 0x24;
                if (0x1f < (local_128[0] - uVar3) - 4) goto LAB_00847b85;
              }
              FUN_00aef15c(uVar3,uVar16);
            }
            local_118 = 0;
            local_114 = 0xf;
            local_128[0] = local_128[0] & 0xffffff00;
          }
        }
        goto LAB_00848147;
      }
    }
    else if ((iVar6 == 2) && (iVar6 = *(int *)(local_178 + 0x17a0), iVar6 != 0)) {
      if (iVar6 - 1U < 4) {
        piVar13 = *(int **)((iVar6 + 0xab) * 0x20 + *param_1);
      }
      else {
        piVar13 = (int *)0x0;
      }
      if (DAT_00c71678 == 0) {
        if (-1 < (int)piVar13) goto LAB_00847eed;
      }
      else {
        if ((int)piVar13 < 0) {
          piVar12 = (int *)~(uint)piVar13;
          if (((int)piVar13 < 0) &&
             ((int)piVar12 <
              *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
            local_174 = **(float **)(*(int *)(DAT_00c71678 + 0x67758) + (int)piVar12 * 4);
            piVar13 = piVar12;
          }
          else {
            local_174 = 0.0;
            piVar13 = piVar12;
          }
        }
        else {
LAB_00847eed:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
              (int)piVar13) goto LAB_0084814e;
          local_174 = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)piVar13 * 4);
        }
        if (local_174 != 0.0) {
          piVar12 = *(int **)(DAT_00c7169c + 0x4b3d8);
          if (piVar12 != *(int **)(DAT_00c7169c + 0x4b3dc)) {
            piVar13 = (int *)0x0;
            local_18c = (int *)((int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar12 >> 2);
            if (local_18c != (int *)0x0) {
              do {
                param_1 = piVar11;
                if (*(int *)(*piVar12 + 0xc) == *(int *)(local_178 + 0x1618)) {
                  cVar2 = (**(code **)(*(int *)(*piVar12 + 0x370) + 0x14))(uVar3);
                  piVar13 = extraout_ECX_03;
                  if (cVar2 == '\0') goto LAB_00847f9e;
                  break;
                }
                piVar13 = (int *)((int)piVar13 + 1);
                piVar12 = piVar12 + 1;
              } while (piVar13 < local_18c);
            }
          }
          cVar2 = FUN_00956110(0xd,*(undefined4 *)(local_178 + 0x1618),0,piVar13);
          piVar11 = param_1;
          if (cVar2 == '\0') {
LAB_00847f9e:
            ppppcVar7 = (char ****)FUN_0072ff10(local_128,0x14);
            local_174 = 2.8026e-45;
            param_1 = piVar11;
          }
          else {
            ppppcVar7 = (char ****)FUN_0072fff0(&local_140,extraout_ECX_04);
            local_14._0_1_ = 2;
            local_174 = 1.4013e-45;
          }
          if (&local_110 != ppppcVar7) {
            if (0xf < local_100._4_4_) {
              uVar3 = local_100._4_4_ + 1;
              ppppcVar15 = (char ****)local_110;
              if (0xfff < uVar3) {
                ppppcVar15 = (char ****)local_110[-1];
                uVar3 = local_100._4_4_ + 0x24;
                if ((char *)0x1f < (char *)((int)local_110 + (-4 - (int)ppppcVar15)))
                goto LAB_00847b85;
              }
              FUN_00aef15c(ppppcVar15,uVar3);
            }
            local_110 = *ppppcVar7;
            ppcStack_10c = (char **)ppppcVar7[1];
            ppcStack_108 = (char **)ppppcVar7[2];
            ppcStack_104 = (char **)ppppcVar7[3];
            local_100 = *(longlong *)(ppppcVar7 + 4);
            ppppcVar7[4] = (char ***)0x0;
            ppppcVar7[5] = (char ***)0xf;
            *(undefined1 *)ppppcVar7 = 0;
          }
          if (((uint)local_174 & 2) != 0) {
            local_174 = (float)((uint)local_174 & 0xfffffffd);
            if (0xf < local_114) {
              uVar16 = local_114 + 1;
              uVar3 = local_128[0];
              if (0xfff < uVar16) {
                uVar3 = *(uint *)(local_128[0] - 4);
                uVar16 = local_114 + 0x24;
                if (0x1f < (local_128[0] - uVar3) - 4) goto LAB_00847b85;
              }
              FUN_00aef15c(uVar3,uVar16);
            }
            local_118 = 0;
            local_114 = 0xf;
            local_128[0] = local_128[0] & 0xffffff00;
          }
          local_14._0_1_ = 1;
          local_14._1_3_ = 0;
          if (((uint)local_174 & 1) != 0) {
            if (0xf < local_12c) {
              uVar16 = local_12c + 1;
              uVar3 = local_140;
              if (0xfff < uVar16) {
                uVar3 = *(uint *)(local_140 - 4);
                uVar16 = local_12c + 0x24;
                if (0x1f < (local_140 - uVar3) - 4) goto LAB_00847b85;
              }
              FUN_00aef15c(uVar3,uVar16);
            }
            local_130 = 0;
            local_12c = 0xf;
            local_140 = local_140 & 0xffffff00;
          }
          local_194 = *(int *)(local_178 + 0x17a0) - 1;
          goto LAB_00848147;
        }
      }
    }
  }
LAB_0084814e:
  local_14._1_3_ = uVar1;
  iVar6 = DAT_00c71678;
  local_18c = (int *)&DAT_0000001d;
  FUN_004288a0(&local_1d0,&local_18c);
  if ((*(char *)(local_1c8 + 0xd) != '\0') || (iVar5 = local_1c8, 0x1d < *(int *)(local_1c8 + 0x10))
     ) {
    iVar5 = *(int *)(iVar6 + 0x1bbd8);
  }
  if ((iVar5 == *(int *)(iVar6 + 0x1bbd8)) || (*(int *)(local_178 + 0x17a4) != 0)) {
    local_18c = (int *)0x1e;
    FUN_004288a0(&local_1d0,&local_18c);
    if ((*(char *)(local_1c8 + 0xd) == '\0') &&
       (((*(int *)(local_1c8 + 0x10) < 0x1f && (local_1c8 != *(int *)(iVar6 + 0x1bbd8))) &&
        (*(int *)(local_178 + 0x17a4) == 1)))) goto LAB_00848202;
  }
  else {
LAB_00848202:
    iVar6 = DAT_00c7169c;
    local_16e = '\0';
    FUN_00a26af0("PocketItems",*(undefined4 *)(DAT_00c7169c + 0x4a920),"QUESTION_MARKS_NAME",
                 &local_16e);
    if (local_16e == '\0') {
      local_16e = '\0';
      pcVar8 = (char *)FUN_00a26af0("PocketItems",*(undefined4 *)(iVar6 + 0x4a920),
                                    "QUESTION_MARKS_NAME",&local_16e);
    }
    else {
      pcVar8 = "#QUESTION_MARKS_NAME";
    }
    pcVar14 = pcVar8;
    do {
      cVar2 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(pcVar8,(int)pcVar14 - (int)(pcVar8 + 1));
  }
  iVar6 = local_178;
  if (local_16d == '\0') {
    fVar18 = -16.0;
    local_174 = -16.0;
    if (param_3 != 0) {
      fVar18 = 13.0;
      local_1b8 = 0.0;
      local_174 = 13.0;
    }
    if (local_194 == 0xffffffff) {
      if (local_179 == '\0') {
        local_1a0 = 0xc1200000;
        if (*(char *)((int)param_1 + 0x341) != '\0') {
          cVar2 = FUN_0040a5d0(&DAT_00b6b338,1);
          if (((cVar2 != '\0') && (param_1[0x9b] != 0)) && (FUN_00408e00(), param_1[0x9b] != 0)) {
            *(undefined1 *)(param_1 + 0x9f) = 0;
          }
          local_1b0 = local_184 + local_1b8;
          local_1ac = local_188 + 0.0;
          FUN_0040a0d0(&local_1b0,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      else {
        if (local_1a8._0_1_ != '\0') {
          local_1b4 = (int *)((float)*(int *)(DAT_00c71678 + 0x264f8) * 0.2);
          fVar18 = (float)local_1b4 + 0.5;
          FUN_0041d520();
          local_18c = (int *)(fVar18 * 0.17 + 0.17);
          fVar18 = (float)local_1b4 + 0.25;
          FUN_0041d520();
          local_198 = (int *)(fVar18 * 0.1 + 0.1);
          fVar18 = (float)local_1b4 + 0.0;
          FUN_0041d520();
          local_1b4 = (int *)(fVar18 * 0.25 + 0.25);
          FUN_00682ed0();
          iStack_1fc = local_1bc;
          local_1e8 = local_18c;
          piStack_1e4 = local_198;
          local_208 = 0x3f800000;
          uStack_204 = 0x3f800000;
          uStack_200 = 0x3f800000;
          local_1e0 = local_1b4;
          if (local_1a4 + 0x2a != &local_208) {
            local_1a4[0x2a] = 0x3f800000;
            local_1a4[0x2b] = 0x3f800000;
            local_1a4[0x2c] = 0x3f800000;
            local_1a4[0x2d] = local_1bc;
            local_1a4[0x2e] = local_1f8;
            local_1a4[0x2f] = iStack_1f4;
            local_1a4[0x30] = iStack_1f0;
            local_1a4[0x31] = iStack_1ec;
            *(ulonglong *)(local_1a4 + 0x32) = CONCAT44(local_198,local_18c);
            local_1a4[0x34] = (int)local_1b4;
          }
        }
        local_1b0 = local_184 + local_1b8;
        local_1ac = local_188 + 0.0;
        if (local_199 == '\0') {
LAB_00848726:
          FUN_0040a0d0(&local_1b0,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x17a0);
          if (((-1 < iVar6) &&
              (iVar6 < *(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2)) &&
             ((iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar6 * 4), iVar6 != 0 &&
              (*(int *)(iVar6 + 0x6c) != 0)))) {
            piVar11 = (int *)(iVar6 + 0x38);
            if (0xf < *(uint *)(iVar6 + 0x4c)) {
              piVar11 = (int *)*piVar11;
            }
            FUN_0040a380(piVar11,0);
            goto LAB_00848726;
          }
        }
        piVar11 = (int *)FUN_00407170();
        if (local_1a4 + 0x2a != piVar11) {
          iVar6 = piVar11[1];
          iVar5 = piVar11[2];
          iVar10 = piVar11[3];
          local_1a4[0x2a] = *piVar11;
          local_1a4[0x2b] = iVar6;
          local_1a4[0x2c] = iVar5;
          local_1a4[0x2d] = iVar10;
          iVar6 = piVar11[5];
          iVar5 = piVar11[6];
          iVar10 = piVar11[7];
          local_1a4[0x2e] = piVar11[4];
          local_1a4[0x2f] = iVar6;
          local_1a4[0x30] = iVar5;
          local_1a4[0x31] = iVar10;
          *(undefined8 *)(local_1a4 + 0x32) = *(undefined8 *)(piVar11 + 8);
          local_1a4[0x34] = piVar11[10];
        }
        local_1a0 = 0xc1200000;
      }
    }
    else if (param_3 == 0) {
      local_174 = fVar18 - 4.0;
      local_1b0 = (local_184 + local_1b8) - 24.0;
      local_1ac = (local_188 + 0.0) - 18.0;
      FUN_008453c0(local_194,&local_1b0,0,local_180,local_1bc,0);
      local_1a0 = 0xc1200000;
      if ((local_194 < 4) && (*(int *)((local_194 + 0xac) * 0x20 + *param_1) == 0x2c6)) {
        ppppcVar7 = &local_110;
        if (0xf < local_100._4_4_) {
          ppppcVar7 = (char ****)local_110;
        }
        local_100 = (ulonglong)local_100._4_4_ << 0x20;
        local_1c0 = local_180 * -3.0 + local_188;
        *(char *)ppppcVar7 = '\0';
        local_1c4 = (local_174 - 14.0) * local_180 + local_184;
        FUN_00849510(&local_1c4);
      }
    }
    else {
      local_174 = fVar18 + 6.0;
      local_1b0 = (local_184 + local_1b8) - 9.0;
      local_1ac = (local_188 + 0.0) - 8.0;
      FUN_008453c0(local_194,&local_1b0,param_3,local_180,local_1bc,0);
      if ((local_194 < 4) && (*(int *)((local_194 + 0xac) * 0x20 + *param_1) == 0x2c6)) {
        ppppcVar7 = &local_110;
        if (0xf < local_100._4_4_) {
          ppppcVar7 = (char ****)local_110;
        }
        local_100 = (ulonglong)local_100._4_4_ << 0x20;
        local_1c0 = local_180 * 27.0 + local_188;
        *(char *)ppppcVar7 = '\0';
        local_1c4 = (local_174 + 50.0) * local_180 + local_184;
        FUN_00849510(&local_1c4);
      }
    }
    if ((int)local_100 != 0) {
      cVar2 = FUN_00665c60(9);
      if (cVar2 != '\0') {
        FUN_0040cf50(&local_110);
        ppppcVar7 = (char ****)FUN_00682b90();
        if (&local_110 != ppppcVar7) {
          if (0xf < local_100._4_4_) {
            uVar3 = local_100._4_4_ + 1;
            ppppcVar15 = (char ****)local_110;
            if (0xfff < uVar3) {
              ppppcVar15 = (char ****)local_110[-1];
              uVar3 = local_100._4_4_ + 0x24;
              if ((char *)0x1f < (char *)((int)local_110 + (-4 - (int)ppppcVar15)))
              goto LAB_00847b85;
            }
            FUN_00aef15c(ppppcVar15,uVar3);
          }
          local_110 = *ppppcVar7;
          ppcStack_10c = (char **)ppppcVar7[1];
          ppcStack_108 = (char **)ppppcVar7[2];
          ppcStack_104 = (char **)ppppcVar7[3];
          local_100 = *(longlong *)(ppppcVar7 + 4);
          ppppcVar7[4] = (char ***)0x0;
          ppppcVar7[5] = (char ***)0xf;
          *(undefined1 *)ppppcVar7 = 0;
        }
        FUN_0040d040();
      }
      ppppcVar7 = &local_110;
      if ((local_100._4_4_ < 0x10) ||
         (ppppcVar7 = (char ****)local_110, (char ****)local_110 != (char ****)0x0)) {
        do {
          cVar2 = *(char *)ppppcVar7;
          ppppcVar7 = (char ****)((int)ppppcVar7 + 1);
        } while (cVar2 != '\0');
      }
      FUN_00a2c250(0,local_f8,0x65,1);
      fVar18 = local_180;
      if (param_3 == 0) {
        FUN_00a1ba10(local_f8,0xffffffff);
      }
      else if ((param_3 == 1) && (local_19a != '\0')) {
        FUN_00a1ba10(local_f8,0xffffffff);
      }
      local_144 = 0;
      local_140 = 0xffff;
      local_13c = 0;
      local_138 = 0x3f800000;
      local_134 = 0xffffffff;
      local_130 = 0;
      local_12c = 0;
      local_14._0_1_ = 3;
      local_1c8 = 0;
      local_1d8 = 0x3f800000;
      local_1d4 = 0x3f800000;
      local_1d0 = 0x3f800000;
      local_1cc = local_1bc;
      FUN_00a1b2d0(local_f8,fVar18,fVar18,&local_1d8,&local_144);
    }
  }
  local_1a4[0x27] = (int)DAT_00c3793c;
  local_1a4[0x28] = (int)DAT_00c37940;
  param_1[0xb5] = (int)DAT_00c3793c;
  param_1[0xb6] = (int)DAT_00c37940;
  param_1[0xbb] = 0x3f800000;
  param_1[0xfc] = (int)DAT_00c3793c;
  param_1[0xfd] = (int)DAT_00c37940;
  param_1[0x102] = 0x3f800000;
  param_1[0x143] = (int)DAT_00c3793c;
  param_1[0x144] = (int)DAT_00c37940;
  param_1[0x149] = 0x3f800000;
  param_1[0x18a] = (int)DAT_00c3793c;
  param_1[0x18b] = (int)DAT_00c37940;
  param_1[400] = 0x3f800000;
  if (0xf < local_158) {
    uVar3 = local_158 + 1;
    iVar6 = local_16c[0];
    if (0xfff < uVar3) {
      iVar6 = *(int *)(local_16c[0] + -4);
      uVar3 = local_158 + 0x24;
      if (0x1f < (local_16c[0] - iVar6) - 4U) goto LAB_00847b85;
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  if (0xf < local_100._4_4_) {
    uVar3 = local_100._4_4_ + 1;
    ppppcVar7 = (char ****)local_110;
    if (0xfff < uVar3) {
      ppppcVar7 = (char ****)local_110[-1];
      uVar3 = local_100._4_4_ + 0x24;
      if ((char *)0x1f < (char *)((int)local_110 + (-4 - (int)ppppcVar7))) {
LAB_00847b85:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar7,uVar3);
  }
  ExceptionList = local_1c;
  return;
}


