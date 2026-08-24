
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00734180(uint param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar3 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar3 + 0xc) < DAT_00c8102c) && (FUN_00aef29d(&DAT_00c8102c), DAT_00c8102c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15b00);
    FUN_00aef253(&DAT_00c8102c);
  }
  if ((*(int *)(iVar3 + 0xc) < DAT_00c8103c) && (FUN_00aef29d(&DAT_00c8103c), DAT_00c8103c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15af0);
    FUN_00aef253(&DAT_00c8103c);
  }
  if ((*(int *)(iVar3 + 0xc) < DAT_00c8104c) && (FUN_00aef29d(&DAT_00c8104c), DAT_00c8104c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15ae0);
    FUN_00aef253(&DAT_00c8104c);
  }
  if ((*(int *)(iVar3 + 0xc) < DAT_00c8105c) && (FUN_00aef29d(&DAT_00c8105c), DAT_00c8105c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15ad0);
    FUN_00aef253(&DAT_00c8105c);
  }
  uVar7 = 1;
  local_24 = 0x1d;
  local_10 = 0x1d;
  DAT_00c81034 = DAT_00c81030;
  DAT_00c81044 = DAT_00c81040;
  DAT_00c81054 = DAT_00c81050;
  DAT_00c81064 = DAT_00c81060;
  local_18 = 0x300000003;
  local_28 = *(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2;
  if (1 < local_28) {
    do {
      if (((int)uVar7 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <= (int)uVar7)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + uVar7 * 4);
      }
      cVar1 = FUN_00730aa0();
      if (((cVar1 != '\0') && (uVar7 != 0x37)) &&
         ((*(int *)(DAT_00c71678 + 0x26614) < 2 ||
          (cVar1 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x24))(uVar7), cVar1 == '\0')))
         ) {
        switch(*(undefined4 *)(iVar3 + 0x58)) {
        case 0:
          puVar2 = DAT_00c81064;
          if (DAT_00c81064 == DAT_00c81068) {
LAB_0073437e:
            local_20 = uVar7;
            FUN_00428590(puVar2,&local_20);
          }
          else {
            *DAT_00c81064 = uVar7;
            DAT_00c81064 = DAT_00c81064 + 1;
            local_20 = uVar7;
          }
          break;
        case 1:
          if (param_4 != 0) {
            puVar2 = DAT_00c81054;
            if (DAT_00c81054 == DAT_00c81058) goto LAB_0073437e;
            *DAT_00c81054 = uVar7;
            DAT_00c81054 = DAT_00c81054 + 1;
            local_20 = uVar7;
          }
          break;
        case 2:
          if (param_3 != 0) {
            puVar2 = DAT_00c81044;
            if (DAT_00c81044 == DAT_00c81048) goto LAB_0073437e;
            *DAT_00c81044 = uVar7;
            DAT_00c81044 = DAT_00c81044 + 1;
            local_20 = uVar7;
          }
          break;
        case 3:
switchD_007342be_caseD_3:
          if (param_2 != 0) {
            puVar2 = DAT_00c81034;
            if (DAT_00c81034 == DAT_00c81038) goto LAB_0073437e;
            *DAT_00c81034 = uVar7;
            DAT_00c81034 = DAT_00c81034 + 1;
            local_20 = uVar7;
          }
          break;
        case 4:
          if (param_5 != '\0') goto switchD_007342be_caseD_3;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_28);
  }
  uVar7 = (int)DAT_00c81044 - (int)DAT_00c81040 >> 2;
  if ((uVar7 != 0) || (param_3 == 0xffffffff)) {
    while (uVar7 < 6) {
      local_28 = 0;
      if (DAT_00c81044 == DAT_00c81048) {
        FUN_00428590(DAT_00c81044,&local_28);
      }
      else {
        *DAT_00c81044 = 0;
        DAT_00c81044 = DAT_00c81044 + 1;
      }
      uVar7 = (int)DAT_00c81044 - (int)DAT_00c81040 >> 2;
    }
  }
  local_20 = 1;
  if (param_3 != 0xffffffff) {
    local_20 = param_3;
  }
  if (param_2 == 0) {
LAB_00734485:
    bVar5 = (byte)local_18;
LAB_00734488:
    if (local_20 != 0) {
      if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      param_1 = param_1 >> (bVar5 & 0x1f) ^ param_1;
      param_1 = param_1 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ param_1;
      local_1c = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
      param_1 = local_1c;
      if ((local_1c % local_20 == 0) &&
         (iVar3 = (int)DAT_00c81044 - (int)DAT_00c81040 >> 2, iVar3 != 0)) {
        iVar3 = FUN_007e9020(iVar3);
        uVar7 = DAT_00c81040[iVar3];
        if (uVar7 != 0) goto LAB_0073467f;
        if ((local_20 == 1) || (iVar3 = FUN_007e9020(5), iVar3 == 0)) {
          uVar7 = 0x37;
          param_1 = local_1c;
          goto LAB_007346b0;
        }
        bVar5 = (byte)local_18;
        local_24 = local_10;
        param_1 = local_1c;
      }
    }
    if (param_4 != 0) {
      if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      param_1 = param_1 >> (bVar5 & 0x1f) ^ param_1;
      param_1 = param_1 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ param_1;
      local_1c = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
      param_1 = local_1c;
      if ((local_1c % param_4 == 0) &&
         (iVar3 = (int)DAT_00c81054 - (int)DAT_00c81050 >> 2, iVar3 != 0)) {
        iVar3 = FUN_007e9020(iVar3);
        uVar7 = DAT_00c81050[iVar3];
        if (uVar7 != 0) goto LAB_0073467f;
        bVar5 = (byte)local_18;
        local_24 = local_10;
        param_1 = local_1c;
      }
    }
    local_28 = (int)DAT_00c81064 - (int)DAT_00c81060 >> 2;
    if (local_28 == 0) goto LAB_007346a1;
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    param_1 = param_1 >> (bVar5 & 0x1f) ^ param_1;
    param_1 = param_1 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ param_1;
    param_1 = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
    uVar7 = DAT_00c81060[param_1 % local_28];
  }
  else {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    bVar5 = (byte)local_18;
    param_1 = param_1 >> (bVar5 & 0x1f) ^ param_1;
    param_1 = param_1 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ param_1;
    param_1 = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
    local_1c = param_1;
    if ((param_1 % param_2 != 0) || (iVar3 = (int)DAT_00c81034 - (int)DAT_00c81030 >> 2, iVar3 == 0)
       ) goto LAB_00734488;
    iVar3 = FUN_007e9020(iVar3);
    uVar7 = DAT_00c81030[iVar3];
    if (uVar7 == 0) {
      local_24 = local_10;
      param_1 = local_1c;
      goto LAB_00734485;
    }
LAB_0073467f:
    local_24 = local_10;
    bVar5 = (byte)local_18;
    param_1 = local_1c;
  }
  uVar6 = uVar7;
  if (0 < (int)uVar7) {
    if (0x16 < (int)uVar7) goto LAB_007346b0;
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    param_1 = param_1 >> (bVar5 & 0x1f) ^ param_1;
    param_1 = param_1 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ param_1;
    param_1 = param_1 >> ((byte)local_24 & 0x1f) ^ param_1;
    if (param_1 % 7 != 0) goto LAB_007346b0;
    uVar6 = uVar7 + 0x37;
    cVar1 = FUN_00730aa0();
    if (cVar1 == '\0') goto LAB_007346b0;
  }
  uVar7 = uVar6;
  if (uVar6 == 0) {
LAB_007346a1:
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"No unlocked cards/runes to pick from!\n");
  }
LAB_007346b0:
  if (param_2 != 0) {
    for (piVar4 = *(int **)(DAT_00c71678 + 0x1baa8); piVar4 != *(int **)(DAT_00c71678 + 0x1baac);
        piVar4 = piVar4 + 1) {
      iVar3 = *piVar4;
      if (((*(int *)(iVar3 + 0x2c) == 0) && (*(char *)(iVar3 + 0x20a9) == '\0')) &&
         (*(int *)(iVar3 + 0x13c0) == 0x1f)) {
        local_18 = 0x300000006;
        local_28 = 0x11;
        if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        param_1 = param_1 >> 6 ^ param_1;
        param_1 = param_1 << 3 ^ param_1;
        param_1 = param_1 >> 0x11 ^ param_1;
        if (param_1 != (param_1 / 10) * 10) {
          return uVar7;
        }
        return 0x33;
      }
    }
  }
  return uVar7;
}


