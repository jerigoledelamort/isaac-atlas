
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0099bad0(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcc05;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  if ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 0xd & 1) == 0) {
    local_18 = 0xf;
    local_2c = (char *)0x0;
    local_2c = (char *)FUN_0040cf00(local_14);
    local_1c = 0x24;
    local_18 = 0x2f;
    builtin_strncpy(local_2c,"gfx/grid/door_20_secrettrapdoor.anm2",0x25);
    local_8 = 0;
    FUN_0040bd50(&local_2c,0);
    local_8 = 0xffffffff;
    uVar5 = extraout_ECX;
    if (0xf < local_18) {
      uVar7 = local_18 + 1;
      pcVar6 = local_2c;
      if (0xfff < uVar7) {
        pcVar6 = *(char **)(local_2c + -4);
        uVar7 = local_18 + 0x24;
        if ((char *)0x1f < local_2c + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar6,uVar7);
      uVar5 = extraout_ECX_00;
    }
    param_1[3] = 0;
    if (param_1[2] == 2) {
      local_2c = (char *)FUN_0040cf00();
      local_1c = 0x20;
      local_18 = 0x2f;
      builtin_strncpy(local_2c,"gfx/grid/secretshop_trapdoor.png",0x21);
      local_8 = 1;
      FUN_0040bf30(0,&local_2c);
      local_8 = 0xffffffff;
      uVar5 = extraout_ECX_01;
      if (0xf < local_18) {
        uVar7 = local_18 + 1;
        pcVar6 = local_2c;
        if (0xfff < uVar7) {
          pcVar6 = *(char **)(local_2c + -4);
          uVar7 = local_18 + 0x24;
          if ((char *)0x1f < local_2c + (-4 - (int)pcVar6)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar6,uVar7);
        uVar5 = extraout_ECX_02;
      }
    }
    FUN_0040c000(uVar5);
    pbVar2 = (byte *)param_1[0x1d];
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pcVar6 = "Closed";
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_0099bcf0:
          uVar7 = -(uint)bVar8 | 1;
          goto LAB_0099bcf5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_0099bcf0;
        pbVar4 = pbVar4 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0099bcf5:
      if (uVar7 == 0) {
        if (pbVar2[0x34] == 0) {
          ExceptionList = local_10;
          return;
        }
        if ((char)param_1[0x21] != '\0') {
          ExceptionList = local_10;
          return;
        }
      }
    }
    cVar3 = FUN_0040a5d0("Closed",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
  }
  else {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_00c7b640;
    local_28 = DAT_00c7b644;
    local_24 = DAT_00c7b640;
    local_20 = DAT_00c7b644;
    local_18 = 0;
    (**(code **)(*param_1 + 0x14))(1,&local_3c);
  }
  ExceptionList = local_10;
  return;
}


