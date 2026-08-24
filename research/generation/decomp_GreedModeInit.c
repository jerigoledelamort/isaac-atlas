
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0072cff0(int param_1,undefined4 param_2,byte ****param_3)

{
  byte ***pppbVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte ****ppppbVar10;
  byte ****ppppbVar11;
  byte *****pppppbVar12;
  byte ****ppppbVar13;
  undefined4 extraout_ECX;
  char *pcVar14;
  byte *pbVar15;
  byte ****ppppbVar16;
  byte ****ppppbVar17;
  byte *****pppppbVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  byte *****pppppbVar21;
  uint uVar22;
  code *pcVar23;
  byte ***pppbVar24;
  bool bVar25;
  char *pcVar26;
  undefined4 uVar27;
  byte ***pppbStack_10110;
  byte ***pppbStack_1010c;
  byte ***pppbStack_10108;
  byte ***pppbStack_100fc;
  int iStack_100f8;
  byte ****ppppbStack_100f4;
  byte ****ppppbStack_100f0;
  byte ****ppppbStack_100ec;
  byte ****ppppbStack_100e8;
  byte ***pppbStack_100e4;
  byte ****ppppbStack_100e0;
  byte ***pppbStack_100dc;
  byte bStack_100d6;
  byte bStack_100d5;
  byte ****local_8c [4];
  byte ***local_7c;
  uint local_78;
  byte ****local_74 [4];
  uint local_64;
  uint local_60;
  byte ****local_5c [4];
  byte ***local_4c;
  uint local_48;
  byte ****local_44 [4];
  byte ****local_34;
  uint local_30;
  byte ****local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd3ab;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iStack_100f8 = param_1;
  local_14 = uVar6;
  if (param_3 == (byte ****)0x0) {
    uVar22 = 0;
    iVar8 = *(int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x28) - iVar8 >> 2 != 0) {
      do {
        iVar8 = *(int *)(uVar22 * 4 + iVar8);
        if (iVar8 != 0) {
          FUN_0040d040(uVar6);
          FUN_0040d040();
          FUN_0040d040();
          FUN_00aef15c(iVar8,0x70);
        }
        iVar8 = uVar22 * 4;
        uVar22 = uVar22 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar8) = 0;
        iVar8 = *(int *)(param_1 + 0x24);
      } while (uVar22 < (uint)(*(int *)(param_1 + 0x28) - iVar8 >> 2));
    }
    uVar22 = 0;
    iVar8 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x34) - iVar8 >> 2 != 0) {
      do {
        iVar8 = *(int *)(uVar22 * 4 + iVar8);
        if (iVar8 != 0) {
          FUN_0040d040(uVar6);
          FUN_0040d040();
          FUN_00aef15c(iVar8,0x54);
        }
        iVar8 = uVar22 * 4;
        uVar22 = uVar22 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar8) = 0;
        iVar8 = *(int *)(param_1 + 0x30);
      } while (uVar22 < (uint)(*(int *)(param_1 + 0x34) - iVar8 >> 2));
    }
    FUN_00731070(iVar8);
    FUN_00731000(extraout_ECX);
  }
  piVar7 = (int *)FUN_00a178d0(param_2,0);
  if (piVar7 == (int *)0x0) {
    uVar27 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))();
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    uVar27 = 0x72d19c;
    FUN_004155d0(iVar9);
    iVar8 = FUN_00413c70("pocketitems",uVar27,iVar9);
    if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"Could not find root node \'pocketitems\' in %s\n",param_2);
    }
    for (puVar20 = *(undefined4 **)(iVar8 + 0x18); pcVar23 = atoi_exref,
        puVar20 != (undefined4 *)0x0; puVar20 = (undefined4 *)puVar20[0xb]) {
      pcVar26 = &DAT_00c71640;
      if ((char *)*puVar20 != (char *)0x0) {
        pcVar26 = (char *)*puVar20;
      }
      local_64 = 0;
      local_60 = 0xf;
      local_74[0] = (byte ****)0x0;
      pcVar14 = pcVar26;
      do {
        cVar2 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar26,(int)pcVar14 - (int)(pcVar26 + 1));
      pppbStack_100dc = (byte ***)0xffffffff;
      ppppbStack_100f4 = (byte ****)0x0;
      local_34 = (byte ****)0x0;
      local_30 = 0xf;
      local_44[0] = (byte ****)0x0;
      local_4c = (byte ***)0x0;
      local_48 = 0xf;
      local_5c[0] = (byte ****)0x0;
      local_7c = (byte ***)0x0;
      local_78 = 0xf;
      local_8c[0] = (byte ****)0x0;
      local_8._0_1_ = 4;
      pppppbVar21 = (byte *****)puVar20[8];
      bStack_100d5 = 1;
      pppbStack_100e4 = (byte ***)0x3;
      pppbStack_100fc = (byte ***)0x2;
      pppbStack_10108 = (byte ***)0x0;
      ppppbStack_100ec = (byte ****)0x0;
      pppbStack_1010c = (byte ***)0x0;
      pppbStack_10110 = (byte ***)0x4;
      bStack_100d6 = 0;
      uVar19 = 0;
      for (; ppppbStack_100e0 = (byte ****)pppppbVar21, pppppbVar21 != (byte *****)0x0;
          pppppbVar21 = (byte *****)pppppbVar21[6]) {
        ppppbVar16 = *pppppbVar21;
        pbVar15 = &DAT_00b1bff0;
        ppppbVar10 = (byte ****)&DAT_00c71640;
        if (ppppbVar16 != (byte ****)0x0) {
          ppppbVar10 = ppppbVar16;
        }
        do {
          bVar5 = *(byte *)ppppbVar10;
          bVar25 = bVar5 < *pbVar15;
          if (bVar5 != *pbVar15) {
LAB_0072d2f1:
            uVar6 = -(uint)bVar25 | 1;
            goto LAB_0072d2f6;
          }
          if (bVar5 == 0) break;
          bVar5 = *(byte *)((int)ppppbVar10 + 1);
          bVar25 = bVar5 < pbVar15[1];
          if (bVar5 != pbVar15[1]) goto LAB_0072d2f1;
          ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
          pbVar15 = pbVar15 + 2;
        } while (bVar5 != 0);
        uVar6 = 0;
LAB_0072d2f6:
        if (uVar6 == 0) {
          ppppbVar16 = (byte ****)&DAT_00c71640;
          if (pppppbVar21[1] != (byte ****)0x0) {
            ppppbVar16 = pppppbVar21[1];
          }
          ppppbStack_100f4 = (byte ****)(*pcVar23)(ppppbVar16);
        }
        else {
          pcVar26 = "achievement";
          ppppbVar10 = (byte ****)&DAT_00c71640;
          if (ppppbVar16 != (byte ****)0x0) {
            ppppbVar10 = ppppbVar16;
          }
          do {
            bVar5 = *(byte *)ppppbVar10;
            bVar25 = bVar5 < (byte)*pcVar26;
            if (bVar5 != *pcVar26) {
LAB_0072d347:
              uVar6 = -(uint)bVar25 | 1;
              goto LAB_0072d34c;
            }
            if (bVar5 == 0) break;
            bVar5 = *(byte *)((int)ppppbVar10 + 1);
            bVar25 = bVar5 < (byte)pcVar26[1];
            if (bVar5 != pcVar26[1]) goto LAB_0072d347;
            ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
            pcVar26 = pcVar26 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_0072d34c:
          if (uVar6 == 0) {
            ppppbVar16 = (byte ****)&DAT_00c71640;
            if (pppppbVar21[1] != (byte ****)0x0) {
              ppppbVar16 = pppppbVar21[1];
            }
            pppbStack_100dc = (byte ***)(*pcVar23)(ppppbVar16);
          }
          else {
            pbVar15 = &DAT_00b1c13c;
            ppppbVar10 = (byte ****)&DAT_00c71640;
            if (ppppbVar16 != (byte ****)0x0) {
              ppppbVar10 = ppppbVar16;
            }
            do {
              bVar5 = *(byte *)ppppbVar10;
              bVar25 = bVar5 < *pbVar15;
              if (bVar5 != *pbVar15) {
LAB_0072d3a0:
                uVar6 = -(uint)bVar25 | 1;
                goto LAB_0072d3a5;
              }
              if (bVar5 == 0) break;
              bVar5 = *(byte *)((int)ppppbVar10 + 1);
              bVar25 = bVar5 < pbVar15[1];
              if (bVar5 != pbVar15[1]) goto LAB_0072d3a0;
              ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
              pbVar15 = pbVar15 + 2;
            } while (bVar5 != 0);
            uVar6 = 0;
LAB_0072d3a5:
            if (uVar6 == 0) {
              ppppbVar16 = (byte ****)&DAT_00c71640;
              if (pppppbVar21[1] != (byte ****)0x0) {
                ppppbVar16 = pppppbVar21[1];
              }
              ppppbVar10 = ppppbVar16;
              do {
                cVar2 = *(char *)ppppbVar10;
                ppppbVar10 = (byte ****)((int)ppppbVar10 + 1);
              } while (cVar2 != '\0');
              FUN_0040ccd0(ppppbVar16,(int)ppppbVar10 - (int)((int)ppppbVar16 + 1));
            }
            else {
              pcVar26 = "description";
              ppppbVar10 = (byte ****)&DAT_00c71640;
              if (ppppbVar16 != (byte ****)0x0) {
                ppppbVar10 = ppppbVar16;
              }
              do {
                bVar5 = *(byte *)ppppbVar10;
                bVar25 = bVar5 < (byte)*pcVar26;
                if (bVar5 != *pcVar26) {
LAB_0072d407:
                  uVar6 = -(uint)bVar25 | 1;
                  goto LAB_0072d40c;
                }
                if (bVar5 == 0) break;
                bVar5 = *(byte *)((int)ppppbVar10 + 1);
                bVar25 = bVar5 < (byte)pcVar26[1];
                if (bVar5 != pcVar26[1]) goto LAB_0072d407;
                ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                pcVar26 = pcVar26 + 2;
              } while (bVar5 != 0);
              uVar6 = 0;
LAB_0072d40c:
              if (uVar6 == 0) {
                ppppbVar16 = (byte ****)&DAT_00c71640;
                if (pppppbVar21[1] != (byte ****)0x0) {
                  ppppbVar16 = pppppbVar21[1];
                }
                ppppbVar10 = ppppbVar16;
                do {
                  cVar2 = *(char *)ppppbVar10;
                  ppppbVar10 = (byte ****)((int)ppppbVar10 + 1);
                } while (cVar2 != '\0');
                FUN_0040ccd0(ppppbVar16,(int)ppppbVar10 - (int)((int)ppppbVar16 + 1));
              }
              else {
                pbVar15 = &DAT_00b666a4;
                ppppbVar10 = (byte ****)&DAT_00c71640;
                if (ppppbVar16 != (byte ****)0x0) {
                  ppppbVar10 = ppppbVar16;
                }
                do {
                  bVar5 = *(byte *)ppppbVar10;
                  bVar25 = bVar5 < *pbVar15;
                  if (bVar5 != *pbVar15) {
LAB_0072d470:
                    uVar6 = -(uint)bVar25 | 1;
                    goto LAB_0072d475;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = *(byte *)((int)ppppbVar10 + 1);
                  bVar25 = bVar5 < pbVar15[1];
                  if (bVar5 != pbVar15[1]) goto LAB_0072d470;
                  ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                  pbVar15 = pbVar15 + 2;
                } while (bVar5 != 0);
                uVar6 = 0;
LAB_0072d475:
                if (uVar6 == 0) {
                  ppppbVar16 = (byte ****)&DAT_00c71640;
                  if (pppppbVar21[1] != (byte ****)0x0) {
                    ppppbVar16 = pppppbVar21[1];
                  }
                  ppppbVar10 = ppppbVar16;
                  do {
                    cVar2 = *(char *)ppppbVar10;
                    ppppbVar10 = (byte ****)((int)ppppbVar10 + 1);
                  } while (cVar2 != '\0');
                  FUN_0040ccd0(ppppbVar16,(int)ppppbVar10 - (int)((int)ppppbVar16 + 1));
                }
                else {
                  pcVar26 = "greedmode";
                  ppppbVar10 = (byte ****)&DAT_00c71640;
                  if (ppppbVar16 != (byte ****)0x0) {
                    ppppbVar10 = ppppbVar16;
                  }
                  do {
                    bVar5 = *(byte *)ppppbVar10;
                    bVar25 = bVar5 < (byte)*pcVar26;
                    if (bVar5 != *pcVar26) {
LAB_0072d4e0:
                      uVar6 = -(uint)bVar25 | 1;
                      goto LAB_0072d4e5;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = *(byte *)((int)ppppbVar10 + 1);
                    bVar25 = bVar5 < (byte)pcVar26[1];
                    if (bVar5 != pcVar26[1]) goto LAB_0072d4e0;
                    pcVar26 = pcVar26 + 2;
                    ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                  } while (bVar5 != 0);
                  uVar6 = 0;
LAB_0072d4e5:
                  if (uVar6 == 0) {
                    local_2c[0] = (byte ****)0x0;
                    local_1c = 0;
                    ppppbVar16 = (byte ****)&DAT_00c71640;
                    if (pppppbVar21[1] != (byte ****)0x0) {
                      ppppbVar16 = pppppbVar21[1];
                    }
                    local_18 = 0xf;
                    ppppbVar10 = ppppbVar16;
                    do {
                      cVar2 = *(char *)ppppbVar10;
                      ppppbVar10 = (byte ****)((int)ppppbVar10 + 1);
                    } while (cVar2 != '\0');
                    FUN_0040ccd0(ppppbVar16,(int)ppppbVar10 - (int)((int)ppppbVar16 + 1));
                    if (local_1c == 0) {
LAB_0072d5e2:
                      bStack_100d5 = 0;
                    }
                    else {
                      pppppbVar21 = local_2c;
                      if (0xf < local_18) {
                        pppppbVar21 = (byte *****)local_2c[0];
                      }
                      if (local_1c == 4) {
                        if ((*pppppbVar21 == (byte ****)0x65757274) ||
                           ((((bVar5 = (byte)*pppppbVar21, bVar25 = bVar5 < 0x74, bVar5 == 0x74 &&
                              (bVar25 = *(byte *)((int)pppppbVar21 + 1) < 0x72,
                              *(byte *)((int)pppppbVar21 + 1) == 0x72)) &&
                             (bVar25 = *(byte *)((int)pppppbVar21 + 2) < 0x75,
                             *(byte *)((int)pppppbVar21 + 2) == 0x75)) &&
                            (bVar25 = *(byte *)((int)pppppbVar21 + 3) < 0x65,
                            *(byte *)((int)pppppbVar21 + 3) == 0x65)))) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = -(uint)bVar25 | 1;
                        }
                        if (uVar6 != 0) goto LAB_0072d57a;
                      }
                      else {
LAB_0072d57a:
                        pppppbVar21 = local_2c;
                        if (0xf < local_18) {
                          pppppbVar21 = (byte *****)local_2c[0];
                        }
                        if (local_1c == 4) {
                          if ((*pppppbVar21 == (byte ****)0x65757254) ||
                             (((bVar5 = (byte)*pppppbVar21, bVar25 = bVar5 < 0x54, bVar5 == 0x54 &&
                               (bVar25 = *(byte *)((int)pppppbVar21 + 1) < 0x72,
                               *(byte *)((int)pppppbVar21 + 1) == 0x72)) &&
                              ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < 0x75,
                               *(byte *)((int)pppppbVar21 + 2) == 0x75 &&
                               (bVar25 = *(byte *)((int)pppppbVar21 + 3) < 0x65,
                               *(byte *)((int)pppppbVar21 + 3) == 0x65)))))) {
                            uVar6 = 0;
                          }
                          else {
                            uVar6 = -(uint)bVar25 | 1;
                          }
                          if (uVar6 == 0) goto LAB_0072d5d9;
                        }
                        pppppbVar21 = local_2c;
                        if (0xf < local_18) {
                          pppppbVar21 = (byte *****)local_2c[0];
                        }
                        iVar8 = atoi((char *)pppppbVar21);
                        if (iVar8 == 0) goto LAB_0072d5e2;
                      }
LAB_0072d5d9:
                      bStack_100d5 = 1;
                    }
                    pppppbVar21 = (byte *****)ppppbStack_100e0;
                    pcVar23 = atoi_exref;
                    if (local_18 < 0x10) goto LAB_0072d62b;
                    uVar6 = local_18 + 1;
                    pppppbVar21 = (byte *****)local_2c[0];
                    if (0xfff < uVar6) {
                      pppppbVar21 = (byte *****)local_2c[0][-1];
                      pbVar15 = (byte *)((int)local_2c[0] + (-4 - (int)pppppbVar21));
joined_r0x0072dacc:
                      uVar6 = local_18 + 0x24;
                      if ((byte *)0x1f < pbVar15) goto LAB_0072e5e7;
                    }
                  }
                  else {
                    pbVar15 = &DAT_00b69a0c;
                    ppppbVar10 = (byte ****)&DAT_00c71640;
                    if (ppppbVar16 != (byte ****)0x0) {
                      ppppbVar10 = ppppbVar16;
                    }
                    do {
                      bVar5 = *(byte *)ppppbVar10;
                      bVar25 = bVar5 < *pbVar15;
                      if (bVar5 != *pbVar15) {
LAB_0072d6f8:
                        uVar6 = -(uint)bVar25 | 1;
                        goto LAB_0072d6fd;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = *(byte *)((int)ppppbVar10 + 1);
                      bVar25 = bVar5 < pbVar15[1];
                      if (bVar5 != pbVar15[1]) goto LAB_0072d6f8;
                      ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                      pbVar15 = pbVar15 + 2;
                    } while (bVar5 != 0);
                    uVar6 = 0;
LAB_0072d6fd:
                    if (uVar6 != 0) {
                      pcVar26 = "pickup";
                      ppppbVar10 = (byte ****)&DAT_00c71640;
                      if (ppppbVar16 != (byte ****)0x0) {
                        ppppbVar10 = ppppbVar16;
                      }
                      do {
                        bVar5 = *(byte *)ppppbVar10;
                        bVar25 = bVar5 < (byte)*pcVar26;
                        if (bVar5 != *pcVar26) {
LAB_0072db08:
                          uVar6 = -(uint)bVar25 | 1;
                          goto LAB_0072db0d;
                        }
                        if (bVar5 == 0) break;
                        bVar5 = *(byte *)((int)ppppbVar10 + 1);
                        bVar25 = bVar5 < (byte)pcVar26[1];
                        if (bVar5 != pcVar26[1]) goto LAB_0072db08;
                        ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                        pcVar26 = pcVar26 + 2;
                      } while (bVar5 != 0);
                      uVar6 = 0;
LAB_0072db0d:
                      if (uVar6 == 0) {
                        ppppbVar16 = (byte ****)&DAT_00c71640;
                        if (pppppbVar21[1] != (byte ****)0x0) {
                          ppppbVar16 = pppppbVar21[1];
                        }
                        pppbStack_100fc = (byte ***)(*pcVar23)(ppppbVar16);
                      }
                      else {
                        pcVar26 = "announcer";
                        ppppbVar10 = (byte ****)&DAT_00c71640;
                        if (ppppbVar16 != (byte ****)0x0) {
                          ppppbVar10 = ppppbVar16;
                        }
                        do {
                          bVar5 = *(byte *)ppppbVar10;
                          bVar25 = bVar5 < (byte)*pcVar26;
                          if (bVar5 != *pcVar26) {
LAB_0072db60:
                            uVar6 = -(uint)bVar25 | 1;
                            goto LAB_0072db65;
                          }
                          if (bVar5 == 0) break;
                          bVar5 = *(byte *)((int)ppppbVar10 + 1);
                          bVar25 = bVar5 < (byte)pcVar26[1];
                          if (bVar5 != pcVar26[1]) goto LAB_0072db60;
                          ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                          pcVar26 = pcVar26 + 2;
                        } while (bVar5 != 0);
                        uVar6 = 0;
LAB_0072db65:
                        if (uVar6 == 0) {
                          ppppbVar16 = (byte ****)&DAT_00c71640;
                          if (pppppbVar21[1] != (byte ****)0x0) {
                            ppppbVar16 = pppppbVar21[1];
                          }
                          pppbStack_10108 = (byte ***)(*pcVar23)(ppppbVar16);
                        }
                        else {
                          pcVar26 = "announcer2";
                          ppppbVar10 = (byte ****)&DAT_00c71640;
                          if (ppppbVar16 != (byte ****)0x0) {
                            ppppbVar10 = ppppbVar16;
                          }
                          do {
                            bVar5 = *(byte *)ppppbVar10;
                            bVar25 = bVar5 < (byte)*pcVar26;
                            if (bVar5 != *pcVar26) {
LAB_0072dbb6:
                              uVar6 = -(uint)bVar25 | 1;
                              goto LAB_0072dbbb;
                            }
                            if (bVar5 == 0) break;
                            bVar5 = *(byte *)((int)ppppbVar10 + 1);
                            bVar25 = bVar5 < (byte)pcVar26[1];
                            if (bVar5 != pcVar26[1]) goto LAB_0072dbb6;
                            ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                            pcVar26 = pcVar26 + 2;
                          } while (bVar5 != 0);
                          uVar6 = 0;
LAB_0072dbbb:
                          if (uVar6 == 0) {
                            ppppbVar16 = (byte ****)&DAT_00c71640;
                            if (pppppbVar21[1] != (byte ****)0x0) {
                              ppppbVar16 = pppppbVar21[1];
                            }
                            ppppbStack_100ec = (byte ****)(*pcVar23)(ppppbVar16);
                          }
                          else {
                            pcVar26 = "announcerdelay";
                            ppppbVar10 = (byte ****)&DAT_00c71640;
                            if (ppppbVar16 != (byte ****)0x0) {
                              ppppbVar10 = ppppbVar16;
                            }
                            do {
                              bVar5 = *(byte *)ppppbVar10;
                              bVar25 = bVar5 < (byte)*pcVar26;
                              if (bVar5 != *pcVar26) {
LAB_0072dc10:
                                uVar6 = -(uint)bVar25 | 1;
                                goto LAB_0072dc15;
                              }
                              if (bVar5 == 0) break;
                              bVar5 = *(byte *)((int)ppppbVar10 + 1);
                              bVar25 = bVar5 < (byte)pcVar26[1];
                              if (bVar5 != pcVar26[1]) goto LAB_0072dc10;
                              ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                              pcVar26 = pcVar26 + 2;
                            } while (bVar5 != 0);
                            uVar6 = 0;
LAB_0072dc15:
                            if (uVar6 == 0) {
                              ppppbVar16 = (byte ****)&DAT_00c71640;
                              if (pppppbVar21[1] != (byte ****)0x0) {
                                ppppbVar16 = pppppbVar21[1];
                              }
                              pppbStack_1010c = (byte ***)(*pcVar23)(ppppbVar16);
                            }
                            else {
                              pcVar26 = "mimiccharge";
                              ppppbVar10 = (byte ****)&DAT_00c71640;
                              if (ppppbVar16 != (byte ****)0x0) {
                                ppppbVar10 = ppppbVar16;
                              }
                              do {
                                bVar5 = *(byte *)ppppbVar10;
                                bVar25 = bVar5 < (byte)*pcVar26;
                                if (bVar5 != *pcVar26) {
LAB_0072dc66:
                                  uVar6 = -(uint)bVar25 | 1;
                                  goto LAB_0072dc6b;
                                }
                                if (bVar5 == 0) break;
                                bVar5 = *(byte *)((int)ppppbVar10 + 1);
                                bVar25 = bVar5 < (byte)pcVar26[1];
                                if (bVar5 != pcVar26[1]) goto LAB_0072dc66;
                                ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                                pcVar26 = pcVar26 + 2;
                              } while (bVar5 != 0);
                              uVar6 = 0;
LAB_0072dc6b:
                              if (uVar6 == 0) {
                                ppppbVar16 = (byte ****)&DAT_00c71640;
                                if (pppppbVar21[1] != (byte ****)0x0) {
                                  ppppbVar16 = pppppbVar21[1];
                                }
                                pppbStack_10110 = (byte ***)(*pcVar23)(ppppbVar16);
                              }
                              else {
                                pcVar26 = "class";
                                ppppbVar10 = (byte ****)&DAT_00c71640;
                                if (ppppbVar16 != (byte ****)0x0) {
                                  ppppbVar10 = ppppbVar16;
                                }
                                do {
                                  bVar5 = *(byte *)ppppbVar10;
                                  bVar25 = bVar5 < (byte)*pcVar26;
                                  if (bVar5 != *pcVar26) {
LAB_0072dcc0:
                                    uVar6 = -(uint)bVar25 | 1;
                                    goto LAB_0072dcc5;
                                  }
                                  if (bVar5 == 0) break;
                                  bVar5 = *(byte *)((int)ppppbVar10 + 1);
                                  bVar25 = bVar5 < (byte)pcVar26[1];
                                  if (bVar5 != pcVar26[1]) goto LAB_0072dcc0;
                                  ppppbVar10 = (byte ****)((int)ppppbVar10 + 2);
                                  pcVar26 = pcVar26 + 2;
                                } while (bVar5 != 0);
                                uVar6 = 0;
LAB_0072dcc5:
                                if (uVar6 == 0) {
                                  ppppbVar16 = (byte ****)&DAT_00c71640;
                                  if (pppppbVar21[1] != (byte ****)0x0) {
                                    ppppbVar16 = pppppbVar21[1];
                                  }
                                  bVar5 = *(char *)ppppbVar16 - 0x30;
                                  if (bVar5 < 10) {
                                    bStack_100d6 = bVar5;
                                    if (*(char *)((int)ppppbVar16 + 1) == '+') {
                                      uVar19 = 1;
                                    }
                                    else if (*(char *)((int)ppppbVar16 + 1) == '-') {
                                      uVar19 = 2;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0072d62b;
                    }
                    local_1c = 0;
                    ppppbVar16 = (byte ****)&DAT_00c71640;
                    if (pppppbVar21[1] != (byte ****)0x0) {
                      ppppbVar16 = pppppbVar21[1];
                    }
                    local_18 = 0xf;
                    local_2c[0] = (byte ****)0x0;
                    ppppbVar10 = ppppbVar16;
                    do {
                      cVar2 = *(char *)ppppbVar10;
                      ppppbVar10 = (byte ****)((int)ppppbVar10 + 1);
                    } while (cVar2 != '\0');
                    FUN_0040ccd0(ppppbVar16,(int)ppppbVar10 - (int)((int)ppppbVar16 + 1));
                    local_8 = CONCAT31(local_8._1_3_,5);
                    ppppbStack_100e8 = local_2c[0];
                    pcVar26 = "tarot";
                    pppppbVar21 = local_2c;
                    if (0xf < local_18) {
                      pppppbVar21 = (byte *****)local_2c[0];
                    }
                    uVar6 = local_1c;
                    if (5 < local_1c) {
                      uVar6 = 5;
                    }
                    while (uVar22 = uVar6 - 4, 3 < uVar6) {
                      if (*pppppbVar21 != *(byte *****)pcVar26) goto LAB_0072d78a;
                      pppppbVar21 = pppppbVar21 + 1;
                      pcVar26 = pcVar26 + 4;
                      uVar6 = uVar22;
                    }
                    if (uVar22 == 0xfffffffc) {
LAB_0072d7be:
                      uVar6 = 0;
                    }
                    else {
LAB_0072d78a:
                      bVar25 = *(byte *)pppppbVar21 < (byte)*pcVar26;
                      if ((*(byte *)pppppbVar21 == *pcVar26) &&
                         ((uVar22 == 0xfffffffd ||
                          ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < (byte)pcVar26[1],
                           *(byte *)((int)pppppbVar21 + 1) == pcVar26[1] &&
                           ((uVar22 == 0xfffffffe ||
                            ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < (byte)pcVar26[2],
                             *(byte *)((int)pppppbVar21 + 2) == pcVar26[2] &&
                             ((uVar22 == 0xffffffff ||
                              (bVar25 = *(byte *)((int)pppppbVar21 + 3) < (byte)pcVar26[3],
                              *(byte *)((int)pppppbVar21 + 3) == pcVar26[3]))))))))))))
                      goto LAB_0072d7be;
                      uVar6 = -(uint)bVar25 | 1;
                    }
                    if (((uVar6 == 0) && (4 < local_1c)) && (local_1c < 6)) {
                      pppbStack_100e4 = (byte ***)0x0;
                    }
                    else {
                      pbVar15 = (byte *)&DAT_00b697e4;
                      pppppbVar21 = local_2c;
                      if (0xf < local_18) {
                        pppppbVar21 = (byte *****)local_2c[0];
                      }
                      uVar6 = local_1c;
                      uVar22 = local_1c;
                      if (4 < local_1c) {
                        uVar6 = 4;
                        uVar22 = uVar6;
                      }
                      while (uVar4 = uVar6 - 4, 3 < uVar6) {
                        if (*pppppbVar21 != *(byte *****)pbVar15) goto LAB_0072d80e;
                        pppppbVar21 = pppppbVar21 + 1;
                        pbVar15 = pbVar15 + 4;
                        uVar6 = uVar4;
                      }
                      if (uVar4 == 0xfffffffc) {
LAB_0072d842:
                        uVar6 = 0;
                      }
                      else {
LAB_0072d80e:
                        bVar25 = *(byte *)pppppbVar21 < *pbVar15;
                        if ((*(byte *)pppppbVar21 == *pbVar15) &&
                           ((uVar4 == 0xfffffffd ||
                            ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < pbVar15[1],
                             *(byte *)((int)pppppbVar21 + 1) == pbVar15[1] &&
                             ((uVar4 == 0xfffffffe ||
                              ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < pbVar15[2],
                               *(byte *)((int)pppppbVar21 + 2) == pbVar15[2] &&
                               ((uVar4 == 0xffffffff ||
                                (bVar25 = *(byte *)((int)pppppbVar21 + 3) < pbVar15[3],
                                *(byte *)((int)pppppbVar21 + 3) == pbVar15[3]))))))))))))
                        goto LAB_0072d842;
                        uVar6 = -(uint)bVar25 | 1;
                      }
                      if (((uVar6 == 0) && (3 < local_1c)) && (local_1c < 5)) {
                        pppbStack_100e4 = (byte ***)0x1;
                      }
                      else {
                        pbVar15 = (byte *)&DAT_00b697b0;
                        pppppbVar21 = local_2c;
                        if (0xf < local_18) {
                          pppppbVar21 = (byte *****)local_2c[0];
                        }
                        while (uVar6 = uVar22 - 4, 3 < uVar22) {
                          if (*pppppbVar21 != *(byte *****)pbVar15) goto LAB_0072d896;
                          pbVar15 = pbVar15 + 4;
                          pppppbVar21 = pppppbVar21 + 1;
                          uVar22 = uVar6;
                        }
                        if (uVar6 == 0xfffffffc) {
LAB_0072d8ca:
                          uVar6 = 0;
                        }
                        else {
LAB_0072d896:
                          bVar25 = *(byte *)pppppbVar21 < *pbVar15;
                          if ((*(byte *)pppppbVar21 == *pbVar15) &&
                             ((uVar6 == 0xfffffffd ||
                              ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < pbVar15[1],
                               *(byte *)((int)pppppbVar21 + 1) == pbVar15[1] &&
                               ((uVar6 == 0xfffffffe ||
                                ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < pbVar15[2],
                                 *(byte *)((int)pppppbVar21 + 2) == pbVar15[2] &&
                                 ((uVar6 == 0xffffffff ||
                                  (bVar25 = *(byte *)((int)pppppbVar21 + 3) < pbVar15[3],
                                  *(byte *)((int)pppppbVar21 + 3) == pbVar15[3]))))))))))))
                          goto LAB_0072d8ca;
                          uVar6 = -(uint)bVar25 | 1;
                        }
                        if (((uVar6 == 0) && (3 < local_1c)) && (local_1c < 5)) {
                          pppbStack_100e4 = (byte ***)0x2;
                        }
                        else {
                          pcVar26 = "special";
                          pppppbVar21 = local_2c;
                          if (0xf < local_18) {
                            pppppbVar21 = (byte *****)local_2c[0];
                          }
                          uVar6 = local_1c;
                          if (7 < local_1c) {
                            uVar6 = 7;
                          }
                          while (uVar22 = uVar6 - 4, 3 < uVar6) {
                            if (*pppppbVar21 != *(byte *****)pcVar26) goto LAB_0072d928;
                            pppppbVar21 = pppppbVar21 + 1;
                            pcVar26 = pcVar26 + 4;
                            uVar6 = uVar22;
                          }
                          if (uVar22 == 0xfffffffc) {
LAB_0072d95c:
                            uVar6 = 0;
                          }
                          else {
LAB_0072d928:
                            bVar25 = *(byte *)pppppbVar21 < (byte)*pcVar26;
                            if ((*(byte *)pppppbVar21 == *pcVar26) &&
                               ((uVar22 == 0xfffffffd ||
                                ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < (byte)pcVar26[1],
                                 *(byte *)((int)pppppbVar21 + 1) == pcVar26[1] &&
                                 ((uVar22 == 0xfffffffe ||
                                  ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < (byte)pcVar26[2],
                                   *(byte *)((int)pppppbVar21 + 2) == pcVar26[2] &&
                                   ((uVar22 == 0xffffffff ||
                                    (bVar25 = *(byte *)((int)pppppbVar21 + 3) < (byte)pcVar26[3],
                                    *(byte *)((int)pppppbVar21 + 3) == pcVar26[3]))))))))))))
                            goto LAB_0072d95c;
                            uVar6 = -(uint)bVar25 | 1;
                          }
                          if (((uVar6 == 0) && (6 < local_1c)) && (local_1c < 8)) {
                            pppbStack_100e4 = (byte ***)0x3;
                          }
                          else {
                            pppppbVar21 = local_2c;
                            if (0xf < local_18) {
                              pppppbVar21 = (byte *****)local_2c[0];
                            }
                            pcVar26 = "object";
                            uVar6 = local_1c;
                            if (6 < local_1c) {
                              uVar6 = 6;
                            }
                            while (uVar22 = uVar6 - 4, 3 < uVar6) {
                              if (*pppppbVar21 != *(byte *****)pcVar26) goto LAB_0072d9a6;
                              pppppbVar21 = pppppbVar21 + 1;
                              pcVar26 = pcVar26 + 4;
                              uVar6 = uVar22;
                            }
                            if (uVar22 == 0xfffffffc) {
LAB_0072d9da:
                              uVar6 = 0;
                            }
                            else {
LAB_0072d9a6:
                              bVar25 = *(byte *)pppppbVar21 < (byte)*pcVar26;
                              if ((*(byte *)pppppbVar21 == *pcVar26) &&
                                 ((uVar22 == 0xfffffffd ||
                                  ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < (byte)pcVar26[1],
                                   *(byte *)((int)pppppbVar21 + 1) == pcVar26[1] &&
                                   ((uVar22 == 0xfffffffe ||
                                    ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < (byte)pcVar26[2],
                                     *(byte *)((int)pppppbVar21 + 2) == pcVar26[2] &&
                                     ((uVar22 == 0xffffffff ||
                                      (bVar25 = *(byte *)((int)pppppbVar21 + 3) < (byte)pcVar26[3],
                                      *(byte *)((int)pppppbVar21 + 3) == pcVar26[3]))))))))))))
                              goto LAB_0072d9da;
                              uVar6 = -(uint)bVar25 | 1;
                            }
                            if (((uVar6 == 0) && (5 < local_1c)) && (local_1c < 7)) {
                              pppbStack_100e4 = (byte ***)0x4;
                            }
                            else {
                              pppppbVar21 = local_2c;
                              if (0xf < local_18) {
                                pppppbVar21 = (byte *****)local_2c[0];
                              }
                              pcVar26 = "tarot_reverse";
                              uVar6 = local_1c;
                              if (0xd < local_1c) {
                                uVar6 = 0xd;
                              }
                              while (uVar22 = uVar6 - 4, 3 < uVar6) {
                                if (*pppppbVar21 != *(byte *****)pcVar26) goto LAB_0072da2d;
                                pppppbVar21 = pppppbVar21 + 1;
                                pcVar26 = pcVar26 + 4;
                                uVar6 = uVar22;
                              }
                              if (uVar22 == 0xfffffffc) {
LAB_0072da61:
                                uVar6 = 0;
                              }
                              else {
LAB_0072da2d:
                                bVar25 = *(byte *)pppppbVar21 < (byte)*pcVar26;
                                if ((*(byte *)pppppbVar21 == *pcVar26) &&
                                   ((uVar22 == 0xfffffffd ||
                                    ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < (byte)pcVar26[1],
                                     *(byte *)((int)pppppbVar21 + 1) == pcVar26[1] &&
                                     ((uVar22 == 0xfffffffe ||
                                      ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < (byte)pcVar26[2],
                                       *(byte *)((int)pppppbVar21 + 2) == pcVar26[2] &&
                                       ((uVar22 == 0xffffffff ||
                                        (bVar25 = *(byte *)((int)pppppbVar21 + 3) < (byte)pcVar26[3]
                                        , *(byte *)((int)pppppbVar21 + 3) == pcVar26[3]))))))))))))
                                goto LAB_0072da61;
                                uVar6 = -(uint)bVar25 | 1;
                              }
                              if (((uVar6 != 0) || (local_1c < 0xd)) || (0xd < local_1c)) {
                                pppppbVar21 = local_2c;
                                if (0xf < local_18) {
                                  pppppbVar21 = (byte *****)local_2c[0];
                                }
                    /* WARNING: Subroutine does not return */
                                FUN_00a112c0(0x10,"invalid card type: %s\n",pppppbVar21);
                              }
                              pppbStack_100e4 = (byte ***)0x5;
                            }
                          }
                        }
                      }
                    }
                    local_8._0_1_ = 4;
                    pppppbVar21 = (byte *****)ppppbStack_100e0;
                    pcVar23 = atoi_exref;
                    if (local_18 < 0x10) goto LAB_0072d62b;
                    uVar6 = local_18 + 1;
                    pppppbVar21 = (byte *****)local_2c[0];
                    if (0xfff < uVar6) {
                      pppppbVar21 = (byte *****)local_2c[0][-1];
                      pbVar15 = (byte *)((int)local_2c[0] + (-4 - (int)pppppbVar21));
                      ppppbStack_100e8 = local_2c[0];
                      goto joined_r0x0072dacc;
                    }
                  }
                  FUN_00aef15c(pppppbVar21,uVar6);
                  pppppbVar21 = (byte *****)ppppbStack_100e0;
                  pcVar23 = atoi_exref;
                }
              }
            }
          }
        }
LAB_0072d62b:
        if (pppppbVar21[4] == (byte ****)0x0) break;
      }
      ppppbVar16 = local_8c[0];
      pppppbVar18 = (byte *****)ppppbStack_100f4;
      pppppbVar21 = local_74;
      if (0xf < local_60) {
        pppppbVar21 = (byte *****)local_74[0];
      }
      pbVar15 = (byte *)&DAT_00b66f60;
      uVar6 = local_64;
      uVar22 = local_64;
      if (4 < local_64) {
        uVar6 = 4;
        uVar22 = uVar6;
      }
      while (uVar4 = uVar6 - 4, 3 < uVar6) {
        if (*pppppbVar21 != *(byte *****)pbVar15) goto LAB_0072d682;
        pppppbVar21 = pppppbVar21 + 1;
        pbVar15 = pbVar15 + 4;
        uVar6 = uVar4;
      }
      if (uVar4 == 0xfffffffc) {
LAB_0072dd1d:
        uVar6 = 0;
      }
      else {
LAB_0072d682:
        bVar25 = *(byte *)pppppbVar21 < *pbVar15;
        if ((*(byte *)pppppbVar21 == *pbVar15) &&
           ((uVar4 == 0xfffffffd ||
            ((bVar25 = *(byte *)((int)pppppbVar21 + 1) < pbVar15[1],
             *(byte *)((int)pppppbVar21 + 1) == pbVar15[1] &&
             ((uVar4 == 0xfffffffe ||
              ((bVar25 = *(byte *)((int)pppppbVar21 + 2) < pbVar15[2],
               *(byte *)((int)pppppbVar21 + 2) == pbVar15[2] &&
               ((uVar4 == 0xffffffff ||
                (bVar25 = *(byte *)((int)pppppbVar21 + 3) < pbVar15[3],
                *(byte *)((int)pppppbVar21 + 3) == pbVar15[3])))))))))))) goto LAB_0072dd1d;
        uVar6 = -(uint)bVar25 | 1;
      }
      ppppbStack_100e8 = local_44[0];
      pppppbVar21 = (byte *****)ppppbStack_100f4;
      if (((uVar6 == 0) && (3 < local_64)) && (local_64 < 5)) {
LAB_0072ddb9:
        if ((int)ppppbStack_100f4 < 0) {
          pcVar26 = "[warn] %s: Card ID %d out of range!\n";
LAB_0072e4eb:
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(1,pcVar26,param_2,pppppbVar21);
        }
        ppppbStack_100f0 = (byte ****)FUN_00a0f4c0(0x70);
        if ((byte *****)ppppbStack_100f0 == (byte *****)0x0) {
          pppppbVar21 = (byte *****)0x0;
        }
        else {
          ppppbStack_100f0[2] = (byte ***)0x0;
          ppppbStack_100f0[6] = (byte ***)0x0;
          ppppbStack_100f0[7] = (byte ***)0xf;
          *(byte *)(ppppbStack_100f0 + 2) = 0;
          ppppbStack_100f0[8] = (byte ***)0x0;
          ppppbStack_100f0[0xc] = (byte ***)0x0;
          ppppbStack_100f0[0xd] = (byte ***)0xf;
          *(byte *)(ppppbStack_100f0 + 8) = 0;
          ppppbStack_100f0[0xe] = (byte ***)0x0;
          ppppbStack_100f0[0x12] = (byte ***)0x0;
          ppppbStack_100f0[0x13] = (byte ***)0xf;
          *(byte *)(ppppbStack_100f0 + 0xe) = 0;
          ppppbStack_100f0[0x1b] = (byte ***)0x0;
          pppppbVar21 = (byte *****)ppppbStack_100f0;
        }
        *pppppbVar21 = (byte ****)pppppbVar18;
        pppppbVar18 = pppppbVar21 + 2;
        pppppbVar21[1] = (byte ****)pppbStack_100dc;
        ppppbStack_100e0 = (byte ****)pppppbVar21;
        if (pppppbVar18 != local_44) {
          ppppbStack_100f0 = pppppbVar21[7];
          ppppbStack_100ec = (byte ****)local_44;
          if (0xf < local_30) {
            ppppbStack_100ec = ppppbStack_100e8;
          }
          if (ppppbStack_100f0 < local_34) {
            if ((byte *****)0x7fffffff < local_34) goto LAB_0072e63a;
            ppppbVar10 = (byte ****)((uint)local_34 | 0xf);
            if (ppppbVar10 < (byte ****)0x80000000) {
              if ((byte *****)(0x7fffffff - ((uint)ppppbStack_100f0 >> 1)) < ppppbStack_100f0) {
                ppppbVar10 = (byte ****)0x7fffffff;
              }
              else {
                ppppbVar11 = (byte ****)((int)ppppbStack_100f0 + ((uint)ppppbStack_100f0 >> 1));
                if (ppppbVar10 < ppppbVar11) {
                  ppppbVar10 = ppppbVar11;
                }
              }
            }
            else {
              ppppbVar10 = (byte ****)0x7fffffff;
            }
            ppppbVar11 = (byte ****)FUN_0040cf00();
            pppppbVar21[7] = ppppbVar10;
            pppppbVar21[6] = local_34;
            pppbStack_100dc = (byte ***)ppppbVar11;
            memcpy(ppppbVar11,ppppbStack_100ec,(size_t)local_34);
            *(byte *)((int)ppppbVar11 + (int)local_34) = 0;
            if (&DAT_0000000f < ppppbStack_100f0) {
              ppppbVar10 = *pppppbVar18;
              pppppbVar12 = (byte *****)((int)ppppbStack_100f0 + 1);
              ppppbVar17 = ppppbVar10;
              if ((byte *****)0xfff < pppppbVar12) {
                ppppbVar17 = (byte ****)ppppbVar10[-1];
                pppppbVar12 = (byte *****)(ppppbStack_100f0 + 9);
                if (0x1f < (uint)((int)ppppbVar10 + (-4 - (int)ppppbVar17))) goto LAB_0072e5e7;
              }
              FUN_00aef15c(ppppbVar17,pppppbVar12);
            }
            *pppppbVar18 = ppppbVar11;
          }
          else {
            if (&DAT_0000000f < ppppbStack_100f0) {
              pppppbVar18 = (byte *****)*pppppbVar18;
            }
            pppppbVar21[6] = local_34;
            memmove(pppppbVar18,ppppbStack_100ec,(size_t)local_34);
            *(byte *)((int)pppppbVar18 + (int)local_34) = 0;
          }
        }
        pppppbVar18 = pppppbVar21 + 8;
        if (pppppbVar18 != local_5c) {
          pppbStack_100dc = (byte ***)pppppbVar21[0xd];
          ppppbStack_100f0 = (byte ****)local_5c;
          if (0xf < local_48) {
            ppppbStack_100f0 = local_5c[0];
          }
          if (pppbStack_100dc < local_4c) {
            if ((byte ****)0x7fffffff < local_4c) goto LAB_0072e63a;
            ppppbVar10 = (byte ****)((uint)local_4c | 0xf);
            if (ppppbVar10 < (byte ****)0x80000000) {
              if ((byte ****)(0x7fffffff - ((uint)pppbStack_100dc >> 1)) < pppbStack_100dc) {
                ppppbVar10 = (byte ****)0x7fffffff;
              }
              else {
                ppppbVar11 = (byte ****)((int)pppbStack_100dc + ((uint)pppbStack_100dc >> 1));
                if (ppppbVar10 < ppppbVar11) {
                  ppppbVar10 = ppppbVar11;
                }
              }
            }
            else {
              ppppbVar10 = (byte ****)0x7fffffff;
            }
            pppppbVar12 = (byte *****)FUN_0040cf00();
            pppppbVar21[0xd] = ppppbVar10;
            pppppbVar21[0xc] = (byte ****)local_4c;
            ppppbStack_100ec = (byte ****)pppppbVar12;
            memcpy(pppppbVar12,ppppbStack_100f0,(size_t)local_4c);
            *(byte *)((int)pppppbVar12 + (int)local_4c) = 0;
            if (&DAT_0000000f < pppbStack_100dc) {
              ppppbVar10 = *pppppbVar18;
              ppppbVar17 = (byte ****)((int)pppbStack_100dc + 1);
              ppppbVar11 = ppppbVar10;
              if ((byte ****)0xfff < ppppbVar17) {
                ppppbVar11 = (byte ****)ppppbVar10[-1];
                ppppbVar17 = (byte ****)(pppbStack_100dc + 9);
                if (0x1f < (uint)((int)ppppbVar10 + (-4 - (int)ppppbVar11))) goto LAB_0072e5e7;
              }
              FUN_00aef15c(ppppbVar11,ppppbVar17);
            }
            *pppppbVar18 = (byte ****)pppppbVar12;
          }
          else {
            if (&DAT_0000000f < pppbStack_100dc) {
              pppppbVar18 = (byte *****)*pppppbVar18;
            }
            pppppbVar21[0xc] = (byte ****)local_4c;
            memmove(pppppbVar18,ppppbStack_100f0,(size_t)local_4c);
            *(byte *)((int)pppppbVar18 + (int)local_4c) = 0;
          }
        }
        pppppbVar18 = pppppbVar21 + 0xe;
        if (pppppbVar18 != local_8c) {
          pppbStack_100dc = (byte ***)pppppbVar21[0x13];
          ppppbStack_100f0 = (byte ****)local_8c;
          if (0xf < local_78) {
            ppppbStack_100f0 = ppppbVar16;
          }
          if (pppbStack_100dc < local_7c) {
            if ((byte ****)0x7fffffff < local_7c) {
LAB_0072e63a:
                    /* WARNING: Subroutine does not return */
              FUN_0040ccc0();
            }
            ppppbVar10 = (byte ****)((uint)local_7c | 0xf);
            if (ppppbVar10 < (byte ****)0x80000000) {
              if ((byte ****)(0x7fffffff - ((uint)pppbStack_100dc >> 1)) < pppbStack_100dc) {
                ppppbVar10 = (byte ****)0x7fffffff;
              }
              else {
                ppppbVar11 = (byte ****)((int)pppbStack_100dc + ((uint)pppbStack_100dc >> 1));
                if (ppppbVar10 < ppppbVar11) {
                  ppppbVar10 = ppppbVar11;
                }
              }
            }
            else {
              ppppbVar10 = (byte ****)0x7fffffff;
            }
            pppppbVar12 = (byte *****)FUN_0040cf00();
            pppppbVar21[0x13] = ppppbVar10;
            pppppbVar21[0x12] = (byte ****)local_7c;
            ppppbStack_100ec = (byte ****)pppppbVar12;
            memcpy(pppppbVar12,ppppbStack_100f0,(size_t)local_7c);
            *(byte *)((int)pppppbVar12 + (int)local_7c) = 0;
            if (&DAT_0000000f < pppbStack_100dc) {
              ppppbVar10 = *pppppbVar18;
              ppppbVar17 = (byte ****)((int)pppbStack_100dc + 1);
              ppppbVar11 = ppppbVar10;
              if ((byte ****)0xfff < ppppbVar17) {
                ppppbVar11 = (byte ****)ppppbVar10[-1];
                ppppbVar17 = (byte ****)(pppbStack_100dc + 9);
                if (0x1f < (uint)((int)ppppbVar10 + (-4 - (int)ppppbVar11))) goto LAB_0072e5e7;
              }
              FUN_00aef15c(ppppbVar11,ppppbVar17);
            }
            *pppppbVar18 = (byte ****)pppppbVar12;
          }
          else {
            pppppbVar12 = pppppbVar18;
            if (&DAT_0000000f < pppbStack_100dc) {
              pppppbVar12 = (byte *****)*pppppbVar18;
            }
            pppppbVar21[0x12] = (byte ****)local_7c;
            memmove(pppppbVar12,ppppbStack_100f0,(size_t)local_7c);
            *(byte *)((int)pppppbVar12 + (int)local_7c) = 0;
          }
        }
        *(byte *)(pppppbVar21 + 0x14) = bStack_100d5;
        pppppbVar21[0x16] = (byte ****)pppbStack_100e4;
        pppppbVar21[0x15] = (byte ****)pppbStack_100fc;
        pppppbVar21[0x17] = (byte ****)pppbStack_10108;
        pppppbVar21[0x18] = (byte ****)pppbStack_1010c;
        pppppbVar21[0x19] = (byte ****)pppbStack_10110;
        pppppbVar21[0x1a] = param_3;
        if (param_3 == (byte ****)0x0) {
          *(byte ******)(*(int *)(iStack_100f8 + 0x24) + (int)ppppbStack_100f4 * 4) = pppppbVar21;
        }
        else {
          *pppppbVar21 = (byte ****)
                         (*(int *)(iStack_100f8 + 0x28) - *(int *)(iStack_100f8 + 0x24) >> 2);
          if (*(char *)((int)param_3 + 0xaa9) != '\0') {
            if ((byte ****)0xf < pppppbVar21[0x13]) {
              pppppbVar18 = (byte *****)*pppppbVar18;
            }
            iVar8 = FUN_0040bcd0(pppppbVar18);
            if (iVar8 != 0) {
              pppppbVar21[0x1b] = param_3 + 0x268;
            }
          }
          puVar3 = *(undefined4 **)(iStack_100f8 + 0x28);
          if (puVar3 == *(undefined4 **)(iStack_100f8 + 0x2c)) {
            FUN_0042c920(puVar3,&ppppbStack_100e0);
            pppppbVar21 = (byte *****)ppppbStack_100e0;
          }
          else {
            *puVar3 = pppppbVar21;
            *(int *)(iStack_100f8 + 0x28) = *(int *)(iStack_100f8 + 0x28) + 4;
          }
          FUN_0084f380(pppppbVar21,1);
        }
      }
      else {
        pbVar15 = (byte *)&DAT_00b697b0;
        pppppbVar12 = local_74;
        if (0xf < local_60) {
          pppppbVar12 = (byte *****)local_74[0];
        }
        while (uVar6 = uVar22 - 4, 3 < uVar22) {
          if (*pppppbVar12 != *(byte *****)pbVar15) goto LAB_0072dd6c;
          pbVar15 = pbVar15 + 4;
          pppppbVar12 = pppppbVar12 + 1;
          uVar22 = uVar6;
        }
        if (uVar6 == 0xfffffffc) {
LAB_0072dda0:
          uVar6 = 0;
        }
        else {
LAB_0072dd6c:
          bVar25 = *(byte *)pppppbVar12 < *pbVar15;
          if ((*(byte *)pppppbVar12 == *pbVar15) &&
             ((uVar6 == 0xfffffffd ||
              ((bVar25 = *(byte *)((int)pppppbVar12 + 1) < pbVar15[1],
               *(byte *)((int)pppppbVar12 + 1) == pbVar15[1] &&
               ((uVar6 == 0xfffffffe ||
                ((bVar25 = *(byte *)((int)pppppbVar12 + 2) < pbVar15[2],
                 *(byte *)((int)pppppbVar12 + 2) == pbVar15[2] &&
                 ((uVar6 == 0xffffffff ||
                  (bVar25 = *(byte *)((int)pppppbVar12 + 3) < pbVar15[3],
                  *(byte *)((int)pppppbVar12 + 3) == pbVar15[3])))))))))))) goto LAB_0072dda0;
          uVar6 = -(uint)bVar25 | 1;
        }
        if (((uVar6 == 0) && (3 < local_64)) && (local_64 < 5)) goto LAB_0072ddb9;
        pcVar26 = "pilleffect";
        pppppbVar12 = local_74;
        if (0xf < local_60) {
          pppppbVar12 = (byte *****)local_74[0];
        }
        uVar6 = local_64;
        if (10 < local_64) {
          uVar6 = 10;
        }
        while (uVar22 = uVar6 - 4, 3 < uVar6) {
          if (*pppppbVar12 != *(byte *****)pcVar26) goto LAB_0072e258;
          pppppbVar12 = pppppbVar12 + 1;
          pcVar26 = pcVar26 + 4;
          uVar6 = uVar22;
        }
        if (uVar22 == 0xfffffffc) {
LAB_0072e28c:
          uVar6 = 0;
        }
        else {
LAB_0072e258:
          bVar25 = *(byte *)pppppbVar12 < (byte)*pcVar26;
          if ((*(byte *)pppppbVar12 == *pcVar26) &&
             ((uVar22 == 0xfffffffd ||
              ((bVar25 = *(byte *)((int)pppppbVar12 + 1) < (byte)pcVar26[1],
               *(byte *)((int)pppppbVar12 + 1) == pcVar26[1] &&
               ((uVar22 == 0xfffffffe ||
                ((bVar25 = *(byte *)((int)pppppbVar12 + 2) < (byte)pcVar26[2],
                 *(byte *)((int)pppppbVar12 + 2) == pcVar26[2] &&
                 ((uVar22 == 0xffffffff ||
                  (bVar25 = *(byte *)((int)pppppbVar12 + 3) < (byte)pcVar26[3],
                  *(byte *)((int)pppppbVar12 + 3) == pcVar26[3])))))))))))) goto LAB_0072e28c;
          uVar6 = -(uint)bVar25 | 1;
        }
        if (((uVar6 != 0) || (local_64 < 10)) || (10 < local_64)) {
          pppppbVar21 = local_74;
          if (0xf < local_60) {
            pppppbVar21 = (byte *****)local_74[0];
          }
          pcVar26 = "[warn] %s: Unknown item tag %s\n";
          goto LAB_0072e4eb;
        }
        if ((int)ppppbStack_100f4 < 0) {
          pcVar26 = "[warn] %s: Pill Effect ID %d out of range!\n";
          goto LAB_0072e4eb;
        }
        ppppbVar10 = (byte ****)FUN_00a0f4c0(0x54);
        if (ppppbVar10 == (byte ****)0x0) {
          ppppbVar10 = (byte ****)0x0;
        }
        else {
          ppppbVar10[2] = (byte ***)0x0;
          ppppbVar10[6] = (byte ***)0x0;
          ppppbVar10[7] = (byte ***)0xf;
          ppppbVar10[8] = (byte ***)0x0;
          ppppbVar10[0xc] = (byte ***)0x0;
          ppppbVar10[0xd] = (byte ***)0xf;
        }
        pppppbVar21 = (byte *****)(ppppbVar10 + 2);
        *ppppbVar10 = (byte ***)pppppbVar18;
        ppppbVar10[1] = pppbStack_100dc;
        pppbStack_100fc = (byte ***)ppppbVar10;
        if (pppppbVar21 != local_44) {
          ppppbStack_100e0 = (byte ****)ppppbVar10[7];
          ppppbStack_100f0 = (byte ****)local_44;
          if (0xf < local_30) {
            ppppbStack_100f0 = ppppbStack_100e8;
          }
          if (ppppbStack_100e0 < local_34) {
            if ((byte *****)0x7fffffff < local_34) goto LAB_0072e63a;
            pppbVar24 = (byte ***)((uint)local_34 | 0xf);
            if (pppbVar24 < (byte ***)0x80000000) {
              if ((byte *****)(0x7fffffff - ((uint)ppppbStack_100e0 >> 1)) < ppppbStack_100e0) {
                pppbVar24 = (byte ***)0x7fffffff;
              }
              else {
                pppbVar1 = (byte ***)((int)ppppbStack_100e0 + ((uint)ppppbStack_100e0 >> 1));
                if (pppbVar24 < pppbVar1) {
                  pppbVar24 = pppbVar1;
                }
              }
            }
            else {
              pppbVar24 = (byte ***)0x7fffffff;
            }
            ppppbVar11 = (byte ****)FUN_0040cf00();
            ppppbVar10[7] = pppbVar24;
            ppppbVar10[6] = (byte ***)local_34;
            pppbStack_100dc = (byte ***)ppppbVar11;
            memcpy(ppppbVar11,ppppbStack_100f0,(size_t)local_34);
            *(byte *)((int)ppppbVar11 + (int)local_34) = 0;
            if (&DAT_0000000f < ppppbStack_100e0) {
              ppppbVar17 = *pppppbVar21;
              pppppbVar18 = (byte *****)((int)ppppbStack_100e0 + 1);
              ppppbVar13 = ppppbVar17;
              if ((byte *****)0xfff < pppppbVar18) {
                ppppbVar13 = (byte ****)ppppbVar17[-1];
                pppppbVar18 = (byte *****)(ppppbStack_100e0 + 9);
                if (0x1f < (uint)((int)ppppbVar17 + (-4 - (int)ppppbVar13))) goto LAB_0072e5e7;
              }
              FUN_00aef15c(ppppbVar13,pppppbVar18);
            }
            *pppppbVar21 = ppppbVar11;
            pppppbVar18 = (byte *****)ppppbStack_100f4;
          }
          else {
            if (&DAT_0000000f < ppppbStack_100e0) {
              pppppbVar21 = (byte *****)*pppppbVar21;
            }
            ppppbVar10[6] = (byte ***)local_34;
            memmove(pppppbVar21,ppppbStack_100f0,(size_t)local_34);
            *(byte *)((int)pppppbVar21 + (int)local_34) = 0;
            pppppbVar18 = (byte *****)ppppbStack_100f4;
          }
        }
        if ((byte *****)(ppppbVar10 + 8) != local_5c) {
          pppppbVar21 = local_5c;
          if (0xf < local_48) {
            pppppbVar21 = (byte *****)local_5c[0];
          }
          FUN_0040ccd0(pppppbVar21,local_4c);
        }
        *(byte *)(ppppbVar10 + 0xe) = bStack_100d5;
        ppppbVar10[0xf] = pppbStack_10108;
        ppppbVar10[0x10] = (byte ***)ppppbStack_100ec;
        ppppbVar10[0x11] = pppbStack_1010c;
        *(byte *)(ppppbVar10 + 0x13) = bStack_100d6;
        *(undefined1 *)((int)ppppbVar10 + 0x4d) = uVar19;
        ppppbVar10[0x12] = pppbStack_10110;
        ppppbVar10[0x14] = (byte ***)param_3;
        if (param_3 == (byte ****)0x0) {
          *(byte *****)(*(int *)(iStack_100f8 + 0x30) + (int)pppppbVar18 * 4) = ppppbVar10;
        }
        else {
          *ppppbVar10 = (byte ***)
                        (*(int *)(iStack_100f8 + 0x34) - *(int *)(iStack_100f8 + 0x30) >> 2);
          puVar3 = *(undefined4 **)(iStack_100f8 + 0x34);
          if (puVar3 == *(undefined4 **)(iStack_100f8 + 0x38)) {
            FUN_0042c920(puVar3,&pppbStack_100fc);
            ppppbVar10 = (byte ****)pppbStack_100fc;
          }
          else {
            *puVar3 = ppppbVar10;
            *(int *)(iStack_100f8 + 0x34) = *(int *)(iStack_100f8 + 0x34) + 4;
          }
          FUN_0084f4e0(ppppbVar10,1);
        }
      }
      local_8._0_1_ = 3;
      if (0xf < local_78) {
        uVar6 = local_78 + 1;
        pppppbVar21 = (byte *****)ppppbVar16;
        if (0xfff < uVar6) {
          pppppbVar21 = (byte *****)ppppbVar16[-1];
          uVar6 = local_78 + 0x24;
          if ((byte *)0x1f < (byte *)((int)ppppbVar16 + (-4 - (int)pppppbVar21))) goto LAB_0072e5e7;
        }
        FUN_00aef15c(pppppbVar21,uVar6);
      }
      local_8._0_1_ = 2;
      if (0xf < local_48) {
        uVar6 = local_48 + 1;
        pppppbVar21 = (byte *****)local_5c[0];
        if (0xfff < uVar6) {
          pppppbVar21 = (byte *****)local_5c[0][-1];
          uVar6 = local_48 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_5c[0] + (-4 - (int)pppppbVar21)))
          goto LAB_0072e5e7;
        }
        FUN_00aef15c(pppppbVar21,uVar6);
      }
      local_8._0_1_ = 1;
      if (0xf < local_30) {
        uVar6 = local_30 + 1;
        pppppbVar21 = (byte *****)ppppbStack_100e8;
        if (0xfff < uVar6) {
          pppppbVar21 = (byte *****)ppppbStack_100e8[-1];
          uVar6 = local_30 + 0x24;
          if ((byte *)0x1f < (byte *)((int)ppppbStack_100e8 + (-4 - (int)pppppbVar21)))
          goto LAB_0072e5e7;
        }
        FUN_00aef15c(pppppbVar21,uVar6);
      }
      local_8._0_1_ = 0;
      if (0xf < local_60) {
        uVar6 = local_60 + 1;
        pppppbVar21 = (byte *****)local_74[0];
        if (0xfff < uVar6) {
          pppppbVar21 = (byte *****)local_74[0][-1];
          uVar6 = local_60 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_74[0] + (-4 - (int)pppppbVar21))) {
LAB_0072e5e7:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppbVar21,uVar6);
      }
    }
    local_8 = 6;
    FUN_00414730();
    local_8 = 7;
    FUN_00a648b0(0,0);
    uVar27 = 1;
  }
  ExceptionList = local_10;
  return uVar27;
}


