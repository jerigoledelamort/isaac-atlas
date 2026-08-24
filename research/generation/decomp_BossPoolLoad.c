
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_004218e0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_ECX;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int local_9e4;
  int local_9dc;
  
  puVar16 = (uint *)(param_1 + 0x28);
  local_9dc = 0x25;
  do {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    param_2 = param_2 >> 3 ^ param_2;
    puVar16[1] = 2;
    puVar16[2] = 0x15;
    param_2 = param_2 << 0xd ^ param_2;
    param_2 = param_2 >> 7 ^ param_2;
    *puVar16 = param_2;
    puVar16[3] = 9;
    puVar16 = puVar16 + 0xf;
    local_9dc = local_9dc + -1;
  } while (local_9dc != 0);
  FUN_00423090(0x68,7);
  FUN_00423090(0x68,extraout_ECX);
  uVar18 = 0;
  if (*(int *)(param_1 + 0x8b8) != 0) {
    do {
      iVar12 = (uVar18 >> 5) * 4;
      uVar15 = uVar18 & 0x1f;
      uVar13 = *(uint *)(*(int *)(param_1 + 0x8bc) + iVar12) & ~(1 << uVar15);
      *(uint *)(*(int *)(param_1 + 0x8bc) + iVar12) = uVar13;
      uVar17 = *(uint *)(*(int *)(param_1 + 0x8ac) + iVar12);
      if ((uVar13 & 1 << (sbyte)uVar15) == 0) {
        uVar17 = uVar17 & ~(1 << uVar15);
      }
      else {
        uVar17 = uVar17 | 1 << uVar15;
      }
      uVar18 = uVar18 + 1;
      *(uint *)(*(int *)(param_1 + 0x8ac) + iVar12) = uVar17;
    } while (uVar18 < *(uint *)(param_1 + 0x8b8));
  }
  FUN_00421bf0("bosspools.xml",0);
  FUN_008f4890();
  puVar16 = (uint *)(param_1 + 0x18);
  local_9e4 = 0x25;
  do {
    uVar18 = *puVar16;
    if (uVar18 != puVar16[1]) {
      FUN_008fd3c0(puVar16[4]);
      uVar18 = (puVar16[1] - *puVar16) * 0x66666667;
      uVar17 = (int)(puVar16[1] - *puVar16) / 0x14;
      uVar13 = uVar17 - 1;
      if (0 < (int)uVar13) {
        iVar12 = uVar13 * 0x14;
        do {
          uVar15 = FUN_008fd410();
          uVar14 = 0;
          uVar18 = uVar15;
          if (uVar17 != 0) {
            uVar18 = uVar15 / uVar17;
            uVar14 = uVar15 % uVar17;
          }
          if (uVar13 != uVar14) {
            uVar15 = *puVar16;
            puVar1 = (undefined4 *)(uVar15 + uVar14 * 0x14);
            uVar5 = puVar1[1];
            uVar6 = puVar1[2];
            uVar7 = puVar1[3];
            puVar2 = (undefined4 *)(uVar15 + uVar14 * 0x14);
            uVar4 = *(undefined4 *)(iVar12 + 0x10 + uVar15);
            puVar3 = (undefined4 *)(iVar12 + uVar15);
            uVar8 = *puVar3;
            uVar9 = puVar3[1];
            uVar10 = puVar3[2];
            uVar11 = puVar3[3];
            puVar3 = (undefined4 *)(iVar12 + uVar15);
            *puVar3 = *puVar1;
            puVar3[1] = uVar5;
            puVar3[2] = uVar6;
            puVar3[3] = uVar7;
            uVar18 = puVar2[4];
            *(uint *)(iVar12 + 0x10 + uVar15) = uVar18;
            *puVar2 = uVar8;
            puVar2[1] = uVar9;
            puVar2[2] = uVar10;
            puVar2[3] = uVar11;
            puVar2[4] = uVar4;
          }
          uVar13 = uVar13 - 1;
          iVar12 = iVar12 + -0x14;
          uVar17 = uVar17 - 1;
        } while (0 < (int)uVar13);
      }
    }
    puVar16 = puVar16 + 0xf;
    local_9e4 = local_9e4 + -1;
  } while (local_9e4 != 0);
  return uVar18;
}


