
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_007ab6b0(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  int local_54 [5];
  uint local_40;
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
  puStack_18 = &LAB_00affb25;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (0x61 < param_2) {
    puStack_20 = &stack0xfffffffc;
    if (((param_2 < *(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2) &&
        (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + param_2 * 4),
        puStack_20 = &stack0xfffffffc, iVar5 != 0)) &&
       (puStack_20 = &stack0xfffffffc, *(int *)(iVar5 + 0x6c) != 0)) {
      puStack_20 = &stack0xfffffffc;
      FUN_00407f10(local_24);
      FUN_0040cf50(*(undefined4 *)(iVar5 + 0x6c));
      local_14 = 0;
      FUN_0040bd50(local_54,1);
      local_14 = 0xffffffff;
      if (0xf < local_40) {
        uVar10 = local_40 + 1;
        iVar6 = local_54[0];
        if (0xfff < uVar10) {
          iVar6 = *(int *)(local_54[0] + -4);
          uVar10 = local_40 + 0x24;
          if (0x1f < (local_54[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar10);
      }
      FUN_0040a380("Sparkle",0);
      pbVar7 = (byte *)(iVar5 + 0x38);
      if (0xf < *(uint *)(iVar5 + 0x4c)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pbVar4 = *(byte **)(param_1 + 0x104c);
      if (pbVar4 != (byte *)0x0) {
        pbVar3 = pbVar4;
        pbVar8 = pbVar7;
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar3 = *(byte **)pbVar4;
        }
        do {
          bVar1 = *pbVar3;
          bVar11 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_007ab7f4:
            uVar10 = -(uint)bVar11 | 1;
            goto LAB_007ab7f9;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar11 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_007ab7f4;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar10 = 0;
LAB_007ab7f9:
        if ((uVar10 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(param_1 + 0x105c) != '\0'))))
        goto LAB_007abab4;
      }
      cVar2 = FUN_0040aaf0(pbVar7,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(param_1 + 0x105c) = 1;
      }
    }
    goto LAB_007abab4;
  }
  FUN_00407f10(local_24);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x19;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/ui_cardspills.anm2",0x1a);
  local_14 = 1;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar10 = local_28 + 1;
    pcVar9 = local_3c[0];
    if (0xfff < uVar10) {
      pcVar9 = *(char **)(local_3c[0] + -4);
      uVar10 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar9)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar9,uVar10);
  }
  pbVar7 = *(byte **)(param_1 + 0x102c);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (pbVar7 == (byte *)0x0) {
LAB_007ab949:
    cVar2 = FUN_0040a5d0("Sparkle",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(param_1 + 0x103c) = 1;
    }
  }
  else {
    pbVar4 = pbVar7;
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar4 = *(byte **)pbVar7;
    }
    pcVar9 = "Sparkle";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_007ab936:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_007ab93b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_007ab936;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_007ab93b:
    if ((uVar10 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(param_1 + 0x103c) == '\0'))))
    goto LAB_007ab949;
  }
  cVar2 = FUN_0040aaf0("CardFronts",1);
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0x104c) != 0)) {
    FUN_00408e00();
  }
  uVar10 = 0;
  if (*(int *)(param_1 + 0x1078) != 0) {
    do {
      iVar5 = FUN_0040a220(uVar10);
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x2c) != '\0')) goto LAB_007abab4;
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x1078));
  }
  if ((((param_2 < 0) ||
       (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <= param_2)) ||
      (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + param_2 * 4), iVar5 == 0)) ||
     (iVar5 = FUN_00694fb0(5,300,*(undefined4 *)(iVar5 + 0x54)), iVar5 == 0)) goto LAB_007abab4;
  FUN_0040bd50(iVar5 + 0x74,1);
  pbVar7 = *(byte **)(param_1 + 0x102c);
  if (pbVar7 == (byte *)0x0) {
LAB_007aba73:
    cVar2 = FUN_0040a5d0("Sparkle",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(param_1 + 0x103c) = 1;
    }
  }
  else {
    pbVar4 = pbVar7;
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar4 = *(byte **)pbVar7;
    }
    pcVar9 = "Sparkle";
    do {
      bVar1 = *pbVar4;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_007aba60:
        uVar10 = -(uint)bVar11 | 1;
        goto LAB_007aba65;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_007aba60;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_007aba65:
    if ((uVar10 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(param_1 + 0x103c) == '\0'))))
    goto LAB_007aba73;
  }
  cVar2 = FUN_0040aaf0(&DAT_00b6b338,1);
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0x104c) != 0)) {
    FUN_00408e00();
  }
LAB_007abab4:
  *(undefined4 *)(param_1 + 0x108c) = 0;
  *(undefined4 *)(param_1 + 0x1090) = 0xc1400000;
  FUN_007abe90(param_3);
  ExceptionList = local_1c;
  return;
}


