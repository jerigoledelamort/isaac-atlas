
undefined4 __thiscall
FUN_007ebca0(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
  if ((-1 < (int)param_2) && ((int)param_2 < 0x1c0)) {
    if (param_2 < 0x1c0) {
      if ((((param_3 == 0x11) || (param_3 == 0x12)) || (param_3 == 0x14)) || (param_3 == 0x17)) {
        iVar3 = FUN_007f0800(param_2);
        bVar5 = false;
        bVar4 = iVar3 == 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x76c + param_2 * 4);
        bVar5 = SBORROW4(iVar1,900);
        iVar3 = iVar1 + -900;
        bVar4 = iVar1 == 900;
      }
      if (bVar4 || bVar5 != iVar3 < 0) {
        iVar3 = FUN_0070b2e0();
        if (iVar3 != 0) {
          puVar2 = *(undefined4 **)(param_1 + 0x24 + param_2 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(1);
          }
          *(int *)(param_1 + 0x24 + param_2 * 4) = iVar3;
          *(undefined4 *)(iVar3 + 8) = param_4;
          *(undefined4 *)(iVar3 + 0x18) = param_6;
          FUN_00709db0(param_5);
          return 1;
        }
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
}


