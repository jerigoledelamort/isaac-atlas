
uint __fastcall FUN_007333f0(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int local_8;
  
  if ((*(int *)(DAT_00c71678 + 0x67748) < 1) ||
     (in_EAX = FUN_009be080(0x282,DAT_00c71678 + 0x1baa8,1), in_EAX != 0)) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  param_1 = param_1 >> 7 ^ param_1;
  param_1 = param_1 << 0x11 ^ param_1;
  param_1 = param_1 >> 0x15 ^ param_1;
  if ((float)((double)(int)param_1 + (double)(&DAT_00bacb00)[-((int)param_1 >> 0x1f)]) *
      2.3283062e-10 < (float)*(int *)(DAT_00c71678 + 0x67748) * 0.01) {
    return 1;
  }
  uVar3 = 0;
  uVar6 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (uVar6 != 0) {
    puVar2 = *(uint **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      uVar1 = *puVar2;
      if ((((uVar1 != 0) && (*(int *)(uVar1 + 0x28) == 5)) && (*(int *)(uVar1 + 0x2c) == 100)) &&
         ((*(int *)(uVar1 + 0x30) == 0x282 && (*(int *)(uVar1 + 0x534) == 0)))) {
LAB_007335dc:
        return uVar1 & 0xffffff00;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < uVar6);
  }
  piVar4 = (int *)(DAT_00c71678 + 0x24);
  local_8 = 0;
  do {
    if ((*piVar4 != 0) && (piVar4[0xc] != 0)) {
      piVar5 = (int *)piVar4[0x19];
      uVar6 = 0;
      uVar1 = (piVar4[0x1a] - (int)piVar5) / 0x78;
      if (uVar1 != 0) {
        do {
          if ((((*piVar5 == 5) && (piVar5[1] == 100)) && (piVar5[5] == 0)) && (piVar5[2] == 0x282))
          goto LAB_007335dc;
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 0x1e;
        } while (uVar6 < uVar1);
      }
    }
    local_8 = local_8 + 1;
    piVar4 = piVar4 + 0x2e;
    if (0x20e < local_8) {
      uVar3 = 4 - *(int *)(DAT_00c71678 + 0x67748);
      uVar6 = 1;
      if (1 < (int)uVar3) {
        uVar6 = uVar3;
      }
      if (param_1 != 0) {
        param_1 = param_1 >> 7 ^ param_1;
        uVar3 = param_1 << 0x11 ^ param_1;
        if (uVar6 != 0) {
          uVar3 = uVar3 >> 0x15 ^ uVar3;
          return CONCAT31((int3)((ulonglong)uVar3 / (ulonglong)uVar6 >> 8),uVar3 % uVar6 == 0);
        }
        return CONCAT31((int3)(param_1 >> 8),1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
  } while( true );
}


