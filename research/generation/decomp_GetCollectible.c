
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall
FUN_00733610(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint local_98;
  uint local_90;
  int local_84;
  uint local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"ItemPool::GetCollectible Seed is 0\n");
  }
  if (((param_2 == 0xffffffff) || (0x1e < param_2)) || (param_3 == 0)) {
    return 0;
  }
  if (((int)param_5 < 0) || (0x2dc < (int)param_5)) {
    param_5 = 0;
  }
  local_98 = CONCAT31(local_98._1_3_,~(byte)param_4) & 0xffffff01;
  cVar2 = FUN_0044bfb0(0x58);
  if (cVar2 != '\0') {
    param_4 = param_4 | 2;
  }
  uVar3 = param_4 >> 1;
  local_90 = uVar3 & 1;
  iVar4 = FUN_009be080(0x2d1,DAT_00c71678 + 0x1baa8,1);
  if (iVar4 != 0) {
    uVar3 = FUN_009dcc70(param_3,0);
    return uVar3;
  }
  iVar4 = FUN_009be080(0x192,DAT_00c71678 + 0x1baa8,1);
  if ((iVar4 == 0) && (cVar2 = FUN_009305f0(0x192), cVar2 == '\0')) {
    local_74 = 0x14;
    local_80 = param_3;
    local_7c = 0x500000003;
    bVar1 = false;
    uVar9 = param_2;
  }
  else {
    local_74 = 0x14;
    local_80 = param_3;
    local_7c = 0x500000003;
    uVar9 = FUN_00737010(&local_80);
    bVar1 = true;
  }
  *(uint *)(param_1 + 0x650) = uVar9;
  uVar5 = FUN_00865dc0(param_2,local_98,param_3);
  if (uVar5 != 0) {
    return uVar5;
  }
  iVar4 = *(int *)(DAT_00c71678 + 0x2663c);
  if (iVar4 == 0x2c) {
    if (param_2 == 2) {
      return 0x1bb;
    }
  }
  else if (iVar4 == 0x2e) {
    if (param_2 == 0) {
      local_74 = 0x13;
      local_80 = param_3;
      local_7c = 0x500000001;
      iVar4 = FUN_007e9020((uVar3 & 1 ^ 1) * 2 + 0x14);
      return *(uint *)(&DAT_00b6a2c8 + iVar4 * 4);
    }
  }
  else if ((iVar4 == 0x32) && (param_2 == 0)) {
    local_80 = param_3;
    local_7c = 0x500000001;
    local_74 = 0x13;
    iVar4 = FUN_007e9020(4);
    return *(uint *)(&DAT_00b6a2b8 + iVar4 * 4);
  }
  if (iVar4 == 1) {
    if (uVar9 == 0) {
      local_70 = 0x25;
      uStack_6c = 0x7d;
      uStack_68 = 0x6a;
      uStack_64 = 0x13;
      uVar12 = 1;
      local_60 = 0xbe;
      uStack_5c = 0x8c;
      uStack_58 = 0xdc;
      uStack_54 = 0x41;
      uStack_50 = 0x2a;
      local_4c = 0x89;
      uStack_48 = 0xfa;
      uStack_44 = 0x83;
      uStack_10 = 0x266;
      uStack_40 = 0xd1;
      local_3c = 0x34;
      uStack_38 = 0x100;
      uStack_34 = 0x158;
      local_c = 0x2d7;
      uStack_30 = 0xdf;
      local_2c = 0x161;
      uStack_28 = 0x173;
      uStack_24 = 0x1b0;
      uStack_20 = 0x16e;
      local_1c = 0x16f;
      uStack_18 = 0x233;
      uStack_14 = 0x247;
      uVar5 = uVar9;
      uVar6 = FUN_007e90f0(0,1,local_90);
      uVar11 = 0x1a;
      puVar7 = &local_70;
LAB_007339a2:
      uVar5 = FUN_00737380(puVar7,uVar11,uVar6,uVar5,uVar12,local_90);
      if (uVar5 != 0) {
        return uVar5;
      }
    }
  }
  else if (iVar4 == 0x10) {
    if (uVar9 == 2) {
      return 0x1a;
    }
  }
  else {
    uVar5 = iVar4 - 0x12;
    if ((uVar5 == 0) && (uVar9 == 0)) {
      local_4c = 0x11a;
      uStack_48 = 0x17e;
      uStack_44 = 0xd2;
      uStack_40 = 0x3c;
      uVar12 = 1;
      local_3c = 0x152;
      uStack_38 = 0xc;
      uStack_34 = 0x79;
      uStack_30 = 0x78;
      local_2c = 0x47;
      uStack_28 = 0xf3;
      uStack_24 = 0x36;
      uStack_20 = 0x19f;
      local_c = 0x25c;
      local_1c = 0x15;
      uStack_18 = 0xa4;
      uStack_14 = 0x121;
      uStack_10 = 0x243;
      uVar6 = FUN_007e90f0(0,1,local_90);
      uVar11 = 0x11;
      puVar7 = &local_4c;
      goto LAB_007339a2;
    }
  }
  local_84 = uVar9 * 0x34 + 4 + param_1;
  FUN_007e9080();
  puVar8 = (uint *)FUN_00732fa0(local_84,param_4);
  iVar4 = 0x14;
  uVar9 = param_3;
  while (puVar8 != (uint *)0x0) {
    iVar10 = iVar4;
    if (((char)puVar8[5] != '\0') || (iVar10 = iVar4 + -1, iVar4 < 1)) {
      if (iVar10 != 0) {
        if ((char)local_98 != '\0') {
          uVar9 = *puVar8 >> 5;
          *(uint *)(*(int *)(param_1 + 0x68c) + uVar9 * 4) =
               *(uint *)(*(int *)(param_1 + 0x68c) + uVar9 * 4) | 1 << (*puVar8 & 0x1f);
        }
        if (((((*(byte *)(*(int *)(param_1 + 0x67c) + 4) & 2) == 0) &&
             ((*(byte *)(*(int *)(param_1 + 0x68c) + 4) & 2) == 0)) && ((uVar3 & 1) == 0)) &&
           (cVar2 = FUN_007300d0(0xffffffff), cVar2 != '\0')) {
          uVar6 = FUN_00aefca0();
          iVar4 = FUN_007e9020(uVar6);
          if (iVar4 < *(int *)(local_84 + 0x30)) {
            if ((char)local_98 != '\0') {
              *(uint *)(*(int *)(param_1 + 0x68c) + 4) =
                   *(uint *)(*(int *)(param_1 + 0x68c) + 4) | 2;
            }
            param_5 = 0x21;
            goto LAB_00733beb;
          }
        }
        param_5 = *puVar8;
        goto LAB_00733beb;
      }
      break;
    }
    if (bVar1) {
      iVar4 = FUN_00737010(&local_80);
      *(int *)(param_1 + 0x650) = iVar4;
      local_84 = iVar4 * 0x34 + 4 + param_1;
    }
    if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar9 = uVar9 >> 1 ^ uVar9;
    uVar9 = uVar9 << 0xb ^ uVar9;
    uVar9 = uVar9 >> 6 ^ uVar9;
    puVar8 = (uint *)FUN_00732fa0(local_84,param_4);
    iVar4 = iVar10;
  }
  if (param_5 == 0) {
    if (param_6 == -1) {
      param_5 = 0x19;
    }
    else {
      param_5 = FUN_00733610(param_6,param_3,param_4,0,0xffffffff);
    }
  }
LAB_00733beb:
  if ((param_4 & 4) == 0) {
    cVar2 = FUN_007333f0();
    if (cVar2 != '\0') {
      param_5 = 0x282;
    }
    iVar4 = FUN_009bea80(7);
    if (1 < iVar4) {
      uVar6 = FUN_00aefca0();
      iVar10 = FUN_007e9020(uVar6);
      if (iVar10 < iVar4 * 2) {
        param_5 = 0x48;
        goto LAB_00733c61;
      }
    }
    if ((param_5 == 0xdf) && (*(int *)(DAT_00c71678 + 0x2663c) == 0x34)) {
      param_5 = 0x177;
    }
  }
LAB_00733c61:
  uVar3 = FUN_00865f10(param_5,param_2,local_98,param_3);
  if (uVar3 != 0) {
    return uVar3;
  }
  return param_5;
}


