
int __thiscall FUN_009b0330(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x368);
  iVar1 = (iVar6 - *(int *)(param_1 + 0x364)) / 0x48;
  if (iVar6 == *(int *)(param_1 + 0x36c)) {
    FUN_009b1c40(iVar6,param_2);
  }
  else {
    FUN_007507d0(param_2);
    *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x368) + 0x48;
  }
  *(int *)(*(int *)(param_1 + 0x368) + -0x44) = iVar1;
  piVar2 = (int *)FUN_009afdb0();
  if (*(int *)(param_2 + 0x18) == 1) {
    iVar6 = 0;
    while( true ) {
      iVar5 = *piVar2;
      if ((*(int *)(iVar5 + iVar6) == DAT_00c35d20) && (*(int *)(iVar5 + 4 + iVar6) == DAT_00c35d24)
         ) {
        return *(int *)(param_1 + 0x368) + -0x48;
      }
      uVar4 = *(int *)(iVar5 + iVar6) + *(int *)(param_2 + 8);
      uVar3 = *(int *)(param_2 + 0xc) + *(int *)(iVar5 + 4 + iVar6);
      if (((0xc < uVar4) || (0xc < uVar3)) || (iVar5 = uVar3 * 0xd + uVar4, iVar5 < 0)) break;
      iVar6 = iVar6 + 8;
      *(int *)(param_1 + 0x14 + iVar5 * 4) = iVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"[LevelGenerator] place_room: invalid room\n");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"place_room: shape %d\n",*(int *)(param_2 + 0x18));
}


