
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0082c7d0(float param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                int *param_10,int *param_11,float param_12)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  int *extraout_EDX;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  size_t _Size;
  float fVar15;
  float fVar16;
  int *in_stack_ffffff64;
  int *piVar17;
  undefined4 local_70;
  int *local_68;
  int *local_64;
  float local_60;
  float local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  float local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  float local_3c;
  char local_35;
  float local_34;
  int *local_30;
  undefined1 local_2c [12];
  undefined8 local_20;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01ddd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_4c = param_1;
  local_35 = param_2;
  local_30 = (int *)CONCAT31(local_30._1_3_,param_2);
  local_48 = param_3;
  local_70 = param_9;
  local_3c = param_12;
  local_44 = param_10;
  iVar8 = DAT_00c71678[0x9954];
  iVar1 = DAT_00c71678[3];
  bVar4 = FUN_006f9400(local_14);
  bVar5 = FUN_006f95a0();
  if ((char)(~bVar5 & (bVar4 | (byte)iVar8 | (byte)iVar1)) < '\0') {
    local_20 = 0x1500000002;
    if (local_4c == 0.0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar7 = (uint)local_4c >> 2 ^ (uint)local_4c;
    if ((((uVar7 >> 9 ^ uVar7) & 1) == 0) &&
       (in_stack_ffffff64 = param_11,
       iVar8 = FUN_0082d880(local_4c,local_30,local_48,param_4,param_5,param_6,param_7,param_8,
                            param_9,param_10,param_11,local_3c), iVar8 != 0)) {
      ExceptionList = local_10;
      return iVar8;
    }
  }
  piVar12 = local_30;
  piVar13 = (int *)0x0;
  fVar15 = 0.0;
  local_40 = (int *)0x0;
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  local_5c = 0.0;
  local_60 = 0.0;
  local_8 = 0;
  if (((*DAT_00c71678 == 0xc) && (local_48 != 0)) && (local_48 != 0x23)) {
    uVar7 = 1;
    local_70 = 0x14;
    do {
      if (uVar7 != 0xd) {
        FUN_0082ce40(&local_58,uVar7,param_4,param_5,param_6,param_7,param_8,0x14,local_44,param_11,
                     local_3c);
        local_8._0_1_ = 1;
        in_stack_ffffff64 = local_54;
        FUN_00753390(local_64,local_58,local_54,piVar12);
        local_8 = (uint)local_8._1_3_ << 8;
        FID_conflict__Tidy();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x12);
    local_5c = local_60;
    local_40 = local_68;
    piVar13 = local_68;
    fVar15 = local_60;
  }
  else {
    in_stack_ffffff64 = param_11;
    ppiVar9 = (int **)FUN_0082ce40(&local_58,local_48,param_4,param_5,param_6,param_7,param_8,
                                   param_9,local_44,param_11,local_3c);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (&local_68 != ppiVar9) {
      local_30 = *ppiVar9;
      _Size = (int)ppiVar9[1] - (int)local_30;
      if ((int)_Size >> 2 != 0) {
        FUN_006a0d30((int)_Size >> 2);
        local_5c = local_60;
        local_40 = local_68;
        piVar13 = local_68;
        fVar15 = local_60;
      }
      in_stack_ffffff64 = local_30;
      memmove(piVar13,local_30,_Size);
      local_64 = (int *)((int)piVar13 + _Size);
    }
    FID_conflict__Tidy();
  }
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (piVar13 == local_64) {
    if (piVar13 != (int *)0x0) {
      uVar7 = (int)fVar15 - (int)piVar13 & 0xfffffffc;
      piVar12 = piVar13;
      if (0xfff < uVar7) {
        piVar12 = (int *)piVar13[-1];
        uVar7 = uVar7 + 0x23;
        if (0x1f < (uint)((int)piVar13 + (-4 - (int)piVar12))) goto LAB_0082cd33;
      }
      FUN_00aef15c(piVar12,uVar7);
    }
    ExceptionList = local_10;
    return 0;
  }
  piVar12 = (int *)0x0;
  fVar16 = 0.0;
  fVar15 = 0.0;
  local_34 = 0.0;
  piVar14 = local_64;
  do {
    fVar15 = fVar15 + *(float *)(*piVar13 + 0x34);
    piVar17 = (int *)0x82ca51;
    local_3c = fVar15;
    cVar6 = FUN_006da750();
    piVar11 = extraout_EDX;
    if ((cVar6 != '\0') && (piVar14 = local_64, *(int *)(*piVar13 + 0x38) == *local_44)) {
      if (piVar12 == extraout_EDX) {
        piVar17 = piVar13;
        FUN_0042c920(piVar12,piVar13);
        piVar11 = local_50;
        fVar15 = local_3c;
        in_stack_ffffff64 = piVar12;
      }
      else {
        *piVar12 = *piVar13;
        local_54 = piVar12 + 1;
        piVar11 = extraout_EDX;
        local_34 = fVar16;
      }
      fVar16 = local_34 + *(float *)(*piVar13 + 0x34);
      piVar12 = local_54;
      local_34 = fVar16;
    }
    piVar3 = local_40;
    fVar2 = local_5c;
    piVar13 = piVar13 + 1;
  } while (piVar13 != piVar14);
  local_30 = piVar11;
  if (fVar15 <= 0.0) {
    puVar10 = (undefined4 *)FUN_00752c30(local_2c,in_stack_ffffff64,piVar17);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (0xf < (uint)puVar10[5]) {
      puVar10 = (undefined4 *)*puVar10;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,
                 "[warn] GetRandomRoom: unable to find matching room \t\t\t\t(seed %x, StageID %d, Type %d, Shape %d, MinVariant %d, MaxVariant %d, MinDifficulty %d, MaxDifficulty %d, RequiredDoors %s, Subtype %d, \t\t\t\treturning NULL\n"
                 ,local_4c,local_48,param_4,param_5,param_6,param_7,param_8,local_70,puVar10,
                 param_11);
  }
  local_20 = 0x1500000001;
  local_48 = 0x14;
  if (local_4c == 0.0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  }
  uVar7 = (uint)local_4c >> 1 ^ (uint)local_4c;
  uVar7 = uVar7 << 0x15 ^ uVar7;
  piVar12 = (int *)(uVar7 >> 0x14 ^ uVar7);
  local_5c = (float)((double)(int)piVar12 + (double)(&DAT_00bacb00)[-((int)piVar12 >> 0x1f)]) *
             2.3283062e-10;
  local_4c = (fVar16 / fVar15) * 9.99;
  if (local_58 == local_54) {
LAB_0082cd3d:
    if (local_40 != local_64) {
      fVar16 = 0.0;
      do {
        iVar8 = *local_40;
        fVar16 = fVar16 + *(float *)(iVar8 + 0x34);
        if (local_5c * fVar15 < fVar16) goto LAB_0082cd6a;
        local_40 = local_40 + 1;
      } while (local_40 != local_64);
    }
  }
  else {
    if (piVar12 == (int *)0x0) {
      local_40 = piVar12;
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar7 = (uint)piVar12 >> 1 ^ (uint)piVar12;
    uVar7 = uVar7 << 0x15 ^ uVar7;
    uVar7 = uVar7 >> 0x14 ^ uVar7;
    if (local_4c <=
        (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) * 2.3283062e-10
       ) goto LAB_0082cd3d;
    if (local_58 != local_54) {
      fVar15 = 0.0;
      piVar13 = local_58;
      do {
        iVar8 = *piVar13;
        fVar15 = fVar15 + *(float *)(iVar8 + 0x34);
        if (local_5c * fVar16 < fVar15) goto LAB_0082cd6a;
        piVar13 = piVar13 + 1;
      } while (piVar13 != local_54);
    }
  }
  iVar8 = 0;
LAB_0082ccd5:
  local_40 = piVar12;
  if (local_58 != (int *)0x0) {
    uVar7 = (int)piVar11 - (int)local_58 & 0xfffffffc;
    piVar13 = local_58;
    if (0xfff < uVar7) {
      piVar13 = (int *)local_58[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_58 + (-4 - (int)piVar13))) goto LAB_0082cd33;
    }
    FUN_00aef15c(piVar13,uVar7);
  }
  if (piVar3 != (int *)0x0) {
    uVar7 = (int)fVar2 - (int)piVar3 & 0xfffffffc;
    piVar12 = piVar3;
    if (0xfff < uVar7) {
      piVar12 = (int *)piVar3[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)piVar3 + (-4 - (int)piVar12))) {
LAB_0082cd33:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar12,uVar7);
  }
  ExceptionList = local_10;
  return iVar8;
LAB_0082cd6a:
  if ((iVar8 != 0) && (local_35 != '\0')) {
    fVar16 = *(float *)(iVar8 + 0x34) * 0.1;
    fVar15 = 1e-07;
    if (1e-07 <= fVar16) {
      fVar15 = fVar16;
    }
    *(float *)(iVar8 + 0x34) = fVar15;
  }
  goto LAB_0082ccd5;
}


