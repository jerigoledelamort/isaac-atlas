
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_007eea90(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int local_24 [5];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00f0d;
  local_10 = ExceptionList;
  local_24[4] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x724 + param_2 * 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x744 + param_2 * 4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"invalid GridIndex while spawning door (slot %d)",param_2);
    }
    piVar1 = (int *)__RTDynamicCast(*(undefined4 *)(param_1 + 0x24 + iVar3 * 4),0,
                                    &IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::GridEntity_Door::RTTI_Type_Descriptor,0,
                                    local_24[4]);
    if (piVar1 == (int *)0x0) {
      puVar2 = (undefined4 *)FUN_00a0f4c0(0x404);
      local_8 = 2;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_00709c40();
        local_8._0_1_ = 3;
        *puVar2 = IsaacRepentancePlus::GridEntity_Door::vftable;
        FUN_004074c0();
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_004074c0();
        puVar2[0xe9] = 0;
        puVar2[0xed] = 0;
        puVar2[0xee] = 0xf;
        *(undefined1 *)(puVar2 + 0xe9) = 0;
        puVar2[0xef] = 0;
        puVar2[0xf3] = 0;
        puVar2[0xf4] = 0xf;
        *(undefined1 *)(puVar2 + 0xef) = 0;
        puVar2[0xf5] = 0;
        puVar2[0xf9] = 0;
        puVar2[0xfa] = 0xf;
        *(undefined1 *)(puVar2 + 0xf5) = 0;
        puVar2[0xfb] = 0;
        puVar2[0xff] = 0;
        puVar2[0x100] = 0xf;
        *(undefined1 *)(puVar2 + 0xfb) = 0;
      }
      local_8 = 0xffffffff;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0x10;
        puVar2[9] = iVar3;
      }
      piVar1 = (int *)__RTDynamicCast(puVar2,0,&IsaacRepentancePlus::GridEntity::
                                                RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::GridEntity_Door::RTTI_Type_Descriptor,0)
      ;
      piVar1[2] = 0;
      piVar1[3] = 0;
      puVar2 = *(undefined4 **)(param_1 + 0x24 + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(int **)(param_1 + 0x24 + iVar3 * 4) = piVar1;
    }
    iVar3 = FUN_006eef60();
    piVar1[5] = iVar3;
    piVar1[0xf] = 0;
    (**(code **)(*piVar1 + 0x20))();
    iVar3 = DAT_00c71678;
    piVar1[4] = piVar1[4] + 1;
    *(undefined1 *)(piVar1 + 7) = 1;
    piVar1[10] = *(int *)(iVar3 + 0x264f8);
    uVar4 = param_2 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    local_24[0] = -0x3d4c0000;
    local_24[1] = 0;
    local_24[2] = 0x42b40000;
    local_24[3] = 0x43340000;
    piVar1[0x59] = uVar4;
    iVar3 = local_24[uVar4];
    uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
    piVar1[0x39] = iVar3;
    piVar1[200] = iVar3;
    piVar1[0x83] = iVar3;
    piVar1[0x56] = param_2;
    *(int **)(param_1 + 0x724 + param_2 * 4) = piVar1;
  }
  else {
    uVar4 = param_2 & 0xffffff00;
  }
  ExceptionList = local_10;
  return uVar4;
}


