
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_00733ca0(int param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x7a0) < 1) {
    FUN_00736a90();
  }
  local_2c = *(uint *)(param_1 + 0x664);
  uStack_28 = *(undefined4 *)(param_1 + 0x668);
  uStack_24 = *(undefined4 *)(param_1 + 0x66c);
  uStack_20 = *(undefined4 *)(param_1 + 0x670);
  puVar5 = &local_2c;
  if (param_2 == '\0') {
    puVar5 = (uint *)(param_1 + 0x664);
  }
  uVar3 = FUN_007e9020(*(int *)(param_1 + 0x798) - *(int *)(param_1 + 0x794) >> 3);
  uVar4 = *puVar5;
  local_30 = (uint)(*(int *)(param_1 + 0x798) - *(int *)(param_1 + 0x794) >> 3) >> 1;
  local_18 = 0x900000005;
  local_10 = 7;
  do {
    local_1c = uVar4;
    if (((*(char *)(*(int *)(param_1 + 0x794) + 4 + uVar3 * 8) != '\0') &&
        (*(char *)(*(int *)(param_1 + 0x794) + 5 + uVar3 * 8) != '\0')) &&
       (cVar2 = FUN_007300d0(0xffffffff), cVar2 != '\0')) {
      if (-1 < (int)uVar3) {
        if (param_2 == '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x794) + 4 + uVar3 * 8) = 0;
          *(int *)(param_1 + 0x7a0) = *(int *)(param_1 + 0x7a0) + -1;
        }
        uVar4 = *(uint *)(*(int *)(param_1 + 0x794) + uVar3 * 8);
        uVar3 = FUN_008658c0(uVar4,(uint *)(param_1 + 0x664));
        if (uVar3 != 0) {
          return uVar3;
        }
        if ((*(char *)(DAT_00c7169c + 0x2b5) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
            ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))
            ))) {
          local_18 = 0x300000003;
          uVar3 = *puVar5;
          if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          }
          uVar3 = uVar3 >> 3 ^ uVar3;
          uVar3 = uVar3 << 3 ^ uVar3;
          uVar3 = uVar3 >> 0x1a ^ uVar3;
          if ((uVar3 == (uVar3 / 0x32) * 0x32) ||
             ((*(uint *)(DAT_00c71678 + 0x26544) >> 3 & 1) != 0)) {
            bVar1 = true;
            goto LAB_00733fc4;
          }
        }
        bVar1 = false;
LAB_00733fc4:
        uVar3 = uVar4 | 0x8000;
        if (!bVar1) {
          uVar3 = uVar4;
        }
        return uVar3;
      }
      break;
    }
    uVar6 = *(int *)(param_1 + 0x798) - *(int *)(param_1 + 0x794) >> 3;
    if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    }
    uVar4 = uVar4 >> ((byte)local_18 & 0x1f) ^ uVar4;
    uVar4 = uVar4 << ((byte)((ulonglong)local_18 >> 0x20) & 0x1f) ^ uVar4;
    uVar4 = uVar4 >> 7 ^ uVar4;
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = uVar4 % uVar6;
    }
    local_30 = local_30 - 1;
    local_1c = uVar4;
  } while (0 < (int)local_30);
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(1,"GetTrinket: no tries left\n");
}


