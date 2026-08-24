
void __thiscall FUN_006fdc10(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int local_2c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af32ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (6 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(8,"Invalid animation passed to Game::StartStageTransition()\n",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  if (((*(int *)(param_1 + 0x26630) == 0) || (*(int *)(DAT_00c71678 + 0x26630) == 0)) ||
     (*(char *)(DAT_00c71678 + 0x26638) != '\0')) goto LAB_006fdd5c;
  iVar7 = DAT_00c71678 + 0x1d650;
  iVar1 = *(int *)(DAT_00c7169c + 0x4b3d8);
  bVar6 = iVar1 != *(int *)(DAT_00c7169c + 0x4b3dc);
  uVar3 = 0;
  if (bVar6) {
    uVar3 = 2;
  }
  *(undefined4 *)(DAT_00c71678 + 0x1d658) = uVar3;
  if (bVar6) {
    if (*(int *)(iVar4 + 0x1d890) != 0) {
      uVar3 = *(undefined4 *)(iVar4 + 0x1d890);
      goto LAB_006fdd49;
    }
  }
  else if (*(int *)(iVar4 + 0x1d888) != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x1d888);
LAB_006fdd49:
    uVar3 = FUN_00a51790(uVar3);
    FUN_0085ae10(uVar3,iVar7);
    goto LAB_006fdd5c;
  }
  puVar2 = (undefined4 *)FUN_0085afb0(iVar1,uVar3);
  local_8 = 0;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a519a0(puVar2,0,FUN_0085ae10,iVar7);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    iVar4 = local_2c;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_2c + -4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
LAB_006fdd5c:
  if (param_3 != 5) {
    FUN_00705ee0(0xffffffff);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"[Frame %d] Starting stage transition (transition type: %d) \n",
               *(undefined4 *)(param_1 + 0x264f8),param_3);
}


