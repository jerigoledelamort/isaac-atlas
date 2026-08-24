
/* WARNING: Removing unreachable block (ram,0x009adcab) */

void __thiscall
FUN_009adbb0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            ,undefined4 *param_6,int param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  *(undefined1 *)(param_1 + 0x390) = param_4;
  *(undefined1 *)(param_1 + 0x392) = param_5;
  *(undefined1 *)(param_1 + 0x391) = param_3;
  *(undefined4 *)(param_1 + 0x10) = *param_6;
  puVar8 = (undefined4 *)(param_1 + 0x14);
  for (iVar4 = 0xa9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(param_1 + 0x388) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_1 + 0x370);
  *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x37c);
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined1 *)(param_1 + 0x393) = 1;
  FUN_00752e40(0);
  *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(param_1 + 0x364);
  FUN_009b04d0(param_2,param_8);
  FUN_009afc70();
  piVar6 = *(int **)(param_1 + 0x370);
  if (*(int *)(param_1 + 0x374) - (int)piVar6 >> 2 < param_7) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"not enough dead ends, trying to make new one\n");
  }
  piVar7 = *(int **)(param_1 + 0x374);
  if (piVar6 != piVar7) {
    do {
      piVar1 = piVar6 + 1;
      piVar5 = piVar6;
      if (piVar1 != piVar7) {
        piVar3 = piVar1;
        do {
          piVar2 = piVar3;
          if (*(int *)(*(int *)(param_1 + 0x364) + 0x40 + *piVar3 * 0x48) <=
              *(int *)(*(int *)(param_1 + 0x364) + 0x40 + *piVar5 * 0x48)) {
            piVar2 = piVar5;
          }
          piVar5 = piVar2;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar7);
      }
      iVar4 = *piVar6;
      *piVar6 = *piVar5;
      *piVar5 = iVar4;
      piVar7 = *(int **)(param_1 + 0x374);
      piVar6 = piVar1;
    } while (piVar1 != piVar7);
  }
  return;
}


