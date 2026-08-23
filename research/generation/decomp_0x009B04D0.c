
void __thiscall FUN_009b04d0(uint *param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e355;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_14 = 0;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = (int *)FUN_00a0f4c0(8,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_48[1] = 0;
  *local_48 = (int)&local_48;
  local_8 = 0;
  iVar2 = FUN_009b0330(param_3);
  local_1c = *(int *)(iVar2 + 4);
  FUN_009b1a90(&local_1c);
  param_3 = 0;
  if (local_38 == 0) {
    uVar6 = 0;
    param_3 = 0;
    if (param_2 == 0) {
LAB_009b0a10:
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"%d rooms in %d loops\n",uVar6,param_3);
    }
  }
  else {
    do {
      if (param_2 <= uVar6) goto LAB_009b0a10;
      iVar2 = *(int *)(*(int *)(local_44 + (local_3c >> 2 & local_40 - 1) * 4) + (local_3c & 3) * 4)
      ;
      local_38 = local_38 + -1;
      if (local_38 == 0) {
        local_3c = 0;
      }
      else {
        local_3c = local_3c + 1;
      }
      FUN_009b0b00(&local_34,iVar2,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_009b1b20(local_34,local_30);
      if (iVar2 == local_1c) {
        if (param_2 < 0x10) {
          uVar5 = *param_1;
          if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          }
          uVar5 = uVar5 >> ((byte)param_1[1] & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)param_1[2] & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)param_1[3] & 0x1f) ^ uVar5;
          *param_1 = uVar5;
          local_18 = (uVar5 & 1) + 2;
        }
        else {
          local_18 = (local_30 - local_34) / 0x48;
        }
      }
      else {
        uVar6 = *param_1;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
        *param_1 = uVar6;
        local_24 = uVar6 & 1;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
        *param_1 = uVar6;
        local_28 = uVar6 & 1;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
        *param_1 = uVar6;
        if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar5 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
        uVar5 = uVar5 << ((byte)param_1[2] & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)param_1[3] & 0x1f) ^ uVar5;
        *param_1 = uVar5;
        uVar5 = (uVar6 & 1) + (uVar5 & 1) + local_28 + local_24;
        local_18 = (local_30 - local_34) / 0x48;
        uVar6 = local_14;
        if (uVar5 < local_18) {
          local_18 = uVar5;
        }
      }
      local_28 = 0;
      iVar2 = local_34;
      if (local_34 != local_30) {
        do {
          cVar1 = FUN_009b0180(iVar2 + 8,*(undefined4 *)(iVar2 + 0x18));
          if (cVar1 != '\0') {
            iVar3 = FUN_009b0440(iVar2 + 0x28);
            if (iVar3 < 2) {
LAB_009b07d8:
              cVar1 = FUN_009b0240(iVar2 + 8,*(undefined4 *)(iVar2 + 0x18));
              if (cVar1 != '\0') {
                iVar3 = FUN_009b0330(iVar2);
                uVar6 = *param_1;
                local_24 = *(uint *)(iVar3 + 4);
                if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                }
                uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
                uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
                uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
                *param_1 = uVar6;
                if (uVar6 % 3 == 0) {
                  if (((local_3c + local_38 & 3) == 0) && (local_40 <= local_38 + 4U >> 2)) {
                    FUN_0044be50(local_3c);
                  }
                  local_3c = local_3c & local_40 * 4 - 1;
                  uVar6 = local_38 + local_3c;
                  local_20 = (local_40 - 1 & uVar6 >> 2) * 4;
                  if (*(int *)(local_20 + local_44) == 0) {
                    uVar4 = FUN_00a0f4c0(0x10);
                    *(undefined4 *)(local_20 + local_44) = uVar4;
                  }
                  *(uint *)(*(int *)(local_20 + local_44) + (uVar6 & 3) * 4) = local_24;
                }
                else {
                  if (((local_3c & 3) == 0) && (local_40 <= local_38 + 4U >> 2)) {
                    FUN_0044be50(3);
                  }
                  local_3c = local_3c & local_40 * 4 - 1;
                  uVar6 = local_3c;
                  if (local_3c == 0) {
                    uVar6 = local_40 * 4;
                  }
                  uVar6 = uVar6 - 1;
                  local_20 = (local_40 - 1 & uVar6 >> 2) * 4;
                  if (*(int *)(local_20 + local_44) == 0) {
                    uVar4 = FUN_00a0f4c0(0x10);
                    *(undefined4 *)(local_20 + local_44) = uVar4;
                  }
                  *(uint *)(*(int *)(local_20 + local_44) + (uVar6 & 3) * 4) = local_24;
                  local_3c = uVar6;
                }
                local_28 = local_28 + 1;
                local_38 = local_38 + 1;
                local_14 = local_14 + 1;
                uVar6 = local_14;
                if (((int)local_18 <= (int)local_28) || (param_2 <= local_14)) break;
              }
            }
            else if (((char)param_1[0xe4] != '\0') || (*(char *)((int)param_1 + 0x392) != '\0')) {
              uVar6 = *param_1;
              if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              }
              uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
              uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
              uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
              *param_1 = uVar6;
              if (uVar6 % 10 == 0) goto LAB_009b07d8;
            }
          }
          iVar2 = iVar2 + 0x48;
          uVar6 = local_14;
        } while (iVar2 != local_30);
      }
      param_3 = param_3 + 1;
      local_8 = local_8 & 0xffffff00;
      if (param_2 <= uVar6) {
        FUN_007527b0();
        goto LAB_009b0a10;
      }
      if (local_34 != 0) {
        FUN_00752e40(param_2);
        uVar5 = ((local_2c - local_34) / 0x48) * 0x48;
        iVar2 = local_34;
        if (0xfff < uVar5) {
          iVar2 = *(int *)(local_34 + -4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (local_34 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar2,uVar5);
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
      }
    } while (local_38 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"[LevelGenerator] fail %d/%d in %d loops\n",uVar6,param_2,param_3);
}


