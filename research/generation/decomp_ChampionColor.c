
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_00409120(int *param_1,float param_2,int param_3,undefined4 param_4,undefined1 *param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int iVar10;
  int iVar11;
  undefined1 *puStack_21c;
  float *pfStack_218;
  uint uStack_214;
  undefined1 local_208 [112];
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_184;
  int iStack_180;
  undefined4 uStack_17c;
  float fStack_178;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c [2];
  float local_164;
  float *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  float local_138;
  undefined1 local_134 [4];
  float local_130;
  undefined1 local_12c [8];
  undefined4 local_124;
  int iStack_120;
  undefined8 uStack_11c;
  undefined4 local_114;
  uint local_110;
  int local_10c;
  float *local_108;
  int local_104;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af0be7;
  local_1c = ExceptionList;
  uStack_214 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_138 = param_2;
  local_104 = param_6;
  if ((char)param_1[3] == '\0') {
    return;
  }
  if (param_3 < 0) {
    return;
  }
  if (param_1[2] <= param_3) {
    return;
  }
  local_108 = (float *)(param_3 * 0x6c + param_1[1]);
  if (*(char *)(local_108 + 0xb) == '\0') {
    return;
  }
  iVar11 = *param_1 * 0xa0 + *(int *)(param_6 + 0x7c);
  if (*(char *)(iVar11 + 0x74) == '\0') {
    return;
  }
  pfStack_218 = (float *)local_16c;
  puStack_21c = (undefined1 *)0x4091d0;
  ExceptionList = &local_1c;
  local_10c = iVar11;
  local_24 = uStack_214;
  piVar7 = (int *)FUN_00408590();
  iVar1 = *piVar7;
  pfStack_218 = (float *)0x4091dd;
  FUN_0040c440();
  iVar10 = local_104;
  if (iVar1 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_110 = *(uint *)(local_104 + 0x110) | *(uint *)(iVar11 + 0x8c);
  if (((local_110 & 4) != 0) && (DAT_00c7977e == '\0')) {
    ExceptionList = local_1c;
    return;
  }
  local_170 = DAT_00c79910;
  DAT_00c79910 = *(undefined4 *)(iVar11 + 0x88);
  uVar2 = *(undefined4 *)(iVar11 + 0x78);
  uVar3 = *(undefined4 *)(iVar11 + 0x7c);
  uVar4 = *(undefined4 *)(iVar11 + 0x80);
  uVar5 = *(undefined4 *)(iVar11 + 0x84);
  local_198 = DAT_00c79900;
  uStack_194 = DAT_00c79904;
  uStack_190 = DAT_00c79908;
  uStack_18c = DAT_00c7990c;
  DAT_00c79900 = uVar2;
  DAT_00c79904 = uVar3;
  DAT_00c79908 = uVar4;
  DAT_00c7990c = uVar5;
  if ((local_110 & 1) == 0) {
    if (DAT_00c78dc0 == 0) {
      FUN_004071c0(local_104 + 0xa8);
      FUN_004072e0();
      pfStack_218 = (float *)FUN_004072e0();
      iVar10 = local_104;
    }
    else {
      pfStack_218 = (float *)0x4092f0;
      pfStack_218 = (float *)FUN_0040c6f0();
      puStack_21c = (undefined1 *)0x4092fc;
      pfStack_218 = (float *)FUN_004071c0();
    }
    puStack_21c = (undefined1 *)0x409308;
    pfStack_218 = (float *)FUN_004071c0();
  }
  else {
    FUN_004071c0(iVar11 + 0x48);
    pfStack_218 = (float *)FUN_004072e0();
  }
  puStack_21c = (undefined1 *)0x409311;
  FUN_004071c0();
  if ((DAT_00c7977d != '\0') && (fStack_44 = fStack_44 * 0.5, DAT_00c71678 != 0)) {
    fStack_44 = fStack_44 * *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240);
  }
  puStack_21c = param_5;
  pfStack_218 = (float *)iVar10;
  local_130 = fStack_44;
  FUN_004098a0(&local_15c,extraout_ECX,local_108,local_10c,param_4);
  pfVar6 = local_108;
  pfStack_218 = (float *)local_104;
  puStack_21c = param_5;
  FUN_00409cb0(local_208,local_138,local_108,local_10c,param_4);
  if (DAT_00c7977f != '\0') {
    uStack_11c = 0x900000005;
    iStack_120 = local_104;
    local_160 = (float *)(pfVar6[3] * 0.5 + pfVar6[1]);
    local_164 = pfVar6[2] * 0.5 + *pfVar6;
    local_114 = 7;
    pfStack_218 = (float *)(DAT_00c71678 + 0x67764);
    puStack_21c = (undefined1 *)0x409435;
    local_138 = local_164;
    local_108 = local_160;
    FUN_0040c550();
    pfStack_218 = (float *)local_12c;
    local_14 = 0;
    puStack_21c = (undefined1 *)0x40944a;
    piVar7 = (int *)FUN_00408590();
    iVar11 = *piVar7;
    pfStack_218 = (float *)0x40945d;
    FUN_0040c440();
    local_14 = 0xffffffff;
    pfStack_218 = (float *)0x40946f;
    FUN_0040c440();
    if (iVar11 == local_16c[0]) {
      local_164 = local_138 + *(float *)(local_10c + 0x90);
      local_160 = (float *)((float)local_108 + *(float *)(local_10c + 0x94));
    }
    pfStack_218 = (float *)0x2;
    puStack_21c = (undefined1 *)0x4094b6;
    FUN_007e9020();
    pfStack_218 = &local_164;
    puStack_21c = (undefined1 *)0x4094e6;
    FUN_00a10760();
    pfStack_218 = (float *)0x2;
    puStack_21c = (undefined1 *)0x4094f3;
    iVar11 = FUN_007e9020();
    uVar5 = local_148;
    uVar4 = local_14c;
    uVar3 = local_158;
    uVar2 = local_15c;
    if (iVar11 != 0) {
      local_15c = local_154;
      local_158 = local_150;
      local_154 = uVar2;
      local_150 = uVar3;
      local_14c = local_144;
      local_148 = local_140;
      local_144 = uVar4;
      local_140 = uVar5;
    }
  }
  if ((local_110 & 0x10) != 0) {
    pfStack_218 = (float *)0x409594;
    FUN_00682260();
    FUN_00408590(&puStack_21c);
    FUN_00683060(1);
    puStack_21c = (undefined1 *)(local_104 + 0xd4);
    FUN_00a14c00("ChampionColor",0xb);
    pfStack_218 = (float *)local_12c;
    puStack_21c = (undefined1 *)0x4095d6;
    puVar8 = (undefined4 *)FUN_00408590();
    local_14 = 1;
    pfStack_218 = (float *)&local_124;
    puStack_21c = local_208;
    local_114 = 0;
    local_124 = local_50;
    iStack_120 = iStack_4c;
    uStack_11c = CONCAT44(fStack_44,uStack_48);
    (**(code **)(*(int *)*puVar8 + 0x14))(&local_15c);
    local_14 = 0xffffffff;
    pfStack_218 = (float *)0x409620;
    FUN_0040c440();
    pfStack_218 = (float *)0x409627;
    FUN_00682260();
    goto LAB_0040983b;
  }
  if ((local_110 & 0x20) == 0) {
    if ((char)local_110 < '\0') {
      pfStack_218 = (float *)0x4096f7;
      FUN_00682260();
      if ((extraout_EDX_00 & 0x40) == 0) {
        uVar9 = *(uint *)(DAT_00c71678 + 0x264f8);
      }
      else {
        uVar9 = *(int *)(DAT_00c7169c + 0x4abbc) / 2;
      }
      uVar9 = uVar9 & 0x800000ff;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
      }
      local_34 = (float)(int)uVar9 * 0.00390625;
      FUN_00408590(&puStack_21c);
      FUN_00683060(1);
      pfStack_218 = (float *)local_12c;
      puStack_21c = (undefined1 *)0x40975e;
      puVar8 = (undefined4 *)FUN_00408590();
      local_14 = 3;
      goto LAB_004096ad;
    }
    if ((local_110 & 0x200) != 0) {
      pfStack_218 = (float *)local_12c;
      puStack_21c = (undefined1 *)0x409780;
      puVar8 = (undefined4 *)FUN_00408590();
      local_14 = 4;
      local_124 = local_50;
      iVar11 = *(int *)*puVar8;
      iStack_120 = iStack_4c;
      uStack_11c = CONCAT44(local_130,uStack_48);
      goto LAB_004096bc;
    }
    pfStack_218 = (float *)0x4097ce;
    FUN_00682260();
    FUN_00408590(&puStack_21c);
    FUN_00683060(1);
    pfStack_218 = (float *)local_134;
    puStack_21c = (undefined1 *)0x4097f1;
    puVar8 = (undefined4 *)FUN_00408590();
    local_14 = 5;
    pfStack_218 = (float *)&local_184;
    puStack_21c = local_208;
    local_174 = 0;
    local_184 = local_50;
    iStack_180 = iStack_4c;
    uStack_17c = uStack_48;
    fStack_178 = fStack_44;
    (**(code **)(*(int *)*puVar8 + 0x14))(&local_15c);
  }
  else {
    pfStack_218 = (float *)0x40963f;
    FUN_00682260();
    if ((extraout_EDX & 0x40) == 0) {
      uVar9 = *(uint *)(DAT_00c71678 + 0x264f8);
    }
    else {
      uVar9 = *(int *)(DAT_00c7169c + 0x4abbc) / 2;
    }
    uVar9 = uVar9 & 0x800000ff;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
    }
    local_34 = (float)(int)uVar9 * 0.00390625;
    FUN_00408590(&puStack_21c);
    FUN_00683060(1);
    pfStack_218 = (float *)local_12c;
    puStack_21c = (undefined1 *)0x4096a6;
    puVar8 = (undefined4 *)FUN_00408590();
    local_14 = 2;
LAB_004096ad:
    iVar11 = *(int *)*puVar8;
    local_124 = local_50;
    iStack_120 = iStack_4c;
    uStack_11c = CONCAT44(fStack_44,uStack_48);
LAB_004096bc:
    pfStack_218 = (float *)&local_124;
    local_114 = 0;
    puStack_21c = local_208;
    (**(code **)(iVar11 + 0x14))(&local_15c);
  }
  local_14 = 0xffffffff;
  pfStack_218 = (float *)0x40983b;
  FUN_0040c440();
LAB_0040983b:
  DAT_00c79900 = local_198;
  DAT_00c79904 = uStack_194;
  DAT_00c79908 = uStack_190;
  DAT_00c7990c = uStack_18c;
  DAT_00c79910 = local_170;
  puStack_21c = (undefined1 *)0x409878;
  FUN_00a14050();
  ExceptionList = local_1c;
  return;
}


