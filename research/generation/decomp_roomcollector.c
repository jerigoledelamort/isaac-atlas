
undefined4 * __thiscall
FUN_0082ce40(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,int param_8,int param_9,uint *param_10,int param_11,uint param_12)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28 [8];
  int local_20;
  int local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b01e2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c[1] = 0;
  if (param_12 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_12 = 0;
    }
    else {
      param_12 = 1;
    }
  }
  local_1c[2] = param_12 * 0x2c + param_3 * 0xc4 + param_1 + 100;
  if (*(char *)(local_1c[2] + 0x28) == '\0') {
    FUN_0082aa40(param_3,param_12);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_8 = 0;
  local_1c[1] = 1;
  param_12 = 0;
  if (*(int *)(local_1c[2] + 0x1c) != 0) {
    param_3 = 0;
    do {
      iVar2 = DAT_00c71678;
      iVar3 = *(int *)(local_1c[2] + 0x18) + param_3;
      if ((((*(int *)(iVar3 + 8) == param_4) &&
           (((param_5 == 0xd || (param_5 == *(int *)(iVar3 + 0x48))) &&
            (param_6 <= *(uint *)(iVar3 + 0xc))))) &&
          (((*(uint *)(iVar3 + 0xc) <= param_7 && (param_8 <= *(int *)(iVar3 + 0x2c))) &&
           (*(int *)(iVar3 + 0x2c) <= param_9)))) &&
         (((*param_10 & *(uint *)(iVar3 + 0x38)) == *param_10 &&
          ((param_11 == -1 || (*(int *)(iVar3 + 0x10) == param_11)))))) {
        local_1c[0] = 0x4f;
        FUN_004288a0(local_28,local_1c);
        if ((*(char *)(local_20 + 0xd) != '\0') ||
           (((0x4f < *(int *)(local_20 + 0x10) || (local_20 == *(int *)(iVar2 + 0x1bbd8))) ||
            ((*(byte *)(iVar3 + 0x4c) & 0x80) == 0)))) {
          piVar1 = (int *)param_2[1];
          if (piVar1 == (int *)param_2[2]) {
            local_1c[0] = iVar3;
            FUN_0042c920(piVar1,local_1c);
          }
          else {
            *piVar1 = iVar3;
            param_2[1] = param_2[1] + 4;
          }
        }
      }
      param_12 = param_12 + 1;
      param_3 = param_3 + 0x5c;
    } while (param_12 < *(uint *)(local_1c[2] + 0x1c));
  }
  ExceptionList = local_10;
  return param_2;
}


