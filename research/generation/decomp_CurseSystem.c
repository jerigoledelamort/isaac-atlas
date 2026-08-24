
void __thiscall FUN_00744940(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int extraout_ECX;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int local_6c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar3 = DAT_00c71678;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00afddd5;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar1 = (undefined4 *)(DAT_00c71678 + 0x26548);
  *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) & 0xffffefff;
  *(undefined4 *)(iVar3 + 0x26548) = *puVar1;
  *(undefined1 *)(param_1 + 0x623e) = 0;
  param_1[0x60e7] = param_1[0x60e7] & 0xfcffffff;
  cVar4 = FUN_0044bfb0(0x89);
  uVar7 = param_1[0x60e9];
  uVar6 = param_1[0x60ea];
  if (uVar7 != uVar6) {
    do {
      FUN_004d6ee0(uVar5);
      uVar7 = uVar7 + 0x78;
    } while (uVar7 != uVar6);
    uVar7 = param_1[0x60e9];
  }
  param_1[0x60ea] = uVar7;
  if (cVar4 != '\0') {
    puVar8 = param_1 + 0x23;
    local_6c = 0x1fb;
    do {
      if (((puVar8[-0x1a] != 0) && (puVar8[-0xe] != 0)) &&
         (piVar9 = (int *)puVar8[-1], piVar9 != (int *)*puVar8)) {
        do {
          if (((((*piVar9 == 5) && (piVar9[5] == 0)) &&
               ((cVar4 = FUN_006ee340(), cVar4 == '\0' &&
                ((extraout_ECX != 0x17c && (extraout_ECX != 0x172)))))) && (extraout_ECX != 0x154))
             && ((((extraout_ECX != 0x29 && (extraout_ECX != 0x186)) && (extraout_ECX != 100)) &&
                 (extraout_ECX != 0x96)))) {
            if (param_1[0x60ea] == param_1[0x60eb]) {
              FUN_004d7530(param_1[0x60ea],piVar9);
            }
            else {
              FUN_004d3130(piVar9);
              param_1[0x60ea] = param_1[0x60ea] + 0x78;
            }
          }
          piVar9 = piVar9 + 0x1e;
        } while (piVar9 != (int *)*puVar8);
      }
      puVar8 = puVar8 + 0x2e;
      local_6c = local_6c + -1;
    } while (local_6c != 0);
  }
  iVar3 = DAT_00c71678;
  param_1[0x60b2] = (uint)(param_1 + 0x5eb7);
  *(undefined1 *)(param_1 + 0x60e8) = 1;
  param_1[0x60c3] = 0;
  param_1[0x60c4] = 0;
  param_1[0x60e7] = 0;
  param_1[0x60e1] = 0xfffe7961;
  param_1[0x60de] = 0xfffe7961;
  param_1[0x60dd] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[0x60e4] = 0;
  *(undefined4 *)(iVar3 + 0x26570) = 0;
  if ((param_1[1] == 4) || (param_1[1] == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar7 = *param_1 + 1;
  if (!bVar2) {
    uVar7 = *param_1;
  }
  if (*(int *)(iVar3 + 0x1bb88) != 0) {
    if (uVar7 == 0) {
      uVar7 = 0;
    }
    else if (0xc < uVar7) {
      uVar7 = 0xd;
    }
    uVar7 = *(uint *)(iVar3 + 0x1bb9c + uVar7 * 4);
    param_1[0x60b6] = 5;
    param_1[0x60b7] = 9;
    param_1[0x60b8] = 7;
    param_1[0x60b5] = uVar7;
    param_1[0x60ba] = 1;
    param_1[0x60bb] = 5;
    param_1[0x60b9] = uVar7;
    param_1[0x60bc] = 0x13;
    uVar6 = param_1[0x60b5];
    if (uVar6 != 0) {
      uVar6 = uVar6 >> ((byte)param_1[0x60b6] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)param_1[0x60b7] & 0x1f) ^ uVar6;
      param_1[0x60b5] = uVar6 >> ((byte)param_1[0x60b8] & 0x1f) ^ uVar6;
      if (*(int *)(iVar3 + 0x26584) == 0x2c) {
        FUN_0074f820();
      }
      FUN_00738650(param_2);
      if ((char)param_2 != '\0') {
        FUN_00745b70();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"Level::Init m_Stage %d, m_StageType %d Seed %u\n",*param_1,param_1[1],uVar7);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
}


