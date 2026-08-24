
int * __thiscall FUN_007499a0(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  bool bVar2;
  sbyte sVar3;
  sbyte sVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  byte bVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  float in_XMM0_Da;
  undefined4 local_28;
  uint local_24;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afe03d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc), DAT_00c8108c == -1)) {
    local_8 = 0;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c8108c);
  }
  piVar6 = &DAT_00c810a0;
  if (*(uint *)(param_1 + 0x1830c) < 3) {
    piVar6 = (int *)(param_1 + 0x16c8c);
  }
  if (*piVar6 != 0) {
    ExceptionList = local_10;
    return piVar6;
  }
  local_18 = 0xe;
  local_24 = 0;
  local_28 = 99;
  bVar17 = false;
  FUN_007f96f0();
  uVar7 = *(uint *)(param_1 + 0x182e4);
  puVar1 = (uint *)(param_1 + 0x182e4);
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(param_1 + 0x182e8) & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)*(undefined4 *)(param_1 + 0x182ec) & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(param_1 + 0x182f0) & 0x1f) ^ uVar7;
  *(uint *)(param_1 + 0x182e4) = uVar7;
  uVar16 = DAT_00c71678[0x9954];
  iVar14 = *DAT_00c71678;
  bVar2 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
          2.3283062e-10 < in_XMM0_Da;
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  iVar10 = iVar14 + 1;
  if ((~uVar9 & (uVar8 | uVar16 | uVar7) & 2) == 0) {
    iVar10 = iVar14;
  }
  if ((((iVar10 == 8) && (cVar5 = FUN_0074b830(10,bVar2), cVar5 != '\0')) &&
      (*(char *)((int)DAT_00c7169c + 0x6e) == '\0')) &&
     (((DAT_00c7169c[2] != 2 || (DAT_00c71678 == (int *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    local_28 = 100;
    local_24 = 100;
  }
  if ((bVar2) || ((char)param_2 != '\0')) {
    iVar14 = 0xf;
    local_18 = 0xf;
  }
  else {
    iVar14 = 0xe;
  }
  if ((char)param_3 == '\0') {
    if (iVar14 != 0xe) goto LAB_00749b89;
  }
  else {
    local_18 = 0xe;
  }
  cVar5 = FUN_0044bfb0(0xae);
  bVar17 = cVar5 != '\0';
LAB_00749b89:
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
    local_8 = 1;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c8108c);
  }
  puVar15 = &DAT_00c81090;
  if (*(uint *)(param_1 + 0x1830c) < 3) {
    puVar15 = (undefined4 *)(param_1 + 0x16c7c);
  }
  FUN_00428940(puVar1);
  piVar6 = (int *)0xa;
  do {
    piVar12 = piVar6;
    piVar6 = (int *)((int)piVar12 - 1);
    if ((int)piVar12 < 1) break;
    uVar7 = *puVar1;
    param_2 = 0;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(param_1 + 0x182e8) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(param_1 + 0x182ec) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(param_1 + 0x182f0) & 0x1f) ^ uVar7;
    *puVar1 = uVar7;
    uVar11 = FUN_0082c7d0(uVar7,0,0,local_18,0xd,local_24,local_28,1,10,&param_2,bVar17,0xffffffff);
    puVar15[4] = uVar11;
    piVar12 = (int *)FUN_00749830();
    if ((char)piVar12 == '\0') break;
    uVar16 = 0;
    uVar7 = FUN_006eef60();
    iVar14 = *(int *)(*(int *)(param_1 + 0x18314) * 0xb8 + 0x24 + param_1);
    sVar4 = (sbyte)(uVar7 & 7);
    if (((*(uint *)(iVar14 + 0x38) & 1 << sVar4) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (sVar4 - 2U & 3)) != 0)) {
      uVar16 = 1;
    }
    bVar13 = sVar4 + 1U & 7;
    if (((*(uint *)(iVar14 + 0x38) & 1 << bVar13) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
    bVar13 = sVar4 + 2U & 7;
    if (((*(uint *)(iVar14 + 0x38) & 1 << bVar13) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
    bVar13 = sVar4 + 3U & 7;
    if (((*(uint *)(iVar14 + 0x38) & 1 << bVar13) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
    bVar13 = sVar4 - 4U & 7;
    if (((*(uint *)(iVar14 + 0x38) & 1 << bVar13) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
    bVar13 = sVar4 - 3U & 7;
    if (((*(uint *)(iVar14 + 0x38) & 1 << bVar13) != 0) &&
       ((*(uint *)(puVar15[4] + 0x38) & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
    uVar7 = (uVar7 & 7) - 2 & 7;
    param_3 = uVar7 - 2 & 3;
    if (((*(uint *)(iVar14 + 0x38) & 1 << (sbyte)uVar7) != 0) &&
       (sVar3 = (sbyte)param_3, param_3 = 0, (*(uint *)(puVar15[4] + 0x38) & 1 << sVar3) != 0)) {
      uVar16 = uVar16 + 1;
    }
    bVar13 = sVar4 - 1U & 7;
    piVar12 = (int *)(1 << bVar13);
    if (((*(uint *)(iVar14 + 0x38) & (uint)piVar12) != 0) &&
       (piVar12 = (int *)puVar15[4], (piVar12[0xe] & 1 << (bVar13 - 2 & 3)) != 0)) {
      uVar16 = uVar16 + 1;
    }
  } while (uVar16 < 2);
  piVar6 = DAT_00c71678;
  if ((local_18 == 0xe) &&
     ((*(char *)((int)DAT_00c7169c + 0xda) != '\0' ||
      (((piVar12 = DAT_00c7169c, DAT_00c7169c[2] == 2 && (DAT_00c71678 != (int *)0x0)) &&
       ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
    piVar12 = (int *)(DAT_00c71678[0x9952] & 0x20000000);
    if ((piVar12 == (int *)0x0) && (bVar17 == false)) {
      uVar7 = 0;
      if (((DAT_00c71678[0x9952] & 0x20000040U) != 0) && (uVar7 = 1, 0 < DAT_00c71678[0x995a])) {
        uVar7 = 3;
      }
      uVar16 = *puVar1;
      param_2 = uVar7 + 10;
      if (DAT_00c71678[0x998f] != 0x11) {
        param_2 = uVar7;
      }
      if (uVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar16 = uVar16 >> ((byte)*(undefined4 *)(param_1 + 0x182e8) & 0x1f) ^ uVar16;
      uVar16 = uVar16 << ((byte)*(undefined4 *)(param_1 + 0x182ec) & 0x1f) ^ uVar16;
      uVar16 = uVar16 >> ((byte)*(undefined4 *)(param_1 + 0x182f0) & 0x1f) ^ uVar16;
      *puVar1 = uVar16;
      piVar12 = (int *)(uVar16 / 0x14);
      if (((uVar16 % 0x14 < param_2) && (local_24 < 100)) &&
         (puVar15[0x11] = puVar15[0x11] | 0x10, piVar6[0x998f] != 0x11)) {
        piVar12 = (int *)piVar6[0x9953];
        piVar6[0x9952] = piVar6[0x9952] | 0x20000000;
        piVar6[0x9953] = (int)piVar12;
      }
    }
  }
  ExceptionList = local_10;
  return piVar12;
}


