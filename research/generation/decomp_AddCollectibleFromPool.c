
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_0075f0e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *local_1d4;
  undefined1 local_d4 [192];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff018;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  piVar4 = (int *)FUN_0072fd10(param_2);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] no config for collectible %d.\n",param_2);
  }
  if (param_5 < 1) {
    param_5 = 0;
  }
  iVar1 = *(int *)(DAT_00c71678 + 0x1ba78);
  iVar5 = 3;
  if (param_5 < 3) {
    iVar5 = param_5;
  }
  if ((((iVar1 == 0) || (*(int *)(DAT_00c71678 + 0x1ba88) != 1)) || (iVar1 == 3)) || (iVar1 == 4)) {
    if (((*(int *)(param_1 + 0x13c0) != 0x28) || (*(int *)(param_1 + 0x1e68) == 0)) ||
       (*piVar4 == 3)) {
      if ((param_3 < 0) && (piVar4[0x32] < 0)) {
        FUN_007911f0(param_2,param_6,piVar4);
      }
      if (((int)param_7 < 0) || (0x1e < param_7)) {
        local_1d4 = &DAT_00b1a4ec;
      }
      else {
        local_1d4 = (&PTR_s_treasure_00b1f3d0)[param_7];
      }
      piVar7 = (int *)(param_1 + 0x13c4);
      if (0xf < *(uint *)(param_1 + 0x13d8)) {
        piVar7 = (int *)*piVar7;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x161c);
      puVar6 = (undefined4 *)FUN_0072ff10(local_d4,0);
      local_8 = 0;
      if (0xf < (uint)puVar6[5]) {
        puVar6 = (undefined4 *)*puVar6;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(1,"Adding collectible %d (%s) to player %d (%s) from pool %s\n",piVar4[1],puVar6,
                   uVar2,piVar7,local_1d4,uVar3);
    }
    FUN_0075f0e0(param_2,param_3,param_4,iVar5,param_6,0);
  }
  ExceptionList = local_10;
  return;
}


