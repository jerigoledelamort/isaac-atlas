
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0082f3b7) */
/* WARNING: Removing unreachable block (ram,0x0082f31c) */
/* WARNING: Removing unreachable block (ram,0x0082f472) */
/* WARNING: Removing unreachable block (ram,0x0082f421) */
/* WARNING: Removing unreachable block (ram,0x0082f410) */
/* WARNING: Removing unreachable block (ram,0x0082f2df) */
/* WARNING: Removing unreachable block (ram,0x0082f2e8) */
/* WARNING: Removing unreachable block (ram,0x0082f2eb) */
/* WARNING: Removing unreachable block (ram,0x0082f32d) */
/* WARNING: Removing unreachable block (ram,0x0082f38a) */
/* WARNING: Removing unreachable block (ram,0x0082f3d7) */
/* WARNING: Removing unreachable block (ram,0x0082f3e0) */
/* WARNING: Removing unreachable block (ram,0x0082f3e3) */

void __thiscall FUN_0082f1c0(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint3 uVar2;
  char cVar3;
  uint uVar4;
  uint *******pppppppuVar5;
  int iVar6;
  uint uVar7;
  int *******pppppppiVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint ******ppppppuVar11;
  int *piVar12;
  uint *******pppppppuVar13;
  char *pcVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint *****pppppuVar15;
  uint ******ppppppuVar16;
  char *pcVar17;
  int *piVar18;
  int *******pppppppiVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int *local_7c;
  char local_75;
  int *local_74;
  uint ******local_70;
  int *local_6c;
  int *local_68;
  uint ******local_64;
  char local_5d;
  uint ******local_5c [4];
  undefined4 local_4c;
  int *local_48;
  int ******local_44 [3];
  undefined1 local_38 [4];
  undefined4 local_34;
  uint *****local_30;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02107;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  param_1[0x8e] = param_2;
  local_7c = param_1;
  local_24 = uVar4;
  puVar1 = &stack0xfffffffc;
  if (*param_1 != 0) {
    FUN_007e1d50(0x51,DAT_00c7169c[0xa8d5]);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  FUN_007ea5d0(uVar4);
  *(undefined1 *)(DAT_00c71678 + 0x8bb4) = 0;
  local_4c = 0;
  local_48 = (int *)0xf;
  local_5c[0] = (uint ******)0x0;
  local_5c[0] = (uint ******)FUN_0040cf00();
  local_4c = 0x1d;
  local_48 = (int *)&DAT_0000001f;
  *local_5c[0] = (uint *****)0x2f786667;
  local_5c[0][1] = (uint *****)0x622f6975;
  local_5c[0][2] = (uint *****)0x2f73736f;
  local_5c[0][3] = (uint *****)0x73726576;
  local_5c[0][4] = (uint *****)0x63737375;
  local_5c[0][5] = (uint *****)0x6e656572;
  local_5c[0][6] = (uint *****)0x6d6e612e;
  *(char *)(local_5c[0] + 7) = '2';
  *(char *)((int)local_5c[0] + 0x1d) = '\0';
  local_14 = 0;
  local_5d = '\0';
  if (param_2 == 99) {
    local_70 = (uint ******)0x1f;
    local_6c = (int *)&DAT_0000002f;
    local_70 = (uint ******)FUN_0040cf00();
    local_4c = 0x23;
    local_48 = local_6c;
    *local_70 = (uint *****)0x2f786667;
    local_70[1] = (uint *****)0x622f6975;
    local_70[2] = (uint *****)0x2f73736f;
    local_70[3] = (uint *****)0x73726576;
    local_70[4] = (uint *****)0x63737375;
    local_70[5] = (uint *****)0x6e656572;
    local_70[6] = (uint *****)0x676f645f;
    local_70[7] = (uint *****)0x612e616d;
    *(undefined2 *)(local_70 + 8) = 0x6d6e;
    *(char *)((int)local_70 + 0x22) = '2';
    *(char *)((int)local_70 + 0x23) = '\0';
    FUN_00aef15c(local_5c[0],0x20);
    local_5c[0] = local_70;
    local_5d = '\x01';
  }
  else if (param_2 == 0x58) {
    local_70 = (uint ******)0x1f;
    local_6c = (int *)&DAT_0000002f;
    local_70 = (uint ******)FUN_0040cf00();
    local_48 = local_6c;
    local_4c = 0x24;
    *local_70 = (uint *****)0x2f786667;
    local_70[1] = (uint *****)0x622f6975;
    local_70[2] = (uint *****)0x2f73736f;
    local_70[3] = (uint *****)0x73726576;
    local_70[4] = (uint *****)0x63737375;
    local_70[5] = (uint *****)0x6e656572;
    local_70[6] = (uint *****)0x746f6d5f;
    local_70[7] = (uint *****)0x2e726568;
    local_70[8] = (uint *****)0x326d6e61;
    *(char *)(local_70 + 9) = '\0';
    FUN_00aef15c(local_5c[0],0x20);
    local_5c[0] = local_70;
  }
  pppppppiVar8 = (int *******)local_44[0];
  if (*(char *)((int)param_1 + 0x141) == '\0') {
LAB_0082f4e7:
    local_75 = '\x01';
  }
  else {
    FUN_0040cf50(param_1 + 0xe);
    pppppppiVar8 = (int *******)local_44[0];
    local_68 = (int *)&DAT_00000009;
    pppppppuVar5 = local_5c;
    if (&DAT_0000000f < local_48) {
      pppppppuVar5 = (uint *******)local_5c[0];
    }
    cVar3 = FUN_0040cae0(pppppppuVar5,local_4c);
    if (cVar3 == '\0') goto LAB_0082f4e7;
    local_75 = '\0';
  }
  if ((((uint)local_68 & 1) != 0) &&
     (local_68 = (int *)((uint)local_68 & 0xfffffffe), (uint ******)0xf < local_30)) {
    ppppppuVar11 = (uint ******)((int)local_30 + 1);
    pppppppiVar19 = pppppppiVar8;
    if ((uint ******)0xfff < ppppppuVar11) {
      pppppppiVar19 = (int *******)pppppppiVar8[-1];
      ppppppuVar11 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)pppppppiVar8 + (-4 - (int)pppppppiVar19))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar19,ppppppuVar11);
  }
  local_64 = (uint ******)(param_1 + 0xe);
  if (local_75 != '\0') {
    FUN_0040bd50(local_5c,1);
  }
  if (param_2 == 99) {
    local_64 = (uint ******)(param_1 + 0xe);
    iVar6 = FUN_0040b220(0xb);
    *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 0x60;
  }
  iVar6 = FUN_0040b220(0xb);
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 0x7c) = 4;
  *(undefined4 *)(iVar6 + 0x80) = 7;
  *(undefined4 *)(iVar6 + 0x84) = 4;
  *(undefined4 *)(iVar6 + 0x88) = 7;
  iVar6 = param_1[0x89];
  FUN_008330e0(param_1 + 0x89,*(undefined4 *)(iVar6 + 4));
  piVar18 = DAT_00c71678;
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  param_1[0x8a] = 0;
  local_6c = (int *)piVar18[0x6edd];
  if (local_6c == (int *)0x0) {
    local_6c = (int *)FUN_00417870(0);
  }
  ppppppuVar11 = local_64;
  iVar6 = *(int *)((int)local_6c + 0x13c0);
  if (((iVar6 < 0) ||
      (local_70 = (uint ******)DAT_00c7169c[0xa99e],
      (DAT_00c7169c[0xa99f] - (int)local_70) / 0x148 <= iVar6)) ||
     (pppppppuVar5 = (uint *******)(local_70 + iVar6 * 0x52), local_70 = (uint ******)pppppppuVar5,
     pppppppuVar5 == (uint *******)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] could not load player config for type %d.\n",iVar6);
  }
  iVar6 = FUN_0040b220(5);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0xc);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0xf);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x12);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x15);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x10);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x13);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x16);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x11);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x14);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  iVar6 = FUN_0040b220(0x17);
  piVar18 = local_7c;
  *(undefined1 *)(iVar6 + 0x74) = 0;
  FUN_00831780(pppppppuVar5,5,0xc,3);
  FUN_0040bf30(6,local_70 + 0xd);
  local_7c = DAT_00c71678 + 0x6eaa;
  local_64 = (uint ******)0x1;
  iVar6 = FUN_009b9480();
  if (iVar6 != 0) {
    uVar4 = 0;
    do {
      iVar6 = FUN_009b9310(uVar4);
      if (((iVar6 != 0) && ((int *)iVar6 != local_6c)) &&
         (iVar6 != *(int *)((int)local_6c + 0x1e68))) {
        local_70 = *(uint *******)(iVar6 + 0x13c0);
        if (((int)local_70 < 0) ||
           ((DAT_00c7169c[0xa99f] - DAT_00c7169c[0xa99e]) / 0x148 <= (int)local_70)) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)local_70 * 0x148 + DAT_00c7169c[0xa99e];
        }
        if (local_64 == (uint ******)0x1) {
          uVar22 = 0xf;
          uVar21 = 0x15;
          uVar20 = 0x12;
        }
        else if (local_64 == (uint ******)0x2) {
          uVar22 = 0x10;
          uVar21 = 0x16;
          uVar20 = 0x13;
        }
        else {
          if (local_64 != (uint ******)0x3) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"Ran out of slots for players");
          }
          uVar22 = 0x11;
          uVar21 = 0x17;
          uVar20 = 0x14;
        }
        FUN_00831780(iVar6,uVar20,uVar21,uVar22);
        local_64 = (uint ******)((int)local_64 + 1);
      }
      uVar4 = uVar4 + 1;
      local_7c = DAT_00c71678 + 0x6eaa;
      uVar7 = FUN_009b9480();
    } while (uVar4 < uVar7);
    ppppppuVar11 = (uint ******)(piVar18 + 0xe);
  }
  local_7c = (int *)*DAT_00c71678;
  local_28 = local_7c;
  local_70 = (uint ******)FUN_0074f690(DAT_00c71678[0x60c1]);
  local_6c = DAT_00c71678;
  if (DAT_00c71678[0x60c1] == -0x11) {
    local_64 = local_70;
    FUN_007523e0(&local_7c,&local_70);
  }
  local_64 = local_70;
  local_7c = (int *)FUN_0082d030(0xffffffff);
  local_28 = DAT_00c7169c;
  if ((param_2 < 0) || ((DAT_00c7169c[0xa9a5] - DAT_00c7169c[0xa9a4]) / 100 <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"BossID out of bounds\n");
  }
  local_64 = (uint ******)(param_2 * 100 + DAT_00c7169c[0xa9a4]);
  iVar6 = -1;
  if (local_6c != (int *)0x0) {
    if (local_6c[0x9961] == 0x2c) {
      FUN_0074f690(local_6c[0x60c1]);
    }
    else if (local_6c[0x60c3] == 2) {
      iVar6 = 0x23;
      goto LAB_0082f917;
    }
    iVar6 = FUN_0082d030(0xffffffff);
  }
LAB_0082f917:
  piVar9 = *(int **)((int)local_64 + 0x58);
  if (piVar9 != *(int **)((int)local_64 + 0x5c)) {
    do {
      if (*piVar9 == iVar6) {
        piVar9 = piVar9 + 1;
        goto LAB_0082f933;
      }
      piVar9 = piVar9 + 7;
    } while (piVar9 != *(int **)((int)local_64 + 0x5c));
  }
  piVar9 = (int *)((int)local_64 + 0x34);
LAB_0082f933:
  if (0xf < (uint)piVar9[5]) {
    piVar9 = (int *)*piVar9;
  }
  local_34 = 0;
  local_30 = (uint *****)0xf;
  local_44[0] = (int ******)0x0;
  local_28 = (int *)((int)piVar9 + 1);
  piVar12 = piVar9;
  do {
    iVar6 = *piVar12;
    piVar12 = (int *)((int)piVar12 + 1);
  } while ((char)iVar6 != '\0');
  FUN_0040ccd0(piVar9,(int)piVar12 - (int)local_28);
  local_14._0_1_ = 1;
  if (4 < piVar18[0x2e]) {
    local_28 = (int *)piVar18[0x2d];
    piVar9 = local_28 + 0xa2;
    if (0xf < (uint)local_28[0xa7]) {
      piVar9 = (int *)local_28[0xa2];
    }
    cVar3 = FUN_0040cae0(piVar9,local_28[0xa6]);
    if (cVar3 == '\0') {
      piVar9 = local_28;
      if ((int *******)(local_28 + 0xa2) != local_44) {
        pppppppiVar8 = local_44;
        if ((uint ******)0xf < local_30) {
          pppppppiVar8 = (int *******)local_44[0];
        }
        FUN_0040ccd0(pppppppiVar8,local_34);
        piVar9 = (int *)piVar18[0x2d];
      }
      *(char *)(piVar9 + 0xac) = '\0';
    }
  }
  local_14 = (uint)local_14._1_3_ << 8;
  if ((uint ******)0xf < local_30) {
    ppppppuVar16 = (uint ******)((int)local_30 + 1);
    pppppppiVar8 = (int *******)local_44[0];
    if ((uint ******)0xfff < ppppppuVar16) {
      pppppppiVar8 = (int *******)local_44[0][-1];
      ppppppuVar16 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar8,ppppppuVar16);
  }
  iVar6 = -1;
  local_28 = DAT_00c71678;
  if (DAT_00c71678 != (int *)0x0) {
    if (DAT_00c71678[0x9961] == 0x2c) {
      FUN_0074f690(DAT_00c71678[0x60c1]);
    }
    else if (DAT_00c71678[0x60c3] == 2) {
      iVar6 = 0x23;
      goto LAB_0082fa81;
    }
    iVar6 = FUN_0082d030(0xffffffff);
  }
LAB_0082fa81:
  piVar9 = *(int **)((int)local_64 + 0x58);
  if (piVar9 != *(int **)((int)local_64 + 0x5c)) {
    do {
      if (*piVar9 == iVar6) {
        piVar9 = piVar9 + 1;
        goto LAB_0082faa3;
      }
      piVar9 = piVar9 + 7;
    } while (piVar9 != *(int **)((int)local_64 + 0x5c));
  }
  piVar9 = (int *)((int)local_64 + 0x34);
LAB_0082faa3:
  if (0xf < (uint)piVar9[5]) {
    piVar9 = (int *)*piVar9;
  }
  local_34 = 0;
  local_30 = (uint *****)0xf;
  local_44[0] = (int ******)0x0;
  local_28 = (int *)((int)piVar9 + 1);
  piVar12 = piVar9;
  do {
    iVar6 = *piVar12;
    piVar12 = (int *)((int)piVar12 + 1);
  } while ((char)iVar6 != '\0');
  FUN_0040ccd0(piVar9,(int)piVar12 - (int)local_28);
  local_14._0_1_ = 2;
  if (0xd < piVar18[0x2e]) {
    local_28 = (int *)piVar18[0x2d];
    piVar9 = local_28 + 0x20a;
    if (0xf < (uint)local_28[0x20f]) {
      piVar9 = (int *)local_28[0x20a];
    }
    cVar3 = FUN_0040cae0(piVar9,local_28[0x20e]);
    if (cVar3 == '\0') {
      piVar9 = local_28;
      if ((int *******)(local_28 + 0x20a) != local_44) {
        pppppppiVar8 = local_44;
        if ((uint ******)0xf < local_30) {
          pppppppiVar8 = (int *******)local_44[0];
        }
        FUN_0040ccd0(pppppppiVar8,local_34);
        piVar9 = (int *)ppppppuVar11[0x1f];
      }
      *(char *)(piVar9 + 0x214) = '\0';
    }
  }
  local_14 = (uint)local_14._1_3_ << 8;
  if ((uint ******)0xf < local_30) {
    ppppppuVar16 = (uint ******)((int)local_30 + 1);
    pppppppiVar8 = (int *******)local_44[0];
    if ((uint ******)0xfff < ppppppuVar16) {
      pppppppiVar8 = (int *******)local_44[0][-1];
      ppppppuVar16 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar8,ppppppuVar16);
  }
  if (param_3 == 0) {
    iVar6 = -1;
    if (DAT_00c71678 != (int *)0x0) {
      iVar6 = FUN_00738470(DAT_00c71678);
    }
    piVar9 = *(int **)((int)local_64 + 0x58);
    if (piVar9 != *(int **)((int)local_64 + 0x5c)) {
      do {
        if (*piVar9 == iVar6) {
          piVar9 = piVar9 + 1;
          goto LAB_0082fdd5;
        }
        piVar9 = piVar9 + 7;
      } while (piVar9 != *(int **)((int)local_64 + 0x5c));
    }
    piVar9 = (int *)((int)local_64 + 0x34);
LAB_0082fdd5:
    if (0xf < (uint)piVar9[5]) {
      piVar9 = (int *)*piVar9;
    }
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    local_28 = (int *)((int)piVar9 + 1);
    piVar12 = piVar9;
    do {
      iVar6 = *piVar12;
      piVar12 = (int *)((int)piVar12 + 1);
    } while ((char)iVar6 != '\0');
    FUN_0040ccd0(piVar9,(int)piVar12 - (int)local_28);
    local_14._0_1_ = 5;
    if (9 < piVar18[0x2e]) {
      local_28 = (int *)piVar18[0x2d];
      piVar9 = local_28 + 0x16a;
      if (0xf < (uint)local_28[0x16f]) {
        piVar9 = (int *)local_28[0x16a];
      }
      cVar3 = FUN_0040cae0(piVar9,local_28[0x16e]);
      if (cVar3 == '\0') {
        piVar9 = local_28;
        if ((int *******)(local_28 + 0x16a) != local_44) {
          pppppppiVar8 = local_44;
          if ((uint ******)0xf < local_30) {
            pppppppiVar8 = (int *******)local_44[0];
          }
          FUN_0040ccd0(pppppppiVar8,local_34);
          piVar9 = (int *)piVar18[0x2d];
        }
        *(char *)(piVar9 + 0x174) = '\0';
      }
    }
    local_14 = (uint)local_14._1_3_ << 8;
    if ((uint ******)0xf < local_30) {
      ppppppuVar16 = (uint ******)((int)local_30 + 1);
      pppppppiVar8 = (int *******)local_44[0];
      if ((uint ******)0xfff < ppppppuVar16) {
        pppppppiVar8 = (int *******)local_44[0][-1];
        ppppppuVar16 = (uint ******)(local_30 + 9);
        if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
      }
      FUN_00aef15c(pppppppiVar8,ppppppuVar16);
    }
    iVar6 = -1;
    if (DAT_00c71678 != (int *)0x0) {
      iVar6 = FUN_00738470(DAT_00c71678);
    }
    piVar9 = *(int **)((int)local_64 + 0x58);
    if (piVar9 != *(int **)((int)local_64 + 0x5c)) {
      do {
        if (*piVar9 == iVar6) {
          piVar9 = piVar9 + 1;
          goto LAB_0082ff03;
        }
        piVar9 = piVar9 + 7;
      } while (piVar9 != *(int **)((int)local_64 + 0x5c));
    }
    piVar9 = (int *)((int)local_64 + 0x34);
LAB_0082ff03:
    if (0xf < (uint)piVar9[5]) {
      piVar9 = (int *)*piVar9;
    }
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    local_28 = (int *)((int)piVar9 + 1);
    piVar12 = piVar9;
    do {
      iVar6 = *piVar12;
      piVar12 = (int *)((int)piVar12 + 1);
    } while ((char)iVar6 != '\0');
    FUN_0040ccd0(piVar9,(int)piVar12 - (int)local_28);
    local_14 = CONCAT31(local_14._1_3_,6);
  }
  else {
    local_28 = DAT_00c7169c;
    if ((param_3 < 0) || ((DAT_00c7169c[0xa9a5] - DAT_00c7169c[0xa9a4]) / 100 <= param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"BossID out of bounds\n");
    }
    pppppuVar15 = (uint *****)0xffffffff;
    local_70 = (uint ******)(param_3 * 100 + DAT_00c7169c[0xa9a4]);
    if (DAT_00c71678 != (int *)0x0) {
      pppppuVar15 = (uint *****)FUN_00738470(DAT_00c71678);
    }
    ppppppuVar16 = (uint ******)local_70[0x16];
    if (ppppppuVar16 != (uint ******)local_70[0x17]) {
      do {
        if (*ppppppuVar16 == pppppuVar15) {
          pppppppuVar5 = (uint *******)(ppppppuVar16 + 1);
          goto LAB_0082fc23;
        }
        ppppppuVar16 = ppppppuVar16 + 7;
      } while (ppppppuVar16 != (uint ******)local_70[0x17]);
    }
    pppppppuVar5 = (uint *******)(local_70 + 0xd);
LAB_0082fc23:
    if ((uint ******)0xf < pppppppuVar5[5]) {
      pppppppuVar5 = (uint *******)*pppppppuVar5;
    }
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    local_28 = (int *)((int)pppppppuVar5 + 1);
    pppppppuVar13 = pppppppuVar5;
    do {
      cVar3 = *(char *)pppppppuVar13;
      pppppppuVar13 = (uint *******)((int)pppppppuVar13 + 1);
    } while (cVar3 != '\0');
    FUN_0040ccd0(pppppppuVar5,(int)pppppppuVar13 - (int)local_28);
    local_14._0_1_ = 3;
    if (9 < piVar18[0x2e]) {
      local_28 = (int *)piVar18[0x2d];
      piVar9 = local_28 + 0x16a;
      if (0xf < (uint)local_28[0x16f]) {
        piVar9 = (int *)local_28[0x16a];
      }
      cVar3 = FUN_0040cae0(piVar9,local_28[0x16e]);
      if (cVar3 == '\0') {
        piVar9 = local_28;
        if ((int *******)(local_28 + 0x16a) != local_44) {
          pppppppiVar8 = local_44;
          if ((uint ******)0xf < local_30) {
            pppppppiVar8 = (int *******)local_44[0];
          }
          FUN_0040ccd0(pppppppiVar8,local_34);
          piVar9 = (int *)piVar18[0x2d];
        }
        *(char *)(piVar9 + 0x174) = '\0';
      }
    }
    local_14 = (uint)local_14._1_3_ << 8;
    if ((uint ******)0xf < local_30) {
      ppppppuVar16 = (uint ******)((int)local_30 + 1);
      pppppppiVar8 = (int *******)local_44[0];
      if ((uint ******)0xfff < ppppppuVar16) {
        pppppppiVar8 = (int *******)local_44[0][-1];
        ppppppuVar16 = (uint ******)(local_30 + 9);
        if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
      }
      FUN_00aef15c(pppppppiVar8,ppppppuVar16);
    }
    pppppuVar15 = (uint *****)0xffffffff;
    if (DAT_00c71678 != (int *)0x0) {
      pppppuVar15 = (uint *****)FUN_00738470(DAT_00c71678);
    }
    ppppppuVar16 = (uint ******)local_70[0x16];
    if (ppppppuVar16 != (uint ******)local_70[0x17]) {
      do {
        if (*ppppppuVar16 == pppppuVar15) {
          pppppppuVar5 = (uint *******)(ppppppuVar16 + 1);
          goto LAB_0082fd47;
        }
        ppppppuVar16 = ppppppuVar16 + 7;
      } while (ppppppuVar16 != (uint ******)local_70[0x17]);
    }
    pppppppuVar5 = (uint *******)(local_70 + 0xd);
LAB_0082fd47:
    if ((uint ******)0xf < pppppppuVar5[5]) {
      pppppppuVar5 = (uint *******)*pppppppuVar5;
    }
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    local_28 = (int *)((int)pppppppuVar5 + 1);
    pppppppuVar13 = pppppppuVar5;
    do {
      cVar3 = *(char *)pppppppuVar13;
      pppppppuVar13 = (uint *******)((int)pppppppuVar13 + 1);
    } while (cVar3 != '\0');
    FUN_0040ccd0(pppppppuVar5,(int)pppppppuVar13 - (int)local_28);
    local_14 = CONCAT31(local_14._1_3_,4);
  }
  if (0xe < piVar18[0x2e]) {
    local_28 = (int *)piVar18[0x2d];
    piVar9 = local_28 + 0x232;
    if (0xf < (uint)local_28[0x237]) {
      piVar9 = (int *)local_28[0x232];
    }
    cVar3 = FUN_0040cae0(piVar9,local_28[0x236]);
    if (cVar3 == '\0') {
      piVar9 = local_28;
      if ((int *******)(local_28 + 0x232) != local_44) {
        pppppppiVar8 = local_44;
        if ((uint ******)0xf < local_30) {
          pppppppiVar8 = (int *******)local_44[0];
        }
        FUN_0040ccd0(pppppppiVar8,local_34);
        piVar9 = (int *)piVar18[0x2d];
      }
      *(char *)(piVar9 + 0x23c) = '\0';
    }
  }
  local_14 = local_14 & 0xffffff00;
  if ((uint ******)0xf < local_30) {
    ppppppuVar16 = (uint ******)((int)local_30 + 1);
    pppppppiVar8 = (int *******)local_44[0];
    if ((uint ******)0xfff < ppppppuVar16) {
      pppppppiVar8 = (int *******)local_44[0][-1];
      ppppppuVar16 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar8,ppppppuVar16);
  }
  if (param_2 == 0x28) {
    local_70 = (uint ******)(DAT_00c71678 + 0x6ef6);
    local_28 = (int *)&DAT_0000004f;
    FUN_004288a0(local_38,&local_28);
    if ((*(char *)((int)local_30 + 0xd) != '\0') || (0x4f < (int)local_30[4])) {
      local_30 = *local_70;
    }
    if (local_30 != *local_70) {
      local_34 = 0;
      local_30 = (uint *****)0xf;
      local_44[0] = (int ******)0x0;
      FUN_0040ccd0("gfx/promo/gfuel/ui/boss/g fuel bluebaby portrait.png",0x34);
      local_14._0_1_ = 7;
      FUN_0040bf30(4,local_44);
      local_14 = (uint)local_14._1_3_ << 8;
      if ((uint ******)0xf < local_30) {
        ppppppuVar16 = (uint ******)((int)local_30 + 1);
        pppppppiVar8 = (int *******)local_44[0];
        if ((uint ******)0xfff < ppppppuVar16) {
          pppppppiVar8 = (int *******)local_44[0][-1];
          ppppppuVar16 = (uint ******)(local_30 + 9);
          if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8)))
          goto LAB_00830911;
        }
        FUN_00aef15c(pppppppiVar8,ppppppuVar16);
      }
      local_34 = 0;
      local_30 = (uint *****)0xf;
      local_44[0] = (int ******)0x0;
      FUN_0040ccd0("gfx/promo/gfuel/ui/boss/g fuel bluebaby portrait.png",0x34);
      local_14._0_1_ = 8;
      FUN_0040bf30(0xd,local_44);
      local_14 = (uint)local_14._1_3_ << 8;
      if ((uint ******)0xf < local_30) {
        ppppppuVar16 = (uint ******)((int)local_30 + 1);
        pppppppiVar8 = (int *******)local_44[0];
        if ((uint ******)0xfff < ppppppuVar16) {
          pppppppiVar8 = (int *******)local_44[0][-1];
          ppppppuVar16 = (uint ******)(local_30 + 9);
          if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8)))
          goto LAB_00830911;
        }
        FUN_00aef15c(pppppppiVar8,ppppppuVar16);
      }
    }
  }
  pcVar17 = (char *)((int)local_64 + 0x1c);
  if (0xf < *(uint *)((int)local_64 + 0x30)) {
    pcVar17 = *(char **)pcVar17;
  }
  local_34 = 0;
  local_30 = (uint *****)0xf;
  local_44[0] = (int ******)0x0;
  local_28 = (int *)(pcVar17 + 1);
  pcVar14 = pcVar17;
  do {
    cVar3 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(pcVar17,(int)pcVar14 - (int)local_28);
  local_14._0_1_ = 9;
  FUN_0040bf30(7,local_44);
  local_14 = (uint)local_14._1_3_ << 8;
  if ((uint ******)0xf < local_30) {
    ppppppuVar16 = (uint ******)((int)local_30 + 1);
    pppppppiVar8 = (int *******)local_44[0];
    if ((uint ******)0xfff < ppppppuVar16) {
      pppppppiVar8 = (int *******)local_44[0][-1];
      ppppppuVar16 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar8,ppppppuVar16);
  }
  iVar6 = FUN_0040b220(4);
  *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)((int)local_64 + 0x4c);
  *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)((int)local_64 + 0x50);
  iVar6 = FUN_0040b220(0xd);
  *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)((int)local_64 + 0x4c);
  *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)((int)local_64 + 0x50);
  iVar6 = FUN_0040b220(9);
  *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)((int)local_64 + 0x4c);
  *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)((int)local_64 + 0x50);
  iVar6 = FUN_0040b220(0xe);
  piVar9 = local_7c;
  *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)((int)local_64 + 0x4c);
  uVar20 = *(undefined4 *)((int)local_64 + 0x50);
  *(undefined4 *)(iVar6 + 0x44) = uVar20;
  if (local_5d == '\0') {
    FUN_0040cf50(DAT_00c71678 + (int)local_7c * 0x31 + 0x624b);
    local_68 = (int *)((uint)local_68 | 0x10);
    local_14._0_1_ = 10;
    FUN_0040bf30(3,local_44);
    local_14._0_1_ = 0;
    FUN_0040d040();
    FUN_0040cf50(DAT_00c71678 + (int)piVar9 * 0x31 + 0x624b);
    local_68 = (int *)((uint)local_68 | 0x20);
    local_14._0_1_ = 0xb;
    FUN_0040bf30(0xf,local_44);
    local_14._0_1_ = 0;
    FUN_0040d040();
    FUN_0040cf50(DAT_00c71678 + (int)piVar9 * 0x31 + 0x624b);
    local_68 = (int *)((uint)local_68 | 0x40);
    local_14._0_1_ = 0xc;
    FUN_0040bf30(0x10,local_44);
    local_14._0_1_ = 0;
    FUN_0040d040();
    FUN_0040cf50(DAT_00c71678 + (int)piVar9 * 0x31 + 0x624b);
    local_68 = (int *)((uint)local_68 | 0x80);
    local_14._0_1_ = 0xd;
    FUN_0040bf30(0x11,local_44);
    local_14._0_1_ = 0;
    FUN_0040d040();
    FUN_0040cf50(DAT_00c71678 + (int)piVar9 * 0x31 + 0x6251);
    local_68 = (int *)((uint)local_68 | 0x100);
    local_14._0_1_ = 0xe;
    ppppppuVar11 = (uint ******)(piVar18 + 0xe);
    FUN_0040bf30(2,local_44);
    local_14 = (uint)local_14._1_3_ << 8;
    FUN_0040d040();
    local_5d = param_2 != 0x37;
    iVar6 = FUN_0040b220(2);
    *(char *)(iVar6 + 0x74) = local_5d;
    uVar20 = extraout_ECX;
  }
  if (param_2 == 0x58) {
    pcVar17 = (char *)FUN_0069d250(uVar20);
    if (0xf < *(uint *)(pcVar17 + 0x14)) {
      pcVar17 = *(char **)pcVar17;
    }
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    local_28 = (int *)(pcVar17 + 1);
    pcVar14 = pcVar17;
    do {
      cVar3 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar17,(int)pcVar14 - (int)local_28);
    local_14._0_1_ = 0xf;
    FUN_0040bf30(0x18,local_44);
    local_14 = (uint)local_14._1_3_ << 8;
    uVar20 = extraout_ECX_00;
    if (local_30 < (uint ******)0x10) goto LAB_0083066a;
    ppppppuVar16 = (uint ******)((int)local_30 + 1);
    pppppppiVar8 = (int *******)local_44[0];
    if ((uint ******)0xfff < ppppppuVar16) {
      pppppppiVar8 = (int *******)local_44[0][-1];
      ppppppuVar16 = (uint ******)(local_30 + 9);
      if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
    }
    FUN_00aef15c(pppppppiVar8,ppppppuVar16);
    FUN_0040c000(ppppppuVar16);
LAB_0083041c:
    FUN_0040b220(2);
    piVar9 = (int *)FUN_00408590(&local_74);
    local_14 = CONCAT31(local_14._1_3_,0x10);
    local_6c = (int *)((uint)local_68 | 2);
    local_68 = local_6c;
    if (*piVar9 == 0) {
LAB_0083047c:
      local_5d = '\0';
    }
    else {
      FUN_0040b220(2);
      puVar10 = (undefined4 *)FUN_00408590(&local_2c);
      local_14 = 0x11;
      local_6c = (int *)((uint)local_68 | 4);
      local_68 = local_6c;
      cVar3 = (*(code *)**(undefined4 **)*puVar10)();
      local_5d = '\x01';
      if (cVar3 == '\0') goto LAB_0083047c;
    }
    if (((uint)local_68 & 4) != 0) {
      local_6c = (int *)((uint)local_68 & 0xfffffffb);
      local_14 = 0x12;
      local_68 = local_6c;
      if (((local_28 != (int *)0x0) && (cVar3 = (**(code **)(*local_28 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_2c);
      }
    }
    local_14 = 0;
    if (((uint)local_68 & 2) != 0) {
      local_14._1_3_ = 0;
      uVar2 = local_14._1_3_;
      local_14._0_1_ = 0x13;
      local_14._1_3_ = 0;
      if ((((uint *******)local_70 != (uint *******)0x0) &&
          (cVar3 = (*(code *)(*local_70)[3])(), uVar2 = local_14._1_3_, cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_74);
        uVar2 = local_14._1_3_;
      }
      local_14._1_3_ = uVar2;
      local_14 = (uint)local_14._1_3_ << 8;
    }
    if (local_5d == '\0') {
      iVar6 = FUN_0040b220(0);
      *(undefined4 *)(iVar6 + 0x48) = 0;
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      *(undefined4 *)(iVar6 + 0x50) = 0;
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      iVar6 = FUN_0040b220(0xd);
      *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0x4c) = 0x3f0e8e8f;
      *(undefined4 *)(iVar6 + 0x50) = 0x3eeeeef0;
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      iVar6 = FUN_0040b220(0xe);
      *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0x4c) = 0x3f0e8e8f;
      *(undefined4 *)(iVar6 + 0x50) = 0x3eeeeef0;
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    }
    else {
      FUN_0040b220(2);
      FUN_00408590(&local_74);
      local_14._0_1_ = 0x14;
      (**(code **)(*local_74 + 0x30))(0,0,2,1,&local_2c);
      iVar6 = FUN_0040b220(0);
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      *(float *)(iVar6 + 0x48) = (float)local_2c * 0.003921569;
      *(float *)(iVar6 + 0x4c) = (float)local_2b * 0.003921569;
      *(float *)(iVar6 + 0x50) = (float)local_2a * 0.003921569;
      iVar6 = FUN_0040b220(0xd);
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      *(float *)(iVar6 + 0x48) = (float)(((uint)local_28 & 0xff) * 2) * 0.003921569;
      *(float *)(iVar6 + 0x4c) = (float)(((uint)local_28 >> 8 & 0xff) * 2) * 0.003921569;
      *(float *)(iVar6 + 0x50) = (float)(((uint)local_28 >> 0x10 & 0xff) * 2) * 0.003921569;
      iVar6 = FUN_0040b220(0xe);
      *(float *)(iVar6 + 0x48) = (float)(((uint)local_28 & 0xff) * 2) * 0.003921569;
      *(float *)(iVar6 + 0x4c) = (float)(((uint)local_28 >> 8 & 0xff) * 2) * 0.003921569;
      *(float *)(iVar6 + 0x50) = (float)(((uint)local_28 >> 0x10 & 0xff) * 2) * 0.003921569;
      *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
      local_14._0_1_ = 0x15;
      if ((((uint *******)local_70 != (uint *******)0x0) &&
          (cVar3 = (*(code *)(*local_70)[3])(), cVar3 != '\0')) && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_74);
      }
      local_14 = (uint)local_14._1_3_ << 8;
      ppppppuVar11 = (uint ******)(piVar18 + 0xe);
    }
    if (param_2 == 0x37) {
      iVar6 = FUN_0040b220(0);
      *(undefined4 *)(iVar6 + 0x48) = 0;
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      *(undefined4 *)(iVar6 + 0x50) = 0;
      goto LAB_0083077d;
    }
  }
  else {
LAB_0083066a:
    FUN_0040c000(uVar20);
    if (param_2 != 99) goto LAB_0083041c;
    iVar6 = FUN_0040b220(0);
    *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x4c) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x50) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    iVar6 = FUN_0040b220(0xd);
    *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x4c) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x50) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    iVar6 = FUN_0040b220(0xe);
    *(undefined4 *)(iVar6 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x4c) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x50) = 0x3f800000;
LAB_0083077d:
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
  }
  iVar6 = FUN_00740bc0(piVar18[5],0xffffffff);
  local_28 = (int *)(iVar6 + 0x10);
  iVar6 = *local_28;
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Room Data is NULL in RoomTransition::change_room.\n");
  }
  if ((*(int *)(iVar6 + 8) == 5) && (*(int *)(iVar6 + 0xc) - 0xe74U < 0x96)) {
    local_34 = 0;
    local_30 = (uint *****)0xf;
    local_44[0] = (int ******)0x0;
    FUN_0040ccd0("gfx/ui/boss/doubletrouble.png",0x1d);
    local_14._0_1_ = 0x16;
    FUN_0040bf30(10,local_44);
    local_14 = (uint)local_14._1_3_ << 8;
    uVar20 = extraout_ECX_01;
    if ((uint ******)0xf < local_30) {
      ppppppuVar16 = (uint ******)((int)local_30 + 1);
      pppppppiVar8 = (int *******)local_44[0];
      if ((uint ******)0xfff < ppppppuVar16) {
        pppppppiVar8 = (int *******)local_44[0][-1];
        ppppppuVar16 = (uint ******)(local_30 + 9);
        if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppppiVar8))) goto LAB_00830911;
      }
      FUN_00aef15c(pppppppiVar8,ppppppuVar16);
      uVar20 = extraout_ECX_02;
    }
    FUN_0040c000(uVar20);
    if ((DAT_00c7169c[0x12cf6] == DAT_00c7169c[0x12cf7]) || (uVar4 = FUN_009b9480(), uVar4 < 2)) {
      pcVar17 = "DoubleTrouble";
LAB_008308ce:
      cVar3 = FUN_0040a5d0(pcVar17,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(ppppppuVar11 + 0x11) = 1;
      }
    }
    else {
      FUN_0040a380("DoubleTroubleCoop",1);
    }
  }
  else {
    if ((DAT_00c7169c[0x12cf6] == DAT_00c7169c[0x12cf7]) || (uVar4 = FUN_009b9480(), uVar4 < 2)) {
      pcVar17 = "Scene";
      goto LAB_008308ce;
    }
    FUN_0040a380("SceneCoop",1);
  }
  *piVar18 = 2;
  if (&DAT_0000000f < local_48) {
    piVar18 = (int *)((int)local_48 + 1);
    pppppppuVar5 = (uint *******)local_5c[0];
    if ((int *)0xfff < piVar18) {
      pppppppuVar5 = (uint *******)local_5c[0][-1];
      piVar18 = local_48 + 9;
      if ((char *)0x1f < (char *)((int)local_5c[0] + (-4 - (int)pppppppuVar5))) {
LAB_00830911:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar5,piVar18);
  }
  ExceptionList = local_1c;
  return;
}


