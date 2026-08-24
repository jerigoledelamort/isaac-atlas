
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0080f200(int param_1)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int iVar12;
  undefined4 uVar13;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  int *extraout_ECX_13;
  int *extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 *****pppppuVar14;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  undefined1 local_2c8 [112];
  undefined4 local_258 [4];
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  float local_22c;
  float local_228;
  float local_224;
  float *local_220;
  float local_21c;
  float local_218;
  float *local_214;
  float *local_210;
  float *local_20c;
  char local_207;
  char local_206;
  char local_205;
  float *local_204;
  int local_200;
  undefined1 local_1fc [4];
  undefined8 local_1f8;
  float *local_1f0;
  char local_1e5;
  float *local_1e4;
  float *local_1e0;
  char local_1d5;
  float *local_1d4;
  undefined4 ****local_1d0 [5];
  uint local_1bc;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float *pfStack_19c;
  float *pfStack_198;
  float *pfStack_194;
  undefined4 local_190;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  char *local_160 [4];
  char *local_150;
  undefined *local_14c;
  char *local_148;
  char *local_144;
  char *local_140;
  char *local_13c;
  char *local_138;
  char *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  undefined *local_10c;
  char *local_108;
  undefined *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  undefined *local_f0;
  char *local_ec;
  float local_e8;
  float *pfStack_e4;
  float *pfStack_e0;
  float *pfStack_dc;
  float *local_d8;
  float *local_d0;
  float *pfStack_cc;
  float *pfStack_c8;
  float *pfStack_c4;
  float *local_c0;
  int local_b8;
  float *local_b4;
  float *local_b0;
  float *local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pfVar8 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0154b;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_210 = (float *)0x4e;
  local_200 = param_1;
  local_24 = uVar4;
  FUN_004288a0(local_1fc,&local_210);
  DAT_00c79a4c = 1.0;
  if (((*(char *)((int)local_1f8._4_4_ + 0xd) != '\0') ||
      (0x4e < *(int *)((int)local_1f8._4_4_ + 0x10))) ||
     (local_1f8._4_4_ == (float *)pfVar8[0x6ef6])) {
    fVar21 = pfVar8[0x9a78];
    if ((int)fVar21 < 1) {
      DAT_00c79a4c = 0.0;
    }
    else if ((int)pfVar8[0x9a79] + -0xf < (int)fVar21) {
      DAT_00c79a4c = (float)((int)pfVar8[0x9a79] - (int)fVar21) / 15.0;
    }
    else if ((int)fVar21 < 0xf) {
      DAT_00c79a4c = (float)(int)fVar21 / 15.0;
    }
  }
  local_207 = FUN_009305f0();
  if (local_207 != '\0') {
    DAT_00c7977f = 1;
  }
  if ((*(int *)(param_1 + 0x1d18) == 0xb) && (*(char *)(DAT_00c7169c + 0x2a3ca) != '\0')) {
    local_20c = (float *)pfVar8[0x19dce];
    local_1e5 = '\x01';
  }
  else {
    local_20c = (float *)pfVar8[0x19dce];
    local_1e5 = '\0';
    if ((*(int *)(param_1 + 0x1d18) == 0x39) &&
       (local_1e5 = '\0', *(char *)(DAT_00c7169c + 0x2a3ca) != '\0')) {
      local_205 = '\x01';
      local_1e5 = '\0';
      goto LAB_0080f352;
    }
  }
  local_205 = '\0';
LAB_0080f352:
  local_210 = local_20c;
  if (((pfVar8[0x60c3] == 1.4013e-45) && ((pfVar8[1] == 5.60519e-45 || (pfVar8[1] == 7.00649e-45))))
     && ((*pfVar8 == 2.8026e-45 ||
         ((*pfVar8 == 1.4013e-45 && (uVar4 = FUN_00748490(uVar4), (uVar4 & 2) != 0)))))) {
    local_206 = '\x01';
    local_1f8 = 0;
    FUN_006856c0();
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c79854,1);
    FUN_00a18230();
    DAT_00c79904 = (float *)0x1;
    DAT_00c79900 = 0.0;
    DAT_00c79908 = (float *)0x7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = (float *)0x6;
    }
    DAT_00c7990c = (float *)0x1;
    DAT_00c79910 = (float *)0x7;
    local_1d5 = '\0';
  }
  else {
    local_206 = '\0';
    local_1d5 = '\x01';
  }
  if (0.0 < (float)local_20c) {
    local_1f8 = 0;
    FUN_006856c0();
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c797fc,1);
    FUN_00a18230();
    DAT_00c79904 = (float *)0x1;
    DAT_00c79900 = 0.0;
    DAT_00c79908 = (float *)0x7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = (float *)0x6;
    }
    DAT_00c7990c = (float *)0x1;
    DAT_00c79910 = (float *)0x7;
    local_1d5 = '\0';
  }
  if ((*(char *)(DAT_00c7169c + 0x2a3c4) != '\0') &&
     ((*(int *)(param_1 + 0x70d8) < *(int *)(param_1 + 0x70dc) ||
      (*(int *)(param_1 + 0x70f4) < *(int *)(param_1 + 0x70f8))))) {
    local_1f8 = 0;
    FUN_006856c0();
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c797d4,1);
    FUN_00a18230();
    DAT_00c79904 = (float *)0x1;
    DAT_00c79900 = 0.0;
    DAT_00c79908 = (float *)0x7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = (float *)0x6;
    }
    DAT_00c7990c = (float *)0x1;
    DAT_00c79910 = (float *)0x7;
    local_1d5 = '\0';
  }
  if (local_1e5 != '\0') {
    local_1f8 = 0;
    FUN_006856c0();
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c797e4,1);
    FUN_00a18230();
    DAT_00c79904 = (float *)0x1;
    DAT_00c79900 = 0.0;
    DAT_00c79908 = (float *)0x7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = (float *)0x6;
    }
    DAT_00c7990c = (float *)0x1;
    DAT_00c79910 = (float *)0x7;
    local_1d5 = '\0';
  }
  if (local_205 != '\0') {
    local_1f8 = 0;
    FUN_006856c0();
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c7984c,1);
    FUN_00a18230();
    DAT_00c79904 = (float *)0x1;
    DAT_00c79900 = 0.0;
    DAT_00c79908 = (float *)0x7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = (float *)0x6;
    }
    DAT_00c7990c = (float *)0x1;
    DAT_00c79910 = (float *)0x7;
    local_1d5 = '\0';
  }
  if (*(int *)(param_1 + 0x1d18) == 0x39) {
    FUN_0083a3d0();
  }
  DAT_00c79904 = (float *)0x1;
  DAT_00c79900 = 0.0;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = (float *)&DAT_00000006;
  }
  DAT_00c79908 = (float *)&DAT_00000007;
  DAT_00c7990c = (float *)0x1;
  DAT_00c79910 = (float *)&DAT_00000007;
  local_1f8._4_4_ = (float *)(param_1 + 0x1618);
  FUN_00994670();
  fVar21 = 2.0;
  if (local_1d5 != '\0') {
    if (*(int *)(param_1 + 0x1d18) == 0x1c) {
      local_1a0 = 0.2784314;
      pfStack_19c = (float *)0x3e38b8b9;
      pfStack_198 = (float *)0x3dd0d0d1;
      pfStack_194 = (float *)0x3f800000;
      local_190 = 0;
      fVar20 = *(float *)(param_1 + 0x11fc) + DAT_00c71678[0x9943] + *(float *)(param_1 + 0x1204);
      fVar19 = *(float *)(param_1 + 0x1200) + DAT_00c71678[0x9944] + *(float *)(param_1 + 0x1208);
      fVar18 = (float)*(int *)(param_1 + 0xc) - 2.0;
      fVar21 = (float)*(int *)(param_1 + 0x10) - 2.0;
LAB_0080f949:
      local_b0 = (float *)(fVar18 * 26.0);
      local_ac = (float *)(fVar21 * 26.0);
      local_c0 = (float *)(fVar19 + 52.0);
      pfStack_c4 = (float *)(fVar20 + 52.0);
      FUN_00a10e70(&pfStack_c4,&local_b0,&local_1a0);
      FUN_00a1dfd0();
    }
    else {
      FUN_00a0f550();
      FUN_004e46d0();
      FUN_00a0f550();
      pfVar8 = &local_1a0;
      uVar4 = 0xc;
      pfVar10 = &local_e8;
      do {
        if (*pfVar8 != *pfVar10) {
          fVar18 = (float)*(int *)(param_1 + 0xc) - fVar21;
          fVar20 = DAT_00c71678[0x9943] + *(float *)(param_1 + 0x11fc) +
                   *(float *)(param_1 + 0x1204);
          fVar19 = DAT_00c71678[0x9944] + *(float *)(param_1 + 0x1200) +
                   *(float *)(param_1 + 0x1208);
          fVar21 = (float)*(int *)(param_1 + 0x10) - fVar21;
          goto LAB_0080f949;
        }
        pfVar8 = pfVar8 + 1;
        pfVar10 = pfVar10 + 1;
        bVar16 = 3 < uVar4;
        uVar4 = uVar4 - 4;
      } while (bVar16);
    }
  }
  if ((*(char *)(DAT_00c7169c + 0x2a3c4) == '\0') &&
     ((pfVar8 = (float *)(param_1 + 0x70d8), *(int *)(param_1 + 0x70d8) < *(int *)(param_1 + 0x70dc)
      || (local_1d4 = pfVar8, *(int *)(param_1 + 0x70f4) < *(int *)(param_1 + 0x70f8))))) {
    local_1f0 = (float *)0x2;
    do {
      local_1e4 = (float *)*pfVar8;
      local_204 = (float *)pfVar8[1];
      if (((int)local_1e4 < (int)local_204) &&
         (((*(int *)(param_1 + 0x1d18) == 0x12 || (*(int *)(param_1 + 0x1d18) == 0x1c)) &&
          ((*(byte *)(*(int *)(param_1 + 4) + 0x44) & 1) == 0)))) {
        local_1d4 = pfVar8;
        iVar6 = FUN_0040bcd0();
        local_1e4 = (float *)(int)((float)*(int *)(iVar6 + 0x30) *
                                  ((float)(int)local_1e4 / (float)(int)local_204));
        cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
        if (((cVar3 != '\0') && (*(int *)(param_1 + 0x7134) != 0)) &&
           (FUN_00408e00(), *(int *)(param_1 + 0x7134) != 0)) {
          *(undefined1 *)(param_1 + 0x7144) = 0;
        }
        pfVar8 = local_1d4;
        pfVar10 = local_1d4 + -5;
        local_204 = (float *)((local_1d4[-4] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5);
        local_1d4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
        local_1e4 = (float *)(((*pfVar10 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                              (float)local_1d4 + 0.5);
        dVar22 = floor((double)(float)local_1e4);
        local_1e0 = (float *)((float)dVar22 / (float)local_1d4);
        local_1e4 = (float *)((float)local_204 * (float)local_1d4 + 0.5);
        dVar22 = floor((double)(float)local_1e4);
        local_1e4 = (float *)(float)dVar22;
        local_b0 = (float *)((float)local_1e0 + *(float *)(param_1 + 0x1204));
        local_ac = (float *)((float)local_1e4 / (float)local_1d4 + *(float *)(param_1 + 0x1208));
        if (*(char *)(param_1 + 0x7209) != '\0') {
          if (*(char *)(param_1 + 0x7170) == '\0') {
            FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      pfVar8 = pfVar8 + 7;
      local_1f0 = (float *)((int)local_1f0 + -1);
    } while (local_1f0 != (float *)0x0);
    local_1f0 = (float *)0x0;
    local_1d4 = pfVar8;
  }
  local_1e4 = DAT_00c79910;
  local_e8 = DAT_00c79900;
  pfStack_e4 = DAT_00c79904;
  pfStack_e0 = DAT_00c79908;
  pfStack_dc = DAT_00c7990c;
  if ((*(float *)(param_1 + 0x7240) <= 0.0) || (*(char *)(DAT_00c7169c + 0x2a3c9) == '\0')) {
    local_1d5 = '\0';
  }
  else {
    local_1d5 = '\x01';
  }
  pfVar8 = (float *)(param_1 + 0x1204);
  local_228 = *(float *)(param_1 + 0x1200) + DAT_00c71678[0x9944] + *(float *)(param_1 + 0x1208);
  local_22c = DAT_00c71678[0x9943] + *(float *)(param_1 + 0x11fc) + *pfVar8;
  local_204 = pfVar8;
  if (local_1d5 == '\0') {
    local_1f0 = (float *)(param_1 + 0x1218);
    *(undefined4 *)(param_1 + 0x12b8) = 0;
    *(undefined4 *)(param_1 + 0x12bc) = 1;
    if (*(int *)(param_1 + 8) == 0x10) {
      local_1d4 = (float *)0x0;
      if (0 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc)) {
        local_1e0 = (float *)(param_1 + 0x24);
        do {
          if ((int *)*local_1e0 != (int *)0x0) {
            (**(code **)(*(int *)*local_1e0 + 0xc))();
          }
          local_1e0 = local_1e0 + 1;
          local_1d4 = (float *)((int)local_1d4 + 1);
        } while ((int)local_1d4 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
      }
    }
    else {
      FUN_0093ea00(&local_22c,*(undefined4 *)(param_1 + 0x72a4),*(undefined4 *)(param_1 + 0x72a8),
                   *(undefined4 *)(param_1 + 0x72ac),*(undefined4 *)(param_1 + 0x72b0),
                   *(undefined4 *)(param_1 + 0x72b4),*(undefined4 *)(param_1 + 0x72b8),
                   *(undefined4 *)(param_1 + 0x72bc),*(undefined4 *)(param_1 + 0x72c0),
                   *(undefined4 *)(param_1 + 0x72c4),*(undefined4 *)(param_1 + 0x72c8),
                   *(undefined4 *)(param_1 + 0x72cc));
      if (*(char *)(param_1 + 0x1be8) != '\0') {
        FUN_0093f000(&local_22c,*(undefined4 *)(param_1 + 0x72a4),*(undefined4 *)(param_1 + 0x72a8),
                     *(undefined4 *)(param_1 + 0x72ac),*(undefined4 *)(param_1 + 0x72b0),
                     *(undefined4 *)(param_1 + 0x72b4),*(undefined4 *)(param_1 + 0x72b8),
                     *(undefined4 *)(param_1 + 0x72bc),*(undefined4 *)(param_1 + 0x72c0),
                     *(undefined4 *)(param_1 + 0x72c4),*(undefined4 *)(param_1 + 0x72c8),
                     *(undefined4 *)(param_1 + 0x72cc));
      }
      FUN_00996580();
      local_1d4 = (float *)0x0;
      if (0 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc)) {
        local_1e0 = (float *)(param_1 + 0x24);
        do {
          piVar11 = (int *)*local_1e0;
          if ((piVar11 != (int *)0x0) && (piVar11[1] == 1)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          local_1e0 = local_1e0 + 1;
          local_1d4 = (float *)((int)local_1d4 + 1);
        } while ((int)local_1d4 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
      }
    }
    FUN_004199d0(5000,pfVar8);
    if (*(int *)(param_1 + 0x1d18) == 0x39) {
      FUN_0083a3d0();
    }
  }
  else {
    FUN_00821950();
    local_1f0 = (float *)(param_1 + 0x1218);
    *(undefined4 *)(param_1 + 0x12b8) = 0;
    *(undefined4 *)(param_1 + 0x12bc) = 3;
    FUN_004199d0(5000,pfVar8);
  }
  if (*(int *)(param_1 + 8) != 0x10) {
    FUN_0093f1d0(&local_22c,*(undefined4 *)(param_1 + 0x72d0),*(undefined4 *)(param_1 + 0x72d4),
                 *(undefined4 *)(param_1 + 0x72d8),*(undefined4 *)(param_1 + 0x72dc),
                 *(undefined4 *)(param_1 + 0x72e0),*(undefined4 *)(param_1 + 0x72e4),
                 *(undefined4 *)(param_1 + 0x72e8),*(undefined4 *)(param_1 + 0x72ec),
                 *(undefined4 *)(param_1 + 0x72f0),*(undefined4 *)(param_1 + 0x72f4),
                 *(undefined4 *)(param_1 + 0x72f8));
    if ((*(char *)(DAT_00c7169c + 0x2a3c5) != '\0') && (DAT_00c71678[0x9946] <= 0.0)) {
      fVar21 = DAT_00c71678[0x9954];
      fVar18 = DAT_00c71678[3];
      uVar4 = FUN_006f9400();
      uVar7 = FUN_006f95a0();
      param_1 = local_200;
      pfVar8 = local_204;
      if ((~uVar7 & (uVar4 | (uint)fVar21 | (uint)fVar18) & 1) == 0) {
        FUN_00a13510();
        param_1 = local_200;
        FUN_00817830();
        DAT_00c79900 = local_e8;
        DAT_00c79904 = pfStack_e4;
        DAT_00c79908 = pfStack_e0;
        DAT_00c7990c = pfStack_dc;
        DAT_00c79910 = local_1e4;
        pfVar8 = (float *)(param_1 + 0x1204);
      }
    }
    if (local_1d5 == '\0') {
      local_1e4 = (float *)(param_1 + 0x7468);
      FUN_009e2f20();
      local_1d4 = (float *)0x0;
      if (0 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc)) {
        local_1e0 = (float *)(param_1 + 0x24);
        do {
          piVar11 = (int *)*local_1e0;
          if ((piVar11 != (int *)0x0) &&
             ((iVar6 = piVar11[1], iVar6 == 7 ||
              ((iVar6 != 0x10 &&
               (((iVar6 == 0x11 || (iVar6 == 0x12)) || ((iVar6 == 0xe && (piVar11[3] == 1000))))))))
             )) {
            (**(code **)(*piVar11 + 0xc))();
          }
          local_1d4 = (float *)((int)local_1d4 + 1);
          local_1e0 = local_1e0 + 1;
        } while ((int)local_1d4 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
      }
      if ((*(int *)(param_1 + 0x1d18) == 0x20) &&
         ((*(uint *)(*(int *)(param_1 + 4) + 0x44) >> 5 & 1) != 0)) {
        FUN_00826f80();
        local_1d4 = (float *)0x0;
        if (0 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc)) {
          local_1e0 = (float *)(param_1 + 0x24);
          do {
            if ((*local_1e0 != 0.0) && (*(int *)((int)*local_1e0 + 4) == 7)) {
              iVar6 = FUN_0040b220();
              *(undefined1 *)(iVar6 + 0x74) = 0;
              (**(code **)(*(int *)*local_1e0 + 0xc))();
              iVar6 = FUN_0040b220();
              *(undefined1 *)(iVar6 + 0x74) = 1;
            }
            local_1e0 = local_1e0 + 1;
            local_1d4 = (float *)((int)local_1d4 + 1);
          } while ((int)local_1d4 < *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc));
        }
      }
      FUN_009e31b0();
    }
  }
  uVar24 = CONCAT44(pfVar8,10000);
  FUN_004199d0(10000,pfVar8);
  if (local_205 != '\0') {
    FUN_00a19180();
    FUN_006836c0();
    pfVar8 = (float *)FUN_00a114d0(1,extraout_ECX);
    DAT_00c79900 = *pfVar8;
    DAT_00c79904 = (float *)pfVar8[1];
    DAT_00c79908 = (float *)pfVar8[2];
    DAT_00c7990c = (float *)pfVar8[3];
    DAT_00c79910 = (float *)pfVar8[4];
    local_174 = 0;
    local_184 = 0;
    local_178 = 0;
    local_180 = 0;
    local_16c = 0x3f800000;
    local_17c = 0x3f800000;
    local_168 = 0x3f800000;
    local_170 = 0x3f800000;
    local_164 = 0;
    FUN_00a0f550();
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_00);
    pfVar8 = DAT_00c71678;
    pfVar10 = (float *)&DAT_00c79618;
    if ((DAT_00c7961c & 1) == 0) {
      pfVar10 = DAT_00c379b8;
    }
    local_218 = (float)((double)DAT_00c7984c[7] +
                       (double)(&DAT_00bacb00)[-(DAT_00c7984c[7] >> 0x1f)]);
    local_220 = (float *)(float)((double)DAT_00c7984c[6] +
                                (double)(&DAT_00bacb00)[-(DAT_00c7984c[6] >> 0x1f)]);
    local_c0 = (float *)((float)local_220 / (DAT_00bf93e8 * 1024.0));
    local_ac = (float *)(local_218 / (DAT_00bf93e8 * 1024.0));
    local_1d4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
    local_1e0 = (float *)((DAT_00c78edc - 182.0) * 0.5);
    local_1e4 = (float *)(((*(float *)(local_200 + 0x14) - 60.0) * 0.65 +
                          (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_1d4 + 0.5);
    DAT_00c379b8 = pfVar10;
    dVar22 = floor((double)(float)local_1e4);
    local_214 = (float *)(float)dVar22;
    local_1e4 = (float *)(((*(float *)(local_200 + 0x18) - 140.0) * 0.65 + (float)local_1e0) *
                          (float)local_1d4 + 0.5);
    dVar22 = (double)(float)local_1e4;
    dVar23 = floor(dVar22);
    local_1e4 = (float *)(float)dVar23;
    pfStack_c4 = (float *)(((*local_204 + pfVar8[0x9943] + (float)local_214 / (float)local_1d4) *
                           DAT_00bf93e8) / (float)local_220);
    pfStack_cc = local_c0;
    local_c0 = (float *)(((pfVar8[0x9944] + local_204[1] + (float)local_1e4 / (float)local_1d4) *
                         DAT_00bf93e8) / local_218);
    pfStack_c8 = local_ac;
    local_ac = (float *)((float)((int)pfVar8[0x993e] % 0x3c) / 60.0);
    FUN_00a14c00("Ratio",0xb,&pfStack_cc,(int)((ulonglong)dVar22 >> 0x20));
    FUN_00a14c00("Amount",8,&local_ac,extraout_ECX_01);
    (**(code **)(*DAT_00c7984c + 0x14))(&local_184,local_2c8,&DAT_00c37944);
    uVar24 = 0x81049f;
    FUN_00a14050();
  }
  iVar6 = local_200;
  if (*(int *)(local_200 + 0x1d18) == 0x39) {
    uVar24 = 0x2008104bb;
    FUN_0083a3d0();
  }
  pfVar8 = (float *)uVar24;
  if (*(int *)(iVar6 + 8) != 0x10) {
    local_1d4 = (float *)0x0;
    if (0 < *(int *)(iVar6 + 0x10) * *(int *)(iVar6 + 0xc)) {
      piVar11 = (int *)(iVar6 + 0x24);
      do {
        piVar1 = (int *)*piVar11;
        if ((piVar1 != (int *)0x0) && (piVar1[1] == 0x10)) {
          uVar24 = 0x8104fa;
          (**(code **)(*piVar1 + 0xc))();
        }
        pfVar8 = (float *)uVar24;
        local_1d4 = (float *)((int)local_1d4 + 1);
        piVar11 = piVar11 + 1;
      } while ((int)local_1d4 < *(int *)(iVar6 + 0x10) * *(int *)(iVar6 + 0xc));
    }
    piVar11 = DAT_00c797bc;
    if (DAT_00c797bc != (int *)0x0) {
      pfVar8 = (float *)FUN_00a114d0(1,local_1d4);
      DAT_00c79900 = *pfVar8;
      DAT_00c79904 = (float *)pfVar8[1];
      DAT_00c79908 = (float *)pfVar8[2];
      DAT_00c7990c = (float *)pfVar8[3];
      DAT_00c79910 = (float *)pfVar8[4];
      pcVar2 = *(code **)(*piVar11 + 0x20);
      FUN_00a0f550();
      pfVar8 = &local_22c;
      (*pcVar2)(pfVar8,extraout_ECX_02);
    }
    FUN_00682280();
    uVar24 = CONCAT44(0x8105a3,pfVar8);
    FUN_00407170();
    FUN_0040c550(&DAT_00c797b4);
    FUN_00683060(1,uVar24);
    local_190 = 0;
    local_1a0 = 1.0;
    pfStack_19c = (float *)0x3f800000;
    pfStack_198 = (float *)0x3f800000;
    pfStack_194 = (float *)0x3e75c28f;
    (**(code **)(*DAT_00c797b4 + 0x20))(&DAT_00c7b640,&local_1a0);
    puVar5 = (undefined4 *)FUN_00684fc0();
    pfVar8 = (float *)*puVar5;
    if ((pfVar8 != (float *)0x0) && (((uint)pfVar8[1] & 1) != 0)) {
      DAT_00c379b8 = pfVar8;
    }
    DAT_00c79770 = DAT_00c79770 + -1;
    if (DAT_00c79770 == 0) {
      DAT_00c7976c = 0;
    }
  }
  FUN_009947b0();
  if (local_1e5 != '\0') {
    FUN_00a19180();
    FUN_006836c0();
    pfVar8 = (float *)FUN_00a114d0(1,extraout_ECX_03);
    DAT_00c79900 = *pfVar8;
    DAT_00c79904 = (float *)pfVar8[1];
    DAT_00c79908 = (float *)pfVar8[2];
    DAT_00c7990c = (float *)pfVar8[3];
    DAT_00c79910 = (float *)pfVar8[4];
    local_174 = 0;
    local_184 = 0;
    local_178 = 0;
    local_180 = 0;
    local_16c = 0x3f800000;
    local_17c = 0x3f800000;
    local_168 = 0x3f800000;
    local_170 = 0x3f800000;
    local_164 = 0;
    FUN_00a0f550();
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_04);
    pfVar8 = DAT_00c71678;
    pfVar10 = (float *)&DAT_00c79578;
    if ((DAT_00c7957c & 1) == 0) {
      pfVar10 = DAT_00c379b8;
    }
    local_214 = (float *)(float)((double)DAT_00c797e4[7] +
                                (double)(&DAT_00bacb00)[-(DAT_00c797e4[7] >> 0x1f)]);
    local_220 = (float *)(float)((double)DAT_00c797e4[6] +
                                (double)(&DAT_00bacb00)[-(DAT_00c797e4[6] >> 0x1f)]);
    local_1e4 = (float *)((float)local_220 / (DAT_00bf93e8 * 1024.0));
    local_1e0 = (float *)((float)local_214 / (DAT_00bf93e8 * 1024.0));
    local_1d4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
    local_c0 = (float *)((DAT_00c78edc - 182.0) * 0.5);
    local_ac = (float *)(((*(float *)(local_200 + 0x14) - 60.0) * 0.65 +
                         (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_1d4 + 0.5);
    DAT_00c379b8 = pfVar10;
    dVar22 = floor((double)(float)local_ac);
    local_218 = (float)dVar22;
    local_ac = (float *)(((*(float *)(local_200 + 0x18) - 140.0) * 0.65 + (float)local_c0) *
                         (float)local_1d4 + 0.5);
    dVar22 = (double)(float)local_ac;
    dVar23 = floor(dVar22);
    pfStack_c4 = (float *)(((pfVar8[0x9943] + *local_204 + local_218 / (float)local_1d4) *
                           DAT_00bf93e8) / (float)local_220);
    pfStack_cc = local_1e4;
    local_c0 = (float *)(((pfVar8[0x9944] + local_204[1] + (float)dVar23 / (float)local_1d4) *
                         DAT_00bf93e8) / (float)local_214);
    pfStack_c8 = local_1e0;
    local_ac = (float *)((float)((int)pfVar8[0x993e] % 0x3c) / 60.0);
    FUN_00a14c00("Ratio",0xb,&pfStack_cc,(int)((ulonglong)dVar22 >> 0x20));
    FUN_00a14c00("Amount",8,&local_ac,extraout_ECX_05);
    (**(code **)(*DAT_00c797e4 + 0x14))(&local_184,local_2c8,&DAT_00c37944);
    FUN_00a14050();
    iVar6 = local_200;
  }
  FUN_00407170();
  FUN_004073d0();
  iVar9 = *(int *)(iVar6 + 0x7308);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (iVar6 + 0x7308,*(undefined4 *)(iVar9 + 4));
  iVar15 = local_200;
  *(int *)(iVar9 + 4) = iVar9;
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 8) = iVar9;
  *(undefined4 *)(iVar6 + 0x730c) = 0;
  local_1d4 = (float *)0x0;
  iVar6 = local_200 + 0x1204;
  if (*(int *)(local_200 + 0x1264) != 0) {
    do {
      FUN_0080bd20(*(undefined4 *)(*(int *)(iVar15 + 0x125c) + (int)local_1d4 * 4),iVar6);
      local_1d4 = (float *)((int)local_1d4 + 1);
    } while (local_1d4 < *(uint *)(iVar15 + 0x1264));
  }
  if (*(int *)(iVar15 + 8) != 0x10) {
    iVar9 = *(int *)(iVar15 + 0x10);
    iVar6 = *(int *)(iVar15 + 0xc);
    local_1d4 = (float *)0x0;
    if (0 < iVar9 * iVar6) {
      local_1e0 = (float *)(iVar15 + 0x24);
      do {
        local_ac = (float *)*local_1e0;
        if ((((((local_ac != (float *)0x0) && (fVar21 = local_ac[1], fVar21 != 1.4013e-45)) &&
              (fVar21 != 9.80909e-45)) && ((fVar21 != 2.24208e-44 && (fVar21 != 2.38221e-44)))) &&
            ((fVar21 != 2.52234e-44 && ((fVar21 != 1.96182e-44 || (local_ac[3] != 1.4013e-42))))))
           && ((local_1d5 == '\0' ||
               ((**(code **)((int)*local_ac + 0x18))(), ((uint)pfStack_c4 & 2) == 0)))) {
          (**(code **)((int)*local_ac + 0xc))();
        }
        iVar9 = *(int *)(iVar15 + 0x10);
        iVar6 = *(int *)(iVar15 + 0xc);
        local_1d4 = (float *)((int)local_1d4 + 1);
        local_1e0 = local_1e0 + 1;
      } while ((int)local_1d4 < iVar9 * iVar6);
    }
    local_1e0 = (float *)0x2710;
    local_1d4 = (float *)0x0;
    if (0 < iVar9) {
      local_c0 = (float *)0x461c4000;
      do {
        if (((iVar6 < 1) || ((int)local_1d4 < 0)) || (iVar9 <= (int)local_1d4)) {
          iVar9 = -1;
        }
        else {
          iVar9 = (int)local_1d4 * iVar6;
        }
        local_ac = (float *)(((float)(iVar9 / iVar6) * 40.0 + 120.0 + 20.0) * 100.0 + 10030.0 + 0.5)
        ;
        dVar22 = floor((double)(float)local_ac);
        local_ac = (float *)(float)dVar22;
        local_1e0 = (float *)FUN_00aefca0();
        FUN_004199d0(local_1e0,iVar15 + 0x1204);
        iVar6 = *(int *)(iVar15 + 0xc);
        iVar9 = 0;
        if (0 < iVar6) {
          do {
            if (((((-1 < iVar9) && (iVar9 < iVar6)) &&
                 ((-1 < (int)local_1d4 &&
                  (((int)local_1d4 < *(int *)(iVar15 + 0x10) &&
                   (iVar12 = (int)local_1d4 * iVar6 + iVar9, -1 < iVar12)))))) &&
                (iVar12 = *(int *)(iVar15 + 0x24 + iVar12 * 4), iVar12 != 0)) &&
               (*(int *)(iVar12 + 4) == 0x18)) {
              FUN_00719dd0();
              iVar6 = *(int *)(iVar15 + 0xc);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar6);
        }
        iVar9 = *(int *)(iVar15 + 0x10);
        local_1d4 = (float *)((int)local_1d4 + 1);
      } while ((int)local_1d4 < iVar9);
    }
    FUN_004199d0(local_1e0 + 0x4e2,iVar15 + 0x1204);
  }
  if (local_1d5 != '\0') {
    *(undefined4 *)(iVar15 + 0x12bc) = 1;
  }
  uVar24 = CONCAT44(iVar15 + 0x1204,0xffffffff);
  FUN_004199d0(0xffffffff,iVar15 + 0x1204);
  pfVar8 = local_1f0;
  puVar5 = (undefined4 *)uVar24;
  uVar4 = 0;
  pfVar10 = (float *)(iVar15 + 0x1218);
  if (*(int *)(iVar15 + 0x12b8) != 0) {
    do {
      uVar24 = CONCAT44(0x810cbb,(int)uVar24);
      (**(code **)(**(int **)(*(int *)((int)pfVar8 + 0x54) + uVar4 * 4) + 0x1c))();
      puVar5 = (undefined4 *)uVar24;
      uVar4 = uVar4 + 1;
      pfVar10 = local_1f0;
      iVar15 = local_200;
    } while (uVar4 < *(uint *)((int)pfVar8 + 0xa0));
  }
  pfVar8 = DAT_00c71678;
  *(undefined4 *)((int)pfVar10 + 0xa4) = 0;
  local_1d4 = (float *)0x0;
  if ((int)pfVar8[0x6edf] - (int)pfVar8[0x6ede] >> 2 != 0) {
    do {
      puVar5 = (undefined4 *)0x810d10;
      (**(code **)(**(int **)((int)pfVar8[0x6ede] + (int)local_1d4 * 4) + 0x14))();
      local_1d4 = (float *)((int)local_1d4 + 1);
      pfVar8 = DAT_00c71678;
      iVar15 = local_200;
    } while (local_1d4 < (float *)((int)DAT_00c71678[0x6edf] - (int)DAT_00c71678[0x6ede] >> 2));
  }
  local_1f0 = (float *)0x0;
  if ((int)pfVar8[0x6eab] - (int)pfVar8[0x6eaa] >> 2 != 0) {
    do {
      pfVar10 = local_1f0;
      if ((int)pfVar8[0x6eab] - (int)pfVar8[0x6eaa] >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      puVar5 = (undefined4 *)0x1a9;
      cVar3 = FUN_007706e0(0x1a9,0);
      if (cVar3 != '\0') {
        local_ac = DAT_00c71678;
        piVar11 = (int *)DAT_00c71678[0x6eaa];
        if ((int)DAT_00c71678[0x6eab] - (int)piVar11 >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        if (pfVar10 < (float *)((int)DAT_00c71678[0x6eab] - (int)piVar11 >> 2)) {
          piVar11 = piVar11 + (int)pfVar10;
        }
        *(float *)(iVar15 + 0x6ff8) = *(float *)(*piVar11 + 0x1ae4) - 90.0;
        FUN_00682ed0();
        local_238 = 0;
        uStack_234 = 0;
        local_230 = 0;
        if ((undefined4 *)(iVar15 + 0x6ffc) != local_258) {
          *(undefined4 *)(iVar15 + 0x6ffc) = 0x3f800000;
          *(undefined4 *)(iVar15 + 0x7000) = 0x3f800000;
          *(undefined4 *)(iVar15 + 0x7004) = 0x3f800000;
          *(undefined4 *)(iVar15 + 0x7008) = 0x3e4ccccd;
          *(undefined4 *)(iVar15 + 0x700c) = local_248;
          *(undefined4 *)(iVar15 + 0x7010) = uStack_244;
          *(undefined4 *)(iVar15 + 0x7014) = uStack_240;
          *(undefined4 *)(iVar15 + 0x7018) = uStack_23c;
          *(undefined8 *)(iVar15 + 0x701c) = 0;
          *(undefined4 *)(iVar15 + 0x7024) = 0;
        }
        uVar4 = DAT_00c798e4;
        iVar6 = FUN_0040b220();
        pfVar10 = local_1f0;
        pfVar8 = DAT_00c71678;
        uVar13 = 1;
        if ((uVar4 & 4) == 0) {
          uVar13 = 6;
        }
        *(undefined4 *)(iVar6 + 0x78) = 0;
        *(undefined4 *)(iVar6 + 0x7c) = uVar13;
        *(undefined4 *)(iVar6 + 0x80) = 1;
        *(undefined4 *)(iVar6 + 0x84) = 1;
        *(undefined4 *)(iVar6 + 0x88) = 1;
        fVar21 = pfVar8[0x6eab];
        piVar11 = (int *)pfVar8[0x6eaa];
        if ((int)fVar21 - (int)piVar11 >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        if (local_1f0 < (float *)((int)fVar21 - (int)piVar11 >> 2)) {
          piVar11 = piVar11 + (int)local_1f0;
        }
        local_1d4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
        local_c0 = (float *)((*(float *)(*piVar11 + 0x340) - 140.0) * 0.65 +
                            (DAT_00c78edc - 182.0) * 0.5);
        local_ac = (float *)((float)local_1d4 *
                             ((*(float *)(*piVar11 + 0x33c) - 60.0) * 0.65 +
                             (DAT_00c78dc4 - 338.0) * 0.5) + 0.5);
        dVar22 = floor((double)(float)local_ac);
        local_218 = (float)dVar22 / (float)local_1d4;
        local_ac = (float *)((float)local_1d4 * (float)local_c0 + 0.5);
        dVar22 = floor((double)(float)local_ac);
        local_ac = (float *)(float)dVar22;
        puVar5 = &DAT_00c7b640;
        local_224 = local_218 + *(float *)(iVar15 + 0x1204);
        local_220 = (float *)((float)local_ac / (float)local_1d4 + *(float *)(iVar15 + 0x1208));
        FUN_0040a0d0(&local_224,&DAT_00c7b640,&DAT_00c7b640);
      }
      local_1f0 = (float *)((int)pfVar10 + 1);
      pfVar8 = DAT_00c71678;
    } while (local_1f0 < (float *)((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2));
  }
  if (((uint)pfVar8[0x9951] >> 1 & 1) != 0) {
    puVar5 = (undefined4 *)0x8110b2;
    FUN_008128f0();
    pfVar8 = DAT_00c71678;
  }
  if (((uint)pfVar8[0x9951] >> 10 & 1) != 0) {
    puVar5 = (undefined4 *)0x8110d3;
    FUN_0081f130();
    pfVar8 = DAT_00c71678;
  }
  pfVar10 = (float *)&DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    pfVar10 = DAT_00c379b8;
  }
  DAT_00c379b8 = pfVar10;
  if (*(char *)(DAT_00c7169c + 0x2a3c3) != '\0') {
    if (pfVar8[0x9946] <= 0.0) {
      FUN_006f9400();
      FUN_006f95a0();
    }
    fVar17 = (float10)FUN_0081e250();
    fVar21 = DAT_00c71678[0x19dcd];
    if (fVar21 <= 0.0) {
      fVar21 = 0.0;
    }
    if (1.0 <= fVar21) {
      fVar21 = 1.0;
    }
    local_ac = (float *)((float)fVar17 - fVar21 * 0.2);
    if (0.0 < (float)local_ac) {
      local_c0 = DAT_00c79910;
      local_1a0 = DAT_00c79900;
      pfStack_19c = DAT_00c79904;
      pfStack_198 = DAT_00c79908;
      pfStack_194 = DAT_00c7990c;
      DAT_00c79910 = (float *)0x7;
      DAT_00c79900 = 0.0;
      DAT_00c79904 = (float *)0x4;
      DAT_00c79908 = (float *)0x7;
      DAT_00c7990c = (float *)0x8;
      uVar24 = CONCAT44(0x8111a8,puVar5);
      FUN_00407170();
      FUN_0040c550(&DAT_00c797cc);
      FUN_00683060(1,uVar24);
      local_d8 = (float *)0x0;
      local_e8 = 1.0;
      pfStack_e4 = (float *)0x3f800000;
      pcVar2 = *(code **)(*DAT_00c797cc + 0x1c);
      pfStack_e0 = (float *)0x3f800000;
      pfStack_dc = local_ac;
      FUN_00a0f550();
      uVar13 = FUN_00a10d00(DAT_00c78edc,extraout_ECX_06);
      (*pcVar2)(uVar13,&local_e8);
      if (0.0 < DAT_00c71678[0x19dcd]) {
        pfVar8 = (float *)(DAT_00c71678[0x19dcd] * 0.5);
        if ((float)pfVar8 <= 0.0) {
          pfVar8 = (float *)0x0;
        }
        if (0.5 <= (float)pfVar8) {
          pfVar8 = (float *)0x3f000000;
        }
        puVar5 = (undefined4 *)FUN_00a114d0(2,extraout_ECX_07);
        DAT_00c79900 = (float)*puVar5;
        DAT_00c79904 = (float *)puVar5[1];
        DAT_00c79908 = (float *)puVar5[2];
        DAT_00c7990c = (float *)puVar5[3];
        DAT_00c79910 = (float *)puVar5[4];
        local_e8 = (float)pfVar8 * 0.85;
        pfStack_e4 = (float *)((float)pfVar8 * 0.9);
        local_d8 = (float *)0x0;
        pfStack_e0 = pfVar8;
        pfStack_dc = pfVar8;
        FUN_009956e0();
      }
      DAT_00c79900 = local_1a0;
      DAT_00c79904 = pfStack_19c;
      DAT_00c79908 = pfStack_198;
      DAT_00c7990c = pfStack_194;
      DAT_00c79910 = local_c0;
      iVar15 = local_200;
    }
  }
  if (*(int *)(iVar15 + 0x1d18) == 0x39) {
    FUN_0083a3d0();
  }
  FUN_009948f0();
  cVar3 = FUN_008242f0();
  if (cVar3 != '\0') {
    local_1f8._4_4_ = DAT_00c79910;
    local_e8 = DAT_00c79900;
    pfStack_e4 = DAT_00c79904;
    pfStack_e0 = DAT_00c79908;
    pfStack_dc = DAT_00c7990c;
    puVar5 = (undefined4 *)FUN_00a114d0(2,extraout_ECX_08);
    DAT_00c79900 = (float)*puVar5;
    DAT_00c79904 = (float *)puVar5[1];
    DAT_00c79908 = (float *)puVar5[2];
    DAT_00c7990c = (float *)puVar5[3];
    DAT_00c79910 = (float *)puVar5[4];
    pcVar2 = *(code **)(*DAT_00c79824 + 0x1c);
    FUN_00a0f550();
    uVar13 = FUN_00a10d00(DAT_00c78edc,extraout_ECX_09);
    (*pcVar2)(uVar13,&DAT_00c37944);
    DAT_00c79900 = local_e8;
    DAT_00c79904 = pfStack_e4;
    DAT_00c79908 = pfStack_e0;
    DAT_00c7990c = pfStack_dc;
    DAT_00c79910 = local_1f8._4_4_;
    iVar15 = local_200;
  }
  if ((*(char *)(DAT_00c7169c + 0x2a3c4) != '\0') &&
     ((*(int *)(iVar15 + 0x70d8) < *(int *)(iVar15 + 0x70dc) ||
      (*(int *)(iVar15 + 0x70f4) < *(int *)(iVar15 + 0x70f8))))) {
    FUN_00a19180();
    FUN_006836c0();
    FUN_00a18230();
    pfVar10 = (float *)FUN_00a114d0(1,extraout_ECX_10);
    pfVar8 = (float *)(iVar15 + 0x1204);
    DAT_00c79900 = *pfVar10;
    DAT_00c79904 = (float *)pfVar10[1];
    DAT_00c79908 = (float *)pfVar10[2];
    DAT_00c7990c = (float *)pfVar10[3];
    DAT_00c79910 = (float *)pfVar10[4];
    if (*(int *)(iVar15 + 0x1d18) == 0x1c) {
      local_1a0 = 0.2784314;
      pfStack_19c = (float *)0x3e38b8b9;
      pfStack_198 = (float *)0x3dd0d0d1;
      pfStack_194 = (float *)0x3f800000;
      local_1f8._0_4_ = ((float)*(int *)(iVar15 + 0xc) - 2.0) * 26.0;
      local_190 = 0;
      local_b0 = (float *)(DAT_00c71678[0x9943] + *(float *)(iVar15 + 0x11fc) + *pfVar8 + 52.0);
      local_ac = (float *)(DAT_00c71678[0x9944] + *(float *)(iVar15 + 0x1200) +
                           *(float *)(iVar15 + 0x1208) + 52.0);
      local_1f8._4_4_ = (float *)(((float)*(int *)(iVar15 + 0x10) - 2.0) * 26.0);
      FUN_00a10e70(&local_b0,&local_1f8,&local_1a0);
      uVar13 = 0x811600;
      FUN_00a1dfd0();
      if (*(char *)(DAT_00c7169c + 0x2a3c3) != '\0') {
        if (DAT_00c71678[0x9946] <= 0.0) {
          FUN_006f9400();
          FUN_006f95a0();
        }
        local_ac = DAT_00c79910;
        local_e8 = DAT_00c79900;
        pfStack_e4 = DAT_00c79904;
        pfStack_e0 = DAT_00c79908;
        pfStack_dc = DAT_00c7990c;
        DAT_00c79910 = (float *)0x7;
        DAT_00c79900 = 0.0;
        DAT_00c79904 = (float *)0x4;
        DAT_00c79908 = (float *)0x7;
        DAT_00c7990c = (float *)0x8;
        fVar17 = (float10)FUN_0081e250();
        local_1f8._4_4_ = (float *)(float)fVar17;
        uVar24 = CONCAT44(0x81167b,uVar13);
        FUN_00407170();
        FUN_0040c550(&DAT_00c797cc);
        FUN_00683060(1,uVar24);
        local_c0 = (float *)0x0;
        local_d0 = local_1f8._4_4_;
        pfStack_cc = local_1f8._4_4_;
        pfStack_c8 = local_1f8._4_4_;
        pfStack_c4 = local_1f8._4_4_;
        pcVar2 = *(code **)(*DAT_00c797cc + 0x1c);
        FUN_00a0f550();
        uVar13 = FUN_00a10d00(DAT_00c78edc,extraout_ECX_11);
        (*pcVar2)(uVar13,&local_d0);
        DAT_00c79904 = pfStack_e4;
        DAT_00c79900 = local_e8;
        DAT_00c79908 = pfStack_e0;
        DAT_00c7990c = pfStack_dc;
        DAT_00c79910 = local_ac;
        pfVar8 = local_204;
        iVar15 = local_200;
      }
    }
    if ((*(byte *)(*(int *)(iVar15 + 4) + 0x44) & 1) == 0) {
      local_1d4 = (float *)(iVar15 + 0x70d8);
      local_204 = (float *)0x2;
      do {
        local_1f8._4_4_ = (float *)*local_1d4;
        local_ac = (float *)local_1d4[1];
        if (((int)local_1f8._4_4_ < (int)local_ac) &&
           ((*(int *)(iVar15 + 0x1d18) == 0x12 || (*(int *)(iVar15 + 0x1d18) == 0x1c)))) {
          iVar6 = FUN_0040bcd0();
          local_1f8 = CONCAT44((int)((float)*(int *)(iVar6 + 0x30) *
                                    ((float)(int)local_1f8._4_4_ / (float)(int)local_ac)),
                               (float)local_1f8);
          cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
          if ((cVar3 != '\0') &&
             ((*(int *)(iVar15 + 0x7134) != 0 && (FUN_00408e00(), *(int *)(iVar15 + 0x7134) != 0))))
          {
            *(undefined1 *)(iVar15 + 0x7144) = 0;
          }
          local_ac = (float *)((local_1d4[-4] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5);
          local_1f0 = (float *)(DAT_00bf941c * DAT_00bf93e8);
          fVar21 = (float)local_1f0 * ((local_1d4[-5] - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5)
                   + 0.5;
          local_1f8 = CONCAT44(fVar21,(float)local_1f8);
          dVar22 = floor((double)fVar21);
          local_c0 = (float *)((float)dVar22 / (float)local_1f0);
          fVar21 = (float)local_1f0 * (float)local_ac + 0.5;
          local_1f8 = CONCAT44(fVar21,(float)local_1f8);
          dVar22 = floor((double)fVar21);
          local_21c = (float)local_c0 + *pfVar8;
          local_218 = (float)dVar22 / (float)local_1f0 + pfVar8[1];
          local_1f8._4_4_ = (float *)(float)dVar22;
          FUN_0040a0d0(&local_21c,&DAT_00c7b640,&DAT_00c7b640);
        }
        local_1d4 = local_1d4 + 7;
        local_204 = (float *)((int)local_204 + -1);
      } while (local_204 != (float *)0x0);
    }
    local_174 = 0;
    local_184 = 0;
    local_178 = 0;
    local_180 = 0;
    local_16c = 0x3f800000;
    local_17c = 0x3f800000;
    local_168 = 0x3f800000;
    local_170 = 0x3f800000;
    local_164 = 0;
    FUN_00a0f550();
    pfVar10 = (float *)0x0;
    fVar21 = DAT_00c78edc;
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_12);
    pfVar8 = (float *)&DAT_00c79488;
    if ((DAT_00c7948c & 1) == 0) {
      pfVar8 = DAT_00c379b8;
    }
    local_204 = (float *)0xc3160000;
    local_200 = -0x3cea0000;
    local_1d4 = *(float **)(iVar15 + 0x70cc);
    local_1f8._4_4_ = *(float **)(iVar15 + 0x70d8);
    local_1f0 = *(float **)(iVar15 + 0x70e8);
    fVar18 = (float)(int)local_1f8._4_4_ / (float)*(int *)(iVar15 + 0x70dc);
    DAT_00c379b8 = pfVar8;
    local_1e4 = pfVar10;
    local_1e0 = pfVar10;
    FUN_004e4690();
    iVar6 = *(int *)(iVar15 + 0x70f4);
    local_ac = (float *)((1.0 - fVar18) * *(float *)(iVar15 + 0x70d0));
    fVar18 = (float)iVar6 / (float)*(int *)(iVar15 + 0x70f8);
    uVar24 = CONCAT44(0x811b03,fVar21);
    FUN_004e4690();
    local_c0 = (float *)((1.0 - fVar18) * *(float *)(iVar15 + 0x70ec));
    local_218 = 0.66015625 /
                ((DAT_00bf93e8 * 520.0) /
                (float)((double)DAT_00c797d4[6] +
                       (double)(&DAT_00bacb00)[-(DAT_00c797d4[6] >> 0x1f)]));
    local_220 = (float *)(0.35546875 /
                         ((DAT_00bf93e8 * 280.0) /
                         (float)((double)DAT_00c797d4[7] +
                                (double)(&DAT_00bacb00)[-(DAT_00c797d4[7] >> 0x1f)])));
    if (*(char *)(iVar15 + 0x7220) != '\0') {
      local_1d4 = (float *)(*(float *)(iVar15 + 0x70d4) * 0.5 + (float)local_1d4);
      local_1f0 = (float *)(*(float *)(iVar15 + 0x70f0) * 0.5 + (float)local_1f0);
    }
    piVar11 = DAT_00c797d4;
    if ((int)local_1f8._4_4_ < *(int *)(iVar15 + 0x70dc)) {
      FUN_0040c550(&DAT_00c797d4);
      puVar5 = (undefined4 *)FUN_0081df80(&local_1f8,iVar15 + 0x70c4,uVar24);
      iVar6 = *(int *)(iVar15 + 0x70f4);
      local_204 = (float *)*puVar5;
      local_1e0 = (float *)puVar5[1];
      piVar11 = extraout_ECX_13;
    }
    if (iVar6 < *(int *)(iVar15 + 0x70f8)) {
      FUN_0040c550(&DAT_00c797d4);
      piVar11 = (int *)FUN_0081df80(&local_1f8,iVar15 + 0x70e0,uVar24);
      local_200 = *piVar11;
      local_1e4 = (float *)piVar11[1];
      piVar11 = extraout_ECX_14;
    }
    pfStack_e4 = local_204;
    pfStack_e0 = local_1e0;
    local_d8 = local_ac;
    local_b8 = local_200;
    local_b4 = local_1e4;
    local_ac = local_c0;
    pfStack_dc = local_1d4;
    local_b0 = local_1f0;
    local_1f8._0_4_ = local_218;
    local_1f8._4_4_ = local_220;
    FUN_00a14c00("Shockwave1",0xb,&pfStack_e4,piVar11);
    FUN_00a14c00("Shockwave2",0xb,&local_b8,extraout_ECX_15);
    FUN_00a14c00("Ratio",9,&local_1f8,extraout_ECX_16);
    (**(code **)(*DAT_00c797d4 + 0x14))(&local_184,local_160 + 2,&DAT_00c37944);
    FUN_00a13510();
  }
  if (local_207 != '\0') {
    DAT_00c7977f = 0;
  }
  FUN_00995e00();
  local_204 = (float *)0x258;
  if (0.0 < (float)local_20c) {
    FUN_00a19180();
    FUN_006836c0();
    FUN_00a13510();
    local_174 = 0;
    local_184 = 0;
    local_178 = 0;
    local_180 = 0;
    local_16c = 0x3f800000;
    local_17c = 0x3f800000;
    local_168 = 0x3f800000;
    local_170 = 0x3f800000;
    local_164 = 0;
    FUN_00a0f550();
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_17);
    local_1e0 = (float *)&DAT_00c795c8;
    if ((DAT_00c795cc & 1) == 0) {
      local_1e0 = DAT_00c379b8;
    }
    local_220 = (float *)(float)((double)DAT_00c797fc[7] +
                                (double)(&DAT_00bacb00)[-(DAT_00c797fc[7] >> 0x1f)]);
    local_20c = (float *)((float)((double)DAT_00c797fc[5] +
                                 (double)(&DAT_00bacb00)[-(DAT_00c797fc[5] >> 0x1f)]) /
                         (float)local_220);
    local_218 = (float)((double)DAT_00c797fc[6] +
                       (double)(&DAT_00bacb00)[-(DAT_00c797fc[6] >> 0x1f)]);
    local_214 = (float *)((float)((double)DAT_00c797fc[4] +
                                 (double)(&DAT_00bacb00)[-(DAT_00c797fc[4] >> 0x1f)]) / local_218);
    local_1d4 = (float *)(local_218 / (DAT_00bf93e8 * 1024.0));
    local_1f0 = (float *)((float)local_220 / (DAT_00bf93e8 * 1024.0));
    local_ac = (float *)((DAT_00c78edc - 182.0) * 0.5);
    local_1e4 = (float *)(DAT_00bf941c * DAT_00bf93e8);
    fVar21 = ((*(float *)(iVar15 + 0x14) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
             (float)local_1e4 + 0.5;
    local_1f8 = CONCAT44(fVar21,(float)local_1f8);
    DAT_00c379b8 = local_1e0;
    dVar22 = floor((double)fVar21);
    local_c0 = (float *)(float)dVar22;
    fVar21 = ((*(float *)(iVar15 + 0x18) - 140.0) * 0.65 + (float)local_ac) * (float)local_1e4 + 0.5
    ;
    local_1f8 = CONCAT44(fVar21,(float)local_1f8);
    dVar22 = floor((double)fVar21);
    local_1f8 = CONCAT44((float)dVar22,(float)local_1f8);
    local_b0 = local_214;
    pfStack_dc = (float *)(((DAT_00c71678[0x9943] + *(float *)(iVar15 + 0x1204) +
                            (float)local_c0 / (float)local_1e4) * DAT_00bf93e8) / local_218);
    local_ac = local_20c;
    local_d8 = (float *)(((*(float *)(iVar15 + 0x1208) + DAT_00c71678[0x9944] +
                          (float)dVar22 / (float)local_1e4) * DAT_00bf93e8) / (float)local_220);
    pfStack_e4 = local_1d4;
    pfStack_e0 = local_1f0;
    cVar3 = FUN_006fd350();
    if (cVar3 == '\0') {
      uVar4 = *(int *)(DAT_00c7169c + 0x4abbc) + 1U & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
    }
    else {
      uVar4 = 0;
    }
    local_1f8._4_4_ =
         (float *)((float)(int)(uVar4 + ((int)DAT_00c71678[0x993e] % (int)local_204) * 2) / 120.0);
    FUN_00a14c00("TextureSize",9,&local_b0,uVar4);
    FUN_00a14c00("Ratio",0xb,&pfStack_e4,extraout_ECX_18);
    FUN_00a14c00(&DAT_00b6837c,8,(int)&local_1f8 + 4,extraout_ECX_19);
    FUN_00a14c00("Amount",8,&local_210,extraout_ECX_20);
    (**(code **)(*DAT_00c797fc + 0x14))(&local_184,local_160 + 2,&DAT_00c37944);
  }
  if (local_206 != '\0') {
    FUN_00a19180();
    FUN_006836c0();
    FUN_00a13510();
    local_174 = 0x3f800000;
    local_184 = 0x3f800000;
    local_178 = 0;
    local_180 = 0;
    local_16c = 0;
    local_17c = 0;
    local_168 = 0x3f800000;
    local_170 = 0x3f800000;
    local_164 = 0;
    FUN_00a0f550();
    fVar21 = DAT_00c78edc;
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_21);
    if (*(char *)(DAT_00c7169c + 0x2a3ca) == '\0') {
      pfVar8 = (float *)&DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        pfVar8 = DAT_00c379b8;
      }
      uVar24 = CONCAT44(0x8125f0,fVar21);
      DAT_00c379b8 = pfVar8;
      FUN_00407170();
      FUN_0040c550(&DAT_00c79854);
      FUN_00683060(1,uVar24);
    }
    else {
      local_1f0 = (float *)&DAT_00c79668;
      if ((DAT_00c7966c & 1) == 0) {
        local_1f0 = DAT_00c379b8;
      }
      local_220 = (float *)(float)((double)DAT_00c79854[7] +
                                  (double)(&DAT_00bacb00)[-(DAT_00c79854[7] >> 0x1f)]);
      local_1e4 = (float *)((float)((double)DAT_00c79854[5] +
                                   (double)(&DAT_00bacb00)[-(DAT_00c79854[5] >> 0x1f)]) /
                           (float)local_220);
      local_218 = (float)((double)DAT_00c79854[6] +
                         (double)(&DAT_00bacb00)[-(DAT_00c79854[6] >> 0x1f)]);
      local_214 = (float *)((float)((double)DAT_00c79854[4] +
                                   (double)(&DAT_00bacb00)[-(DAT_00c79854[4] >> 0x1f)]) / local_218)
      ;
      local_20c = (float *)(local_218 / (DAT_00bf93e8 * 1024.0));
      local_1d4 = (float *)((float)local_220 / (DAT_00bf93e8 * 1024.0));
      local_210 = (float *)(DAT_00bf941c * DAT_00bf93e8);
      local_ac = (float *)((DAT_00c78edc - 182.0) * 0.5);
      fVar21 = ((*(float *)(iVar15 + 0x14) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
               (float)local_210 + 0.5;
      local_1f8 = CONCAT44(fVar21,(float)local_1f8);
      DAT_00c379b8 = local_1f0;
      dVar22 = floor((double)fVar21);
      local_c0 = (float *)(float)dVar22;
      fVar21 = ((*(float *)(iVar15 + 0x18) - 140.0) * 0.65 + (float)local_ac) * (float)local_210 +
               0.5;
      local_1f8 = CONCAT44(fVar21,(float)local_1f8);
      dVar22 = floor((double)fVar21);
      local_1f8 = CONCAT44((float)dVar22,(float)local_1f8);
      local_b0 = local_214;
      pfStack_dc = (float *)(((DAT_00c71678[0x9943] + *(float *)(iVar15 + 0x1204) +
                              (float)local_c0 / (float)local_210) * DAT_00bf93e8) / local_218);
      local_ac = local_1e4;
      local_d8 = (float *)(((*(float *)(iVar15 + 0x1208) + DAT_00c71678[0x9944] +
                            (float)dVar22 / (float)local_210) * DAT_00bf93e8) / (float)local_220);
      pfStack_e4 = local_20c;
      pfStack_e0 = local_1d4;
      cVar3 = FUN_006fd350();
      if (cVar3 == '\0') {
        uVar4 = *(int *)(DAT_00c7169c + 0x4abbc) + 1U & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
      }
      else {
        uVar4 = 0;
      }
      local_1f8._4_4_ =
           (float *)((float)(int)(uVar4 + ((int)DAT_00c71678[0x993e] % 600) * 2) / 120.0);
      FUN_00a14c00("TextureSize",9,&local_b0,uVar4);
      FUN_00a14c00("Ratio",0xb,&pfStack_e4,extraout_ECX_22);
      FUN_00a14c00(&DAT_00b6837c,8,(int)&local_1f8 + 4,extraout_ECX_23);
    }
    (**(code **)(*DAT_00c79854 + 0x14))(&local_184,local_2c8,&DAT_00c37944);
  }
  DAT_00c79a4c = 0.0;
  FUN_00a14050();
  if (((uint)DAT_00c71678[0x9951] >> 4 & 1) != 0) {
    local_160[0] = "Null";
    local_160[1] = "Default";
    local_160[2] = "Shop";
    local_160[3] = "Error";
    local_150 = "Treasure";
    local_14c = &DAT_00b6c734;
    local_148 = "Miniboss";
    local_144 = "Secret";
    local_140 = "SSecret";
    local_13c = "Arcade";
    local_138 = "Curse";
    local_134 = "Ambush";
    local_130 = "Library";
    local_12c = "Sacrifice";
    local_128 = "Devil";
    local_124 = "Angel";
    local_120 = "Dungeon";
    local_11c = "Bossrush";
    local_118 = "Isaac";
    local_114 = "Barren";
    local_110 = "Chest";
    local_10c = &DAT_00b6c74c;
    local_108 = "Market";
    local_104 = &DAT_00b6c75c;
    local_100 = "Planetarium";
    local_fc = "TeleEntrance";
    local_f8 = "TeleExit";
    local_f4 = "SecretExit";
    local_f0 = &DAT_00b634c0;
    local_ec = "USecret";
    FUN_00829500(local_1d0,0);
    local_14 = 0;
    iVar6 = *(int *)(*(int *)(iVar15 + 4) + 0x10);
    piVar11 = (int *)(iVar6 + 0x14);
    uVar13 = *(undefined4 *)(*(int *)(iVar15 + 4) + 0xb4);
    local_1f8 = CONCAT44(uVar13,(float)local_1f8);
    if (0xf < *(uint *)(iVar6 + 0x28)) {
      piVar11 = (int *)*piVar11;
    }
    pppppuVar14 = local_1d0;
    if (0xf < local_1bc) {
      pppppuVar14 = (undefined4 *****)local_1d0[0];
    }
    FUN_0041e420(local_a8,0x80,"%s %s %d %s (group %d)",pppppuVar14,local_160[*(int *)(iVar15 + 8)],
                 *(undefined4 *)(iVar6 + 0xc),piVar11,uVar13);
    FUN_00a1b8e0(local_a8,0xffffffff);
    local_1a8 = 0;
    local_1a4 = 0xffff;
    local_1a0 = 0.0;
    pfStack_19c = (float *)0x3f800000;
    pfStack_198 = (float *)0xffffffff;
    pfStack_194 = (float *)0x0;
    local_190 = 0;
    local_14 = CONCAT31(local_14._1_3_,1);
    FUN_00a1af90(local_a8,&DAT_00c5d134,&local_1a8);
    FUN_0040d040();
  }
  ExceptionList = local_1c;
  return;
}


