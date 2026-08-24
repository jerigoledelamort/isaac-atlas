
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_0082aa40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_54 [48];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01c02;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  puVar3 = (undefined4 *)(param_2 * 0xc4 + param_1);
  if (param_3 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_3 = 0;
    }
    else {
      param_3 = 1;
    }
  }
  if (puVar3[param_3 * 0xb + 0x1d] != 0) {
    ExceptionList = &local_1c;
    local_24 = uVar1;
    puVar2 = (undefined4 *)FUN_00829500(local_54,0x14);
    local_14 = 0;
    if (0xf < (uint)puVar2[5]) {
      puVar2 = (undefined4 *)*puVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[RoomConfig] load stage %d: %s (mode %d)\n",*puVar3,puVar2,param_3,uVar1);
  }
  return param_3 * 0x2c & 0xffffff00;
}


