
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall
FUN_00738ab0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(param_1 + 0x1830c);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Level::place_room data is NULL!\n");
  }
  if (0x1fa < *(int *)(param_1 + 0x182cc)) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] Could not place room, limit of %d exceeded!\n",0x1fb);
  }
  local_18 = 0x700000002;
  piVar10 = (int *)(param_1 + 0x14 + *(int *)(param_1 + 0x182cc) * 0xb8);
  local_1c = param_4;
  local_10 = 9;
  FUN_00428940(&local_1c);
  piVar10[4] = param_3;
  if ((*(uint *)(param_2 + 8) < 0xd) && (*(uint *)(param_2 + 0xc) < 0xd)) {
    iVar8 = *(uint *)(param_2 + 0xc) * 0xd + *(uint *)(param_2 + 8);
  }
  else {
    iVar8 = -1;
  }
  *piVar10 = iVar8;
  iVar11 = iVar8 + 1;
  if (*(int *)(param_3 + 0x48) != 9) {
    iVar11 = iVar8;
  }
  piVar10[5] = 0;
  piVar10[1] = iVar11;
  piVar10[3] = iVar1;
  piVar10[6] = *(int *)(param_2 + 0x1c);
  cVar4 = FUN_0044bfb0(0x92);
  if ((cVar4 != '\0') && (cVar4 = FUN_0074d8d0(piVar10), cVar4 != '\0')) {
    piVar10[0x11] = piVar10[0x11] | 0x800;
  }
  if (*(int *)(piVar10[4] + 8) == 1) {
    FUN_0074f690(*piVar10);
    iVar8 = FUN_0082d030(0xffffffff);
    if (iVar8 == 0x21) {
      uVar5 = piVar10[0x16];
      local_18 = 0x1500000001;
      if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      }
      uVar5 = uVar5 >> 1 ^ uVar5;
      uVar5 = uVar5 << 0x15 ^ uVar5;
      uVar5 = uVar5 >> 0x14 ^ uVar5;
      if (uVar5 == (uVar5 / 5) * 5) {
        bVar2 = false;
        bVar3 = false;
        uVar5 = (uint)*(ushort *)(piVar10[4] + 0x44);
        if (uVar5 != 0) {
          puVar12 = (undefined4 *)(*(int *)(piVar10[4] + 0x40) + 4);
          do {
            uVar9 = 0;
            if (*(byte *)(puVar12 + 1) != 0) {
              piVar6 = (int *)*puVar12;
              do {
                if ((2999 < *piVar6) && (*piVar6 < 0xbc2)) {
                  bVar3 = true;
                  bVar2 = true;
                  break;
                }
                uVar9 = uVar9 + 1;
                piVar6 = piVar6 + 3;
                bVar2 = bVar3;
              } while (uVar9 < *(byte *)(puVar12 + 1));
            }
            puVar12 = puVar12 + 4;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          if (bVar2) goto LAB_00738cb6;
        }
        piVar10[0x11] = piVar10[0x11] | 0x1000;
      }
    }
  }
LAB_00738cb6:
  piVar6 = (int *)FUN_009afdb0();
  iVar8 = 0;
  while( true ) {
    iVar11 = *piVar6;
    if ((*(int *)(iVar11 + iVar8) == DAT_00c35d20) && (*(int *)(iVar11 + 4 + iVar8) == DAT_00c35d24)
       ) {
      *(int *)(param_1 + 0x182cc) = *(int *)(param_1 + 0x182cc) + 1;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = piVar10;
      }
      return 1;
    }
    uVar5 = *(int *)(param_2 + 8) + *(int *)(iVar11 + iVar8);
    uVar9 = *(int *)(iVar11 + 4 + iVar8) + *(int *)(param_2 + 0xc);
    if (((0xc < uVar5) || (0xc < uVar9)) || (iVar11 = uVar9 * 0xd + uVar5, iVar11 < 0)) break;
    iVar7 = FUN_0060d010(iVar1);
    iVar8 = iVar8 + 8;
    *(int *)(iVar7 + iVar11 * 4) = piVar10[2];
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0(0x10,"[Level] place_room: invalid room pos/size\n");
}


