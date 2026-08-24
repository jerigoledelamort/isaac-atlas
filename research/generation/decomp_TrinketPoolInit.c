
void __fastcall FUN_00736a90(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x794);
  if (*(int *)(param_1 + 0x798) - iVar2 >> 3 != 0) {
    do {
      *(undefined1 *)(iVar2 + 4 + uVar3 * 8) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x794) + 5 + uVar3 * 8) = 0;
      *(uint *)(*(int *)(param_1 + 0x794) + uVar3 * 8) = uVar3;
      if (((((int)(uVar3 & 0x7fff) <
             *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
           (iVar2 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar3 & 0x7fff) * 4), iVar2 != 0))
          && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0x91)) &&
         ((iVar2 != 0x7a || (*(int *)(DAT_00c71678 + 0x26584) != 0x29)))) {
        *(undefined1 *)(*(int *)(param_1 + 0x794) + 4 + uVar3 * 8) = 1;
        uVar1 = FUN_007300d0(0xffffffff);
        *(undefined1 *)(*(int *)(param_1 + 0x794) + 5 + uVar3 * 8) = uVar1;
      }
      uVar3 = uVar3 + 1;
      iVar2 = *(int *)(param_1 + 0x794);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x798) - iVar2 >> 3));
  }
  *(undefined4 *)(param_1 + 0x7a0) = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x798) - iVar2 >> 3 != 0) {
    do {
      if ((*(char *)(iVar2 + 4 + uVar3 * 8) != '\0') && (*(char *)(iVar2 + 5 + uVar3 * 8) != '\0'))
      {
        *(int *)(param_1 + 0x7a0) = *(int *)(param_1 + 0x7a0) + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x798) - iVar2 >> 3));
    if (0 < *(int *)(param_1 + 0x7a0)) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"[warn] trinket pool is empty from the start\n");
}


