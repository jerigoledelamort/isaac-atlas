
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x009b0d65) */

undefined8 __thiscall FUN_009b0b00(uint *param_1,undefined4 *param_2,uint param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  uint local_14c;
  uint local_144;
  uint local_140;
  int *local_13c;
  char local_135;
  int local_134;
  undefined1 local_130 [32];
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  int local_100 [4];
  int local_f0;
  int local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  uint local_80 [6];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  uint local_4c [15];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b0e3bd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_4c[0xd] = uVar5;
  if ((uint)((int)(param_1[0xda] - param_1[0xd9]) / 0x48) <= param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"[LevelGenerator] get_neighbor_candidates: out of bounds\n");
  }
  uVar6 = param_1[0xd9];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar1 = uVar6 + param_3 * 0x48;
  bVar3 = false;
  local_8 = 0;
  local_14c = 0;
  do {
    FUN_009af620(*(undefined4 *)(iVar1 + 0x18),local_14c,0,uVar5);
    if (((0xc < local_144) || (0xc < local_140)) || (local_140 * 0xd + local_144 == -1))
    goto LAB_009b11cf;
    uVar6 = local_14c & 3;
    if ((uVar6 == 2) || (uVar6 == 3)) {
      local_e8 = 0;
      local_e4 = 0;
    }
    else {
      local_e4 = (&DAT_00c5d3e4)[uVar6 * 2];
      local_e8 = (&DAT_00c5d3e0)[uVar6 * 2];
    }
    if ((uVar6 == 0) || (uVar6 == 2)) {
      local_c8 = 0;
      local_13c = (int *)0xffffffff;
    }
    else {
      local_c8 = -1;
      local_13c = (int *)0x0;
    }
    local_e0 = local_144;
    local_e8 = local_144 + local_e8;
    local_e4 = local_e4 + local_140;
    local_dc = local_140;
    local_d8 = local_144 + local_c8;
    local_d4 = (int)local_13c + local_140;
    local_c4 = (int)local_13c + local_e4;
    local_c8 = local_c8 + local_e8;
    local_90 = local_144;
    local_8c = local_140;
    if ((uVar6 == 0) || (uVar6 == 2)) {
      local_80[1] = 4;
      local_80[0] = 6;
    }
    else {
      local_80[0] = 4;
      local_80[1] = 6;
    }
    switch(uVar6) {
    case 0:
      local_150 = 0xc;
      local_154 = 10;
      local_158 = 0xb;
      local_15c = 9;
      goto LAB_009b0daa;
    case 1:
      local_150 = 0xc;
      local_154 = 0xb;
      local_158 = 10;
      local_15c = 9;
      local_134 = 3;
      break;
    case 2:
      local_150 = 0xb;
      local_154 = 9;
      local_158 = 10;
      local_15c = 0xc;
LAB_009b0daa:
      local_134 = 2;
      break;
    case 3:
      local_150 = 10;
      local_154 = 9;
      local_158 = 0xb;
      local_15c = 0xc;
      local_134 = 3;
    }
    if ((uVar6 == 0) || (local_50 = 5, uVar6 == 2)) {
      local_50 = 7;
    }
    local_80[5] = local_150;
    local_68 = local_154;
    local_64 = local_158;
    local_60 = local_158;
    local_5c = local_15c;
    local_58 = local_15c;
    local_54 = local_134;
    local_80[3] = 8;
    local_80[4] = 8;
    local_4c[0] = 0x30;
    local_4c[1] = 0x18;
    local_4c[2] = 0x18;
    local_4c[3] = 0x18;
    local_4c[4] = 0x18;
    local_4c[5] = 0x48;
    local_4c[6] = 0x48;
    local_4c[7] = 0x24;
    local_4c[8] = 0x24;
    local_4c[9] = 0x24;
    local_4c[10] = 0x24;
    local_4c[0xb] = 0x18;
    local_4c[0xc] = 0x18;
    local_d0 = local_e8;
    local_cc = local_e4;
    local_c0 = local_e8;
    local_bc = local_e4;
    local_b8 = local_c8;
    local_b4 = local_c4;
    local_b0 = local_e8;
    local_ac = local_e4;
    local_a8 = local_c8;
    local_a4 = local_c4;
    local_a0 = local_e8;
    local_9c = local_e4;
    local_98 = local_c8;
    local_94 = local_c4;
    local_88 = local_e8;
    local_84 = local_e4;
    local_80[2] = local_80[1];
    cVar4 = FUN_009b0180(&local_144,1);
    if (cVar4 != '\0') {
      if ((param_1[4] & 2) != 0) {
        FUN_007381b0(local_144,local_140,1);
        local_8 = 1;
        local_108 = local_144;
        local_104 = local_140;
        local_10c = local_14c;
        local_130[0] = 1;
        local_f0 = *(int *)(iVar1 + 0x40) + 1;
        if (param_2[1] == param_2[2]) {
          local_110 = uVar6;
          FUN_009b1c40(param_2[1],local_130);
        }
        else {
          local_110 = uVar6;
          FUN_007507d0(local_130);
          param_2[1] = param_2[1] + 0x48;
        }
        local_8 = local_8 & 0xffffff00;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_100,*(undefined4 *)(local_100[0] + 4));
        FUN_00aef15c(local_100[0],0x14);
      }
      local_13c = &local_e8;
      local_134 = 0;
      do {
        uVar2 = *(uint *)((int)local_4c + local_134);
        uVar7 = *param_1;
        if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        }
        uVar7 = uVar7 >> ((byte)param_1[1] & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)param_1[2] & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)param_1[3] & 0x1f) ^ uVar7;
        *param_1 = uVar7;
        if ((((uVar2 == 0) || (uVar7 % uVar2 == 0)) || (bVar3 = true, (param_1[4] & 2) == 0)) ||
           (local_135 = '\0', param_4 != '\0')) {
          local_135 = '\x01';
        }
        if (bVar3) {
          bVar3 = false;
        }
        uVar2 = *(uint *)((int)local_80 + local_134);
        if ((((param_1[(uVar2 >> 5) + 4] & 1 << ((byte)uVar2 & 0x1f)) != 0) && (local_135 != '\0'))
           && (cVar4 = FUN_009b0180(local_13c,uVar2), cVar4 != '\0')) {
          FUN_007381b0(*local_13c,local_13c[1],uVar2);
          local_8 = 2;
          local_108 = local_144;
          local_104 = local_140;
          local_10c = local_14c;
          local_130[0] = 1;
          local_f0 = *(int *)(iVar1 + 0x40) + 1;
          if (param_2[1] == param_2[2]) {
            local_110 = uVar6;
            FUN_009b1c40(param_2[1],local_130);
          }
          else {
            local_110 = uVar6;
            FUN_007507d0(local_130);
            param_2[1] = param_2[1] + 0x48;
          }
          local_8 = local_8 & 0xffffff00;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (local_100,*(undefined4 *)(local_100[0] + 4));
          FUN_00aef15c(local_100[0],0x14);
        }
        local_13c = local_13c + 2;
        local_134 = local_134 + 4;
      } while (local_134 < 0x34);
    }
LAB_009b11cf:
    local_14c = local_14c + 1;
    if (7 < (int)local_14c) {
      ExceptionList = local_10;
      return CONCAT44(iVar1 + 8,param_2);
    }
  } while( true );
}


