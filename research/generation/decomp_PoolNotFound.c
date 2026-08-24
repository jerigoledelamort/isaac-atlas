
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00735a30(int param_1,int param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  char *******pppppppcVar7;
  int iVar8;
  char *pcVar9;
  char ******ppppppcVar10;
  int *piVar11;
  char *******pppppppcVar12;
  char *pcVar13;
  byte *pbVar14;
  char ******ppppppcVar15;
  char *pcVar16;
  int extraout_EDX;
  undefined8 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;
  double dVar21;
  undefined4 uVar22;
  undefined1 auStack_10100 [8];
  int *piStack_100f8;
  undefined1 auStack_100f4 [8];
  int iStack_100ec;
  int **ppiStack_100e8;
  int **ppiStack_100e4;
  int iStack_100e0;
  uint uStack_100dc;
  float fStack_100d8;
  float fStack_100d4;
  float fStack_100d0;
  float fStack_100cc;
  undefined1 uStack_100c8;
  undefined1 uStack_100c7;
  undefined2 uStack_100c6;
  int iStack_100c4;
  int iStack_100c0;
  undefined4 uStack_100bc;
  int iStack_100b8;
  undefined4 *puStack_100b4;
  int *piStack_100b0;
  int *piStack_100ac;
  char *******pppppppcStack_100a8;
  int iStack_100a4;
  char *******local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd721;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iStack_100b8 = param_2;
  iStack_100a4 = param_1;
  if (param_3 == '\0') {
    puVar17 = (undefined8 *)(param_1 + 0x18);
    iVar19 = 0x1f;
    do {
      *(undefined4 *)((int)puVar17 + -0xc) = *(undefined4 *)(puVar17 + -2);
      *(undefined4 *)((int)puVar17 + -0x14) = 0;
      uVar4 = *(uint *)(param_1 + 0x654);
      if (uVar4 == 0) {
        puStack_20 = &stack0xfffffffc;
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
      }
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x658) & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)*(undefined4 *)(param_1 + 0x65c) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x660) & 0x1f) ^ uVar4;
      *(uint *)(param_1 + 0x654) = uVar4;
      *(uint *)((int)puVar17 + -4) = uVar4;
      *puVar17 = 0x900000005;
      *(undefined4 *)(puVar17 + 1) = 7;
      uVar4 = *(uint *)(param_1 + 0x654);
      if (uVar4 == 0) {
        puStack_20 = &stack0xfffffffc;
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
      }
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x658) & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)*(undefined4 *)(param_1 + 0x65c) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x660) & 0x1f) ^ uVar4;
      *(uint *)(param_1 + 0x654) = uVar4;
      *(uint *)((int)puVar17 + 0xc) = uVar4;
      puVar17[2] = 0x900000005;
      *(undefined4 *)(puVar17 + 3) = 7;
      *(undefined4 *)((int)puVar17 + 0x1c) = 0;
      puVar17 = (undefined8 *)((int)puVar17 + 0x34);
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  piVar5 = (int *)FUN_00a178d0(param_2,0);
  if (piVar5 == (int *)0x0) {
    uVar22 = 0;
  }
  else {
    iVar19 = (**(code **)(*piVar5 + 4))();
    iStack_100c4 = FUN_00a0f4e0();
    (**(code **)(*piVar5 + 0x14))(iStack_100c4,1,iVar19);
    *(undefined1 *)(iStack_100c4 + iVar19) = 0;
    (**(code **)*piVar5)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar22 = 0x735c38;
    iVar19 = iStack_100c4;
    FUN_004155d0(iStack_100c4);
    pppppppcStack_100a8 = (char *******)FUN_00413c70("ItemPools",uVar22,iVar19);
    if (pppppppcStack_100a8 == (char *******)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"Could not find root node \'ItemPools\' in %s\n",iStack_100b8);
    }
    iStack_100c0 = 0;
    uStack_100bc = 0;
    iStack_100c0 = FUN_00a0f4c0(0x2c);
    *(int *)iStack_100c0 = iStack_100c0;
    *(int *)(iStack_100c0 + 4) = iStack_100c0;
    *(int *)(iStack_100c0 + 8) = iStack_100c0;
    *(undefined2 *)(iStack_100c0 + 0xc) = 0x101;
    local_14._0_1_ = 1;
    uVar4 = 0;
    do {
      pcVar16 = (&PTR_s_treasure_00b1f3d0)[uVar4];
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = 0;
      pcVar13 = pcVar16;
      do {
        cVar3 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar3 != '\0');
      FUN_0040ccd0(pcVar16,(int)pcVar13 - (int)(pcVar16 + 1));
      piVar5 = local_3c;
      local_14._0_1_ = 2;
      iVar19 = 0x735cfb;
      puVar6 = (uint *)FUN_0069d630(piVar5);
      local_14._0_1_ = 1;
      *puVar6 = uVar4;
      if (0xf < local_28) {
        piVar5 = (int *)(local_28 + 1);
        iVar19 = local_3c[0];
        if ((int *)0xfff < piVar5) {
          iVar19 = *(int *)(local_3c[0] + -4);
          piVar5 = (int *)(local_28 + 0x24);
          uVar2 = (undefined1)local_14;
          if (0x1f < (local_3c[0] - iVar19) - 4U) goto LAB_00735d8b;
        }
        FUN_00aef15c(iVar19,piVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1f);
    iStack_100b8 = FUN_00413c70(&DAT_00b6a1dc,iVar19,piVar5);
joined_r0x00735d58:
    if (iStack_100b8 != 0) {
      pcVar16 = "Name";
      do {
        pcVar13 = pcVar16;
        pcVar16 = pcVar13 + 1;
      } while (*pcVar16 != '\0');
      pppppppcStack_100a8 = (char *******)(pcVar13 + -0xb1b34f);
      for (puVar18 = *(undefined4 **)(iStack_100b8 + 0x20); puVar18 != (undefined4 *)0x0;
          puVar18 = (undefined4 *)puVar18[6]) {
        pcVar16 = (char *)*puVar18;
        if (pcVar16 == (char *)0x0) {
          pppppppcVar7 = (char *******)0x0;
          pcVar16 = &DAT_00c71640;
        }
        else {
          pppppppcVar7 = (char *******)puVar18[2];
        }
        if (pppppppcVar7 == pppppppcStack_100a8) {
          pcVar13 = (char *)((int)pppppppcVar7 + (int)pcVar16);
          if (pcVar13 <= pcVar16) goto LAB_00735dcd;
          iVar19 = (int)&DAT_00b1b350 - (int)pcVar16;
          while (*pcVar16 == pcVar16[iVar19]) {
            pcVar16 = pcVar16 + 1;
            if (pcVar13 <= pcVar16) goto LAB_00735dcd;
          }
        }
      }
      puVar18 = (undefined4 *)0x0;
LAB_00735dcd:
      if (puVar18 != (undefined4 *)0x0) {
        local_44 = 0;
        pcVar16 = &DAT_00c71640;
        if ((char *)puVar18[1] != (char *)0x0) {
          pcVar16 = (char *)puVar18[1];
        }
        local_40 = 0xf;
        local_54[0] = (char *******)0x0;
        pcVar13 = pcVar16;
        do {
          cVar3 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar3 != '\0');
        FUN_0040ccd0(pcVar16,(int)pcVar13 - (int)(pcVar16 + 1));
        local_14 = CONCAT31(local_14._1_3_,3);
        FUN_00685bc0(auStack_100f4,local_54);
        pppppppcVar7 = local_54[0];
        iVar19 = iStack_100ec;
        pppppppcStack_100a8 = local_54[0];
        if (*(char *)(iStack_100ec + 0xd) == '\0') {
          piVar5 = (int *)(iStack_100ec + 0x10);
          if (0xf < *(uint *)(iStack_100ec + 0x24)) {
            piVar5 = (int *)*piVar5;
          }
          iVar8 = FUN_00423480(piVar5,*(undefined4 *)(iStack_100ec + 0x20));
          if ((-1 < iVar8) && (iVar19 != iStack_100c0)) {
            iStack_100e0 = *(int *)(iVar19 + 0x28) * 0x34;
            pcVar16 = "Item";
            do {
              pcVar13 = pcVar16;
              pcVar16 = pcVar13 + 1;
            } while (*pcVar16 != '\0');
            for (puStack_100b4 = *(undefined4 **)(iStack_100b8 + 0x18);
                pppppppcVar7 = pppppppcStack_100a8, puStack_100b4 != (undefined4 *)0x0;
                puStack_100b4 = (undefined4 *)puStack_100b4[0xb]) {
              pcVar16 = (char *)*puStack_100b4;
              if (pcVar16 == (char *)0x0) {
                pcVar9 = (char *)0x0;
                pcVar16 = &DAT_00c71640;
              }
              else {
                pcVar9 = (char *)puStack_100b4[2];
              }
              if (pcVar9 == pcVar13 + -0xb677ff) {
                pcVar9 = pcVar9 + (int)pcVar16;
                if (pcVar9 <= pcVar16) goto joined_r0x00735f05;
                iVar19 = (int)&DAT_00b67800 - (int)pcVar16;
                while (*pcVar16 == pcVar16[iVar19]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar9 <= pcVar16) goto joined_r0x00735f05;
                }
              }
            }
            puStack_100b4 = (undefined4 *)0x0;
joined_r0x00735f05:
            do {
              if (puStack_100b4 == (undefined4 *)0x0) goto LAB_0073641a;
              pppppppcVar7 = (char *******)puStack_100b4[8];
              uStack_100dc = 0;
              uStack_100c8 = 0;
              fStack_100d8 = 1.0;
              fStack_100d4 = 1.0;
              fStack_100d0 = 0.5;
              fStack_100cc = 0.1;
              iVar19 = DAT_00c7169c;
              piVar5 = piStack_100b0;
              for (; DAT_00c7169c = iVar19, piStack_100b0 = piVar5,
                  pppppppcStack_100a8 = pppppppcVar7, pppppppcVar7 != (char *******)0x0;
                  pppppppcVar7 = (char *******)pppppppcVar7[6]) {
                ppppppcVar15 = *pppppppcVar7;
                pbVar14 = &DAT_00b1b324;
                ppppppcVar10 = (char ******)&DAT_00c71640;
                if (ppppppcVar15 != (char ******)0x0) {
                  ppppppcVar10 = ppppppcVar15;
                }
                do {
                  bVar1 = *(byte *)ppppppcVar10;
                  bVar20 = bVar1 < *pbVar14;
                  if (bVar1 != *pbVar14) {
LAB_00735f71:
                    uVar4 = -(uint)bVar20 | 1;
                    goto LAB_00735f76;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = *(byte *)((int)ppppppcVar10 + 1);
                  bVar20 = bVar1 < pbVar14[1];
                  if (bVar1 != pbVar14[1]) goto LAB_00735f71;
                  ppppppcVar10 = (char ******)((int)ppppppcVar10 + 2);
                  pbVar14 = pbVar14 + 2;
                } while (bVar1 != 0);
                uVar4 = 0;
LAB_00735f76:
                if (uVar4 == 0) {
                  ppppppcVar15 = (char ******)&DAT_00c71640;
                  if (pppppppcVar7[1] != (char ******)0x0) {
                    ppppppcVar15 = pppppppcVar7[1];
                  }
                  uStack_100dc = atoi((char *)ppppppcVar15);
                  piVar5 = piStack_100b0;
                }
                else {
                  pcVar16 = "Weight";
                  ppppppcVar10 = (char ******)&DAT_00c71640;
                  if (ppppppcVar15 != (char ******)0x0) {
                    ppppppcVar10 = ppppppcVar15;
                  }
                  do {
                    bVar1 = *(byte *)ppppppcVar10;
                    bVar20 = bVar1 < (byte)*pcVar16;
                    if (bVar1 != *pcVar16) {
LAB_00735fd0:
                      uVar4 = -(uint)bVar20 | 1;
                      goto LAB_00735fd5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = *(byte *)((int)ppppppcVar10 + 1);
                    bVar20 = bVar1 < (byte)pcVar16[1];
                    if (bVar1 != pcVar16[1]) goto LAB_00735fd0;
                    ppppppcVar10 = (char ******)((int)ppppppcVar10 + 2);
                    pcVar16 = pcVar16 + 2;
                  } while (bVar1 != 0);
                  uVar4 = 0;
LAB_00735fd5:
                  if (uVar4 == 0) {
                    ppppppcVar15 = (char ******)&DAT_00c71640;
                    if (pppppppcVar7[1] != (char ******)0x0) {
                      ppppppcVar15 = pppppppcVar7[1];
                    }
                    dVar21 = atof((char *)ppppppcVar15);
                    fStack_100d8 = (float)dVar21;
                    fStack_100d4 = fStack_100d8;
                    piVar5 = piStack_100b0;
                  }
                  else {
                    pcVar16 = "DecreaseBy";
                    ppppppcVar10 = (char ******)&DAT_00c71640;
                    if (ppppppcVar15 != (char ******)0x0) {
                      ppppppcVar10 = ppppppcVar15;
                    }
                    do {
                      bVar1 = *(byte *)ppppppcVar10;
                      bVar20 = bVar1 < (byte)*pcVar16;
                      if (bVar1 != *pcVar16) {
LAB_00736040:
                        uVar4 = -(uint)bVar20 | 1;
                        goto LAB_00736045;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = *(byte *)((int)ppppppcVar10 + 1);
                      bVar20 = bVar1 < (byte)pcVar16[1];
                      if (bVar1 != pcVar16[1]) goto LAB_00736040;
                      pcVar16 = pcVar16 + 2;
                      ppppppcVar10 = (char ******)((int)ppppppcVar10 + 2);
                    } while (bVar1 != 0);
                    uVar4 = 0;
LAB_00736045:
                    if (uVar4 == 0) {
                      ppppppcVar15 = (char ******)&DAT_00c71640;
                      if (pppppppcVar7[1] != (char ******)0x0) {
                        ppppppcVar15 = pppppppcVar7[1];
                      }
                      dVar21 = atof((char *)ppppppcVar15);
                      fStack_100d0 = (float)dVar21;
                      piVar5 = piStack_100b0;
                    }
                    else {
                      pcVar16 = "RemoveOn";
                      ppppppcVar10 = (char ******)&DAT_00c71640;
                      if (ppppppcVar15 != (char ******)0x0) {
                        ppppppcVar10 = ppppppcVar15;
                      }
                      do {
                        bVar1 = *(byte *)ppppppcVar10;
                        bVar20 = bVar1 < (byte)*pcVar16;
                        if (bVar1 != *pcVar16) {
LAB_007360a0:
                          uVar4 = -(uint)bVar20 | 1;
                          goto LAB_007360a5;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = *(byte *)((int)ppppppcVar10 + 1);
                        bVar20 = bVar1 < (byte)pcVar16[1];
                        if (bVar1 != pcVar16[1]) goto LAB_007360a0;
                        pcVar16 = pcVar16 + 2;
                        ppppppcVar10 = (char ******)((int)ppppppcVar10 + 2);
                      } while (bVar1 != 0);
                      uVar4 = 0;
LAB_007360a5:
                      if (uVar4 == 0) {
                        ppppppcVar15 = (char ******)&DAT_00c71640;
                        if (pppppppcVar7[1] != (char ******)0x0) {
                          ppppppcVar15 = pppppppcVar7[1];
                        }
                        dVar21 = atof((char *)ppppppcVar15);
                        fStack_100cc = (float)dVar21;
                        piVar5 = piStack_100b0;
                      }
                      else {
                        pbVar14 = &DAT_00b1b350;
                        ppppppcVar10 = (char ******)&DAT_00c71640;
                        if (ppppppcVar15 != (char ******)0x0) {
                          ppppppcVar10 = ppppppcVar15;
                        }
                        do {
                          bVar1 = *(byte *)ppppppcVar10;
                          bVar20 = bVar1 < *pbVar14;
                          if (bVar1 != *pbVar14) {
LAB_00736100:
                            piStack_100b0 = (int *)(-(uint)bVar20 | 1);
                            goto LAB_00736105;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = *(byte *)((int)ppppppcVar10 + 1);
                          bVar20 = bVar1 < pbVar14[1];
                          if (bVar1 != pbVar14[1]) goto LAB_00736100;
                          pbVar14 = pbVar14 + 2;
                          ppppppcVar10 = (char ******)((int)ppppppcVar10 + 2);
                        } while (bVar1 != 0);
                        piStack_100b0 = (int *)0x0;
LAB_00736105:
                        if (piStack_100b0 == (int *)0x0) {
                          ppiStack_100e8 = &piStack_100b0;
                          ppiStack_100e4 = ppiStack_100e8;
                          piStack_100ac = piStack_100b0;
                          piStack_100b0 = (int *)FUN_00a0f4c0(0x2c);
                          *piStack_100b0 = (int)piStack_100b0;
                          piStack_100b0[1] = (int)piStack_100b0;
                          piStack_100b0[2] = (int)piStack_100b0;
                          *(undefined2 *)(piStack_100b0 + 3) = 0x101;
                          local_14._0_1_ = 4;
                          iVar8 = FUN_00738040(*(undefined4 *)(*(int *)(iVar19 + 0x2a440) + 4),
                                               piStack_100b0,iStack_100e0);
                          piStack_100b0[1] = iVar8;
                          piStack_100ac = *(int **)(iVar19 + 0x2a444);
                          piVar5 = (int *)piStack_100b0[1];
                          if (*(char *)((int)piVar5 + 0xd) == '\0') {
                            cVar3 = *(char *)(*piVar5 + 0xd);
                            piVar11 = (int *)*piVar5;
                            while (cVar3 == '\0') {
                              cVar3 = *(char *)(*piVar11 + 0xd);
                              piVar5 = piVar11;
                              piVar11 = (int *)*piVar11;
                            }
                            *piStack_100b0 = (int)piVar5;
                            iVar19 = *(int *)(piStack_100b0[1] + 8);
                            cVar3 = *(char *)(iVar19 + 0xd);
                            iVar8 = piStack_100b0[1];
                            while (cVar3 == '\0') {
                              cVar3 = *(char *)(*(int *)(iVar19 + 8) + 0xd);
                              iVar8 = iVar19;
                              iVar19 = *(int *)(iVar19 + 8);
                            }
                            piStack_100b0[2] = iVar8;
                          }
                          else {
                            *piStack_100b0 = (int)piStack_100b0;
                            piStack_100b0[2] = (int)piStack_100b0;
                          }
                          ppiStack_100e4 = (int **)0x0;
                          local_14._0_1_ = 5;
                          local_3c[0] = 0;
                          ppppppcVar15 = (char ******)&DAT_00c71640;
                          if (pppppppcVar7[1] != (char ******)0x0) {
                            ppppppcVar15 = pppppppcVar7[1];
                          }
                          local_2c = 0;
                          local_28 = 0xf;
                          ppppppcVar10 = ppppppcVar15;
                          do {
                            cVar3 = *(char *)ppppppcVar10;
                            ppppppcVar10 = (char ******)((int)ppppppcVar10 + 1);
                          } while (cVar3 != '\0');
                          FUN_0040ccd0(ppppppcVar15,(int)ppppppcVar10 - (int)((int)ppppppcVar15 + 1)
                                      );
                          FUN_00685bc0(auStack_10100,local_3c);
                          iVar19 = local_3c[0];
                          piVar5 = piStack_100f8;
                          if (*(char *)((int)piStack_100f8 + 0xd) == '\0') {
                            piVar11 = piStack_100f8 + 4;
                            if (0xf < (uint)piStack_100f8[9]) {
                              piVar11 = (int *)*piVar11;
                            }
                            iVar8 = FUN_00423480(piVar11,piStack_100f8[8]);
                            if ((-1 < iVar8) && (piVar5 != piStack_100b0)) {
                              uStack_100dc = piVar5[10];
                            }
                          }
                          if (0xf < local_28) {
                            uVar4 = local_28 + 1;
                            iVar8 = iVar19;
                            if (0xfff < uVar4) {
                              iVar8 = *(int *)(iVar19 + -4);
                              uVar4 = local_28 + 0x24;
                              uVar2 = (undefined1)local_14;
                              if (0x1f < (iVar19 - iVar8) - 4U) goto LAB_00735d8b;
                            }
                            FUN_00aef15c(iVar8,uVar4);
                          }
                          local_14 = CONCAT31(local_14._1_3_,3);
                          FUN_004235c0(&piStack_100b0,piStack_100b0[1]);
                          FUN_00aef15c(piStack_100b0,0x2c);
                          pppppppcVar7 = pppppppcStack_100a8;
                          piVar5 = piStack_100b0;
                        }
                      }
                    }
                  }
                }
                piStack_100b0 = piVar5;
                if (pppppppcVar7[4] == (char ******)0x0) break;
                iVar19 = DAT_00c7169c;
                piVar5 = piStack_100b0;
              }
              if (DAT_00c71678 == 0) {
                if (-1 < (int)uStack_100dc) goto LAB_00736343;
LAB_00736382:
                iVar19 = 0;
LAB_00736384:
                if (iVar19 == 0) goto LAB_00736398;
LAB_00736388:
                uStack_100c7 = 1;
                if (*(char *)(iVar19 + 0xb0) == '\0') goto LAB_00736398;
              }
              else {
                if ((int)uStack_100dc < 0) {
                  if (((int)uStack_100dc < 0) &&
                     ((int)~uStack_100dc <
                      *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
                    iVar19 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uStack_100dc * 4);
                  }
                  else {
                    iVar19 = 0;
                  }
                }
                else {
LAB_00736343:
                  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                      (int)uStack_100dc) goto LAB_00736382;
                  iVar19 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uStack_100dc * 4);
                }
                if (iVar19 != 0) {
                  if ((-1 < *(int *)(iVar19 + 0x50)) &&
                     (cVar3 = FUN_00929aa0(*(int *)(iVar19 + 0x50)), iVar19 = extraout_EDX,
                     cVar3 == '\0')) goto LAB_00736384;
                  uStack_100c8 = 1;
                  goto LAB_00736388;
                }
LAB_00736398:
                uStack_100c7 = 0;
              }
              iVar8 = iStack_100a4;
              iVar19 = iStack_100e0;
              puVar6 = *(uint **)(iStack_100e0 + 0xc + iStack_100a4);
              if (puVar6 == *(uint **)(iStack_100e0 + 0x10 + iStack_100a4)) {
                FUN_00737cc0(puVar6,&uStack_100dc);
              }
              else {
                *puVar6 = uStack_100dc;
                puVar6[1] = (uint)fStack_100d8;
                puVar6[2] = (uint)fStack_100d4;
                puVar6[3] = (uint)fStack_100d0;
                *(ulonglong *)(puVar6 + 4) =
                     CONCAT26(uStack_100c6,
                              CONCAT15(uStack_100c7,CONCAT14(uStack_100c8,fStack_100cc)));
                piVar5 = (int *)(iStack_100a4 + iStack_100e0 + 0xc);
                *piVar5 = *piVar5 + 0x18;
              }
              puStack_100b4 = (undefined4 *)puStack_100b4[0xb];
              *(float *)(iVar19 + 4 + iVar8) = fStack_100d4 + *(float *)(iVar19 + 4 + iVar8);
              pppppppcVar7 = local_54[0];
            } while( true );
          }
        }
        pppppppcVar12 = (char *******)local_54;
        if (0xf < local_40) {
          pppppppcVar12 = pppppppcVar7;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(1,"Pool %s not found, please recheck config or item pool list",pppppppcVar12);
      }
      goto LAB_0073649d;
    }
    FUN_004235c0(&iStack_100c0,*(undefined4 *)(iStack_100c0 + 4));
    FUN_00aef15c(iStack_100c0,0x2c);
    local_14 = 6;
    FUN_00414730();
    local_14 = 7;
    FUN_00a648b0(0,0);
    uVar22 = 1;
  }
  ExceptionList = local_1c;
  return uVar22;
LAB_0073641a:
  local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
  local_14._0_1_ = 1;
  uVar2 = (undefined1)local_14;
  local_14._0_1_ = 1;
  if (0xf < local_40) {
    uVar4 = local_40 + 1;
    pppppppcVar12 = pppppppcVar7;
    if (0xfff < uVar4) {
      pppppppcVar12 = (char *******)pppppppcVar7[-1];
      uVar4 = local_40 + 0x24;
      if ((char *)0x1f < (char *)((int)pppppppcVar7 + (-4 - (int)pppppppcVar12))) {
LAB_00735d8b:
        local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppcVar12,uVar4);
  }
LAB_0073649d:
  iStack_100b8 = *(int *)(iStack_100b8 + 0x2c);
  goto joined_r0x00735d58;
}


