
int __thiscall FUN_00753a60(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((-1 < (int)param_2) &&
     ((int)param_2 < *(int *)(param_1 + 0x1798) - *(int *)(param_1 + 0x1794) >> 4)) {
    uVar1 = (*(int *)(param_1 + 0x1798) - *(int *)(param_1 + 0x1794) >> 4) - 1;
    param_2 = -(uint)(param_2 != 0) & param_2;
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    return uVar1 * 0x10 + *(int *)(param_1 + 0x1794);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"Card ID out of bounds!\n");
}


