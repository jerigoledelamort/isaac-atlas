
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0072ba80(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined4 extraout_ECX;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  bool bVar18;
  double dVar19;
  undefined4 uVar20;
  undefined1 auStack_10200 [8];
  float fStack_101f8;
  float fStack_101f4;
  float fStack_101f0;
  float fStack_101ec;
  float fStack_101e8;
  float fStack_101e4;
  float fStack_101e0;
  float fStack_101dc;
  uint uStack_101d4;
  int *piStack_101d0;
  uint uStack_101cc;
  int *piStack_101c8;
  uint uStack_101c4;
  int iStack_101c0;
  int *piStack_101bc;
  undefined4 *puStack_101b8;
  int *piStack_101b4;
  undefined1 local_168 [24];
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  undefined4 local_120;
  uint *local_b8;
  uint *local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  undefined4 local_74;
  uint local_70;
  int local_68 [4];
  int local_58;
  uint local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd2fe;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_101cc = 0;
  uStack_101d4 = -(uint)(param_3 != 0) & param_3 + 0xecU;
  piStack_101c8 = param_1;
  local_24 = uVar5;
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  piStack_101bc = (int *)FUN_00a178d0(param_2,0);
  if (piStack_101bc == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] could not open %s.\n",param_2);
  }
  iVar6 = (**(code **)(*piStack_101bc + 4))(uVar5);
  iStack_101c0 = FUN_00a0f4e0();
  (**(code **)(*piStack_101bc + 0x14))(iStack_101c0,1,iVar6);
  *(undefined1 *)(iStack_101c0 + iVar6) = 0;
  (**(code **)*piStack_101bc)(1);
  FUN_00413b90();
  local_14 = 0;
  uVar20 = 0x72bbbd;
  iVar6 = iStack_101c0;
  FUN_004155d0(iStack_101c0);
  piStack_101b4 = (int *)FUN_00413c70("locusts",uVar20,iVar6);
  if (piStack_101b4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Could not find root node \'locusts\' in %s\n",param_2);
  }
  iVar6 = FUN_00413bf0(&DAT_00b6987c,uVar20,iVar6);
  piVar8 = piStack_101c8;
  pcVar11 = &DAT_00c71640;
  if (*(char **)(iVar6 + 4) != (char *)0x0) {
    pcVar11 = *(char **)(iVar6 + 4);
  }
  pcVar14 = pcVar11;
  do {
    cVar2 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar11,(int)pcVar14 - (int)(pcVar11 + 1));
  piStack_101d0 = piVar8 + 0x1f;
  iVar6 = *piStack_101d0;
  FUN_00731820(piStack_101d0,*(undefined4 *)(iVar6 + 4));
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  piVar8[0x20] = 0;
  puStack_101b8 = (undefined4 *)piStack_101b4[6];
joined_r0x0072bc5f:
  if (puStack_101b8 == (undefined4 *)0x0) {
    local_14 = 4;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar16 = &DAT_00c7f618;
    }
    else {
      puVar16 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iStack_101c0 != 0) {
      uVar15 = *(uint *)(iStack_101c0 + -4);
      uVar5 = *puVar16;
      *puVar16 = *puVar16 - uVar15;
      puVar16[1] = puVar16[1] - (uint)(uVar5 < uVar15);
      free((uint *)(iStack_101c0 + -4));
    }
    ExceptionList = local_1c;
    return 1;
  }
  pbVar4 = (byte *)*puStack_101b8;
  pcVar11 = "color";
  pbVar7 = &DAT_00c71640;
  if (pbVar4 != (byte *)0x0) {
    pbVar7 = pbVar4;
  }
  do {
    bVar3 = *pbVar7;
    bVar18 = bVar3 < (byte)*pcVar11;
    if (bVar3 != *pcVar11) {
LAB_0072bc96:
      uVar5 = -(uint)bVar18 | 1;
      goto LAB_0072bc9b;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar18 = bVar3 < (byte)pcVar11[1];
    if (bVar3 != pcVar11[1]) goto LAB_0072bc96;
    pbVar7 = pbVar7 + 2;
    pcVar11 = pcVar11 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_0072bc9b:
  if (uVar5 == 0) {
    fStack_101e8 = 1.0;
    fStack_101e4 = 1.0;
    fStack_101e0 = 1.0;
    fStack_101dc = 1.0;
    local_58 = 0;
    local_50 = 1.0;
    fStack_4c = 1.0;
    fStack_48 = 1.0;
    fStack_44 = 1.0;
    local_54 = 0xf;
    fStack_101f8 = 0.0;
    fStack_101f4 = 0.0;
    fStack_101f0 = 0.0;
    fStack_101ec = 0.0;
    local_68[0] = 0;
    local_40 = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    local_14._1_3_ = (uint3)(local_14 >> 8);
    local_14._0_1_ = 1;
    local_30 = 0.0;
    fStack_2c = local_30;
    local_28 = local_30;
    for (puVar9 = (undefined4 *)puStack_101b8[8]; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[6]) {
      pbVar4 = (byte *)*puVar9;
      pbVar12 = &DAT_00b1c13c;
      pbVar7 = &DAT_00c71640;
      if (pbVar4 != (byte *)0x0) {
        pbVar7 = pbVar4;
      }
      do {
        bVar3 = *pbVar7;
        bVar18 = bVar3 < *pbVar12;
        if (bVar3 != *pbVar12) {
LAB_0072bd25:
          uVar5 = -(uint)bVar18 | 1;
          goto LAB_0072bd2a;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar7[1];
        bVar18 = bVar3 < pbVar12[1];
        if (bVar3 != pbVar12[1]) goto LAB_0072bd25;
        pbVar7 = pbVar7 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_0072bd2a:
      if (uVar5 == 0) {
        pcVar11 = &DAT_00c71640;
        if ((char *)puVar9[1] != (char *)0x0) {
          pcVar11 = (char *)puVar9[1];
        }
        pcVar14 = pcVar11;
        do {
          cVar2 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar2 != '\0');
        FUN_0040ccd0(pcVar11,(int)pcVar14 - (int)(pcVar11 + 1));
      }
      else {
        pbVar12 = &DAT_00b6617c;
        pbVar7 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar7 = pbVar4;
        }
        do {
          bVar3 = *pbVar7;
          bVar18 = bVar3 < *pbVar12;
          if (bVar3 != *pbVar12) {
LAB_0072bd87:
            uVar5 = -(uint)bVar18 | 1;
            goto LAB_0072bd8c;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar7[1];
          bVar18 = bVar3 < pbVar12[1];
          if (bVar3 != pbVar12[1]) goto LAB_0072bd87;
          pbVar7 = pbVar7 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_0072bd8c:
        if (uVar5 == 0) {
          pcVar11 = &DAT_00c71640;
          if ((char *)puVar9[1] != (char *)0x0) {
            pcVar11 = (char *)puVar9[1];
          }
          dVar19 = atof(pcVar11);
          piStack_101b4 = (int *)(float)dVar19;
          local_50 = (float)piStack_101b4 / 255.0;
        }
        else {
          pbVar12 = &DAT_00b66178;
          pbVar7 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar7 = pbVar4;
          }
          do {
            bVar3 = *pbVar7;
            bVar18 = bVar3 < *pbVar12;
            if (bVar3 != *pbVar12) {
LAB_0072bdf0:
              uVar5 = -(uint)bVar18 | 1;
              goto LAB_0072bdf5;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar7[1];
            bVar18 = bVar3 < pbVar12[1];
            if (bVar3 != pbVar12[1]) goto LAB_0072bdf0;
            pbVar7 = pbVar7 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar3 != 0);
          uVar5 = 0;
LAB_0072bdf5:
          if (uVar5 == 0) {
            pcVar11 = &DAT_00c71640;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar11 = (char *)puVar9[1];
            }
            dVar19 = atof(pcVar11);
            piStack_101b4 = (int *)(float)dVar19;
            fStack_4c = (float)piStack_101b4 / 255.0;
          }
          else {
            pbVar12 = &DAT_00b69bc4;
            pbVar7 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar7 = pbVar4;
            }
            do {
              bVar3 = *pbVar7;
              bVar18 = bVar3 < *pbVar12;
              if (bVar3 != *pbVar12) {
LAB_0072be56:
                uVar5 = -(uint)bVar18 | 1;
                goto LAB_0072be5b;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar7[1];
              bVar18 = bVar3 < pbVar12[1];
              if (bVar3 != pbVar12[1]) goto LAB_0072be56;
              pbVar7 = pbVar7 + 2;
              pbVar12 = pbVar12 + 2;
            } while (bVar3 != 0);
            uVar5 = 0;
LAB_0072be5b:
            if (uVar5 == 0) {
              pcVar11 = &DAT_00c71640;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              dVar19 = atof(pcVar11);
              piStack_101b4 = (int *)(float)dVar19;
              fStack_48 = (float)piStack_101b4 / 255.0;
            }
            else {
              pbVar12 = &DAT_00b656e8;
              pbVar7 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar7 = pbVar4;
              }
              do {
                bVar3 = *pbVar7;
                bVar18 = bVar3 < *pbVar12;
                if (bVar3 != *pbVar12) {
LAB_0072bec0:
                  uVar5 = -(uint)bVar18 | 1;
                  goto LAB_0072bec5;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar7[1];
                bVar18 = bVar3 < pbVar12[1];
                if (bVar3 != pbVar12[1]) goto LAB_0072bec0;
                pbVar7 = pbVar7 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar3 != 0);
              uVar5 = 0;
LAB_0072bec5:
              if (uVar5 == 0) {
                pcVar11 = &DAT_00c71640;
                if ((char *)puVar9[1] != (char *)0x0) {
                  pcVar11 = (char *)puVar9[1];
                }
                dVar19 = atof(pcVar11);
                piStack_101b4 = (int *)(float)dVar19;
                fStack_44 = (float)piStack_101b4 / 255.0;
              }
              else {
                pbVar12 = &DAT_00b69bc0;
                pbVar7 = &DAT_00c71640;
                if (pbVar4 != (byte *)0x0) {
                  pbVar7 = pbVar4;
                }
                do {
                  bVar3 = *pbVar7;
                  bVar18 = bVar3 < *pbVar12;
                  if (bVar3 != *pbVar12) {
LAB_0072bf26:
                    uVar5 = -(uint)bVar18 | 1;
                    goto LAB_0072bf2b;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar7[1];
                  bVar18 = bVar3 < pbVar12[1];
                  if (bVar3 != pbVar12[1]) goto LAB_0072bf26;
                  pbVar7 = pbVar7 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar3 != 0);
                uVar5 = 0;
LAB_0072bf2b:
                if (uVar5 == 0) {
                  pcVar11 = &DAT_00c71640;
                  if ((char *)puVar9[1] != (char *)0x0) {
                    pcVar11 = (char *)puVar9[1];
                  }
                  dVar19 = atof(pcVar11);
                  piStack_101b4 = (int *)(float)dVar19;
                  local_40 = (float)piStack_101b4 / 255.0;
                }
                else {
                  pbVar12 = &DAT_00b69bcc;
                  pbVar7 = &DAT_00c71640;
                  if (pbVar4 != (byte *)0x0) {
                    pbVar7 = pbVar4;
                  }
                  do {
                    bVar3 = *pbVar7;
                    bVar18 = bVar3 < *pbVar12;
                    if (bVar3 != *pbVar12) {
LAB_0072bf90:
                      uVar5 = -(uint)bVar18 | 1;
                      goto LAB_0072bf95;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar7[1];
                    bVar18 = bVar3 < pbVar12[1];
                    if (bVar3 != pbVar12[1]) goto LAB_0072bf90;
                    pbVar7 = pbVar7 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar3 != 0);
                  uVar5 = 0;
LAB_0072bf95:
                  if (uVar5 == 0) {
                    pcVar11 = &DAT_00c71640;
                    if ((char *)puVar9[1] != (char *)0x0) {
                      pcVar11 = (char *)puVar9[1];
                    }
                    dVar19 = atof(pcVar11);
                    piStack_101b4 = (int *)(float)dVar19;
                    fStack_3c = (float)piStack_101b4 / 255.0;
                  }
                  else {
                    pbVar12 = &DAT_00b69bc8;
                    pbVar7 = &DAT_00c71640;
                    if (pbVar4 != (byte *)0x0) {
                      pbVar7 = pbVar4;
                    }
                    do {
                      bVar3 = *pbVar7;
                      bVar18 = bVar3 < *pbVar12;
                      if (bVar3 != *pbVar12) {
LAB_0072bff6:
                        uVar5 = -(uint)bVar18 | 1;
                        goto LAB_0072bffb;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar7[1];
                      bVar18 = bVar3 < pbVar12[1];
                      if (bVar3 != pbVar12[1]) goto LAB_0072bff6;
                      pbVar7 = pbVar7 + 2;
                      pbVar12 = pbVar12 + 2;
                    } while (bVar3 != 0);
                    uVar5 = 0;
LAB_0072bffb:
                    if (uVar5 == 0) {
                      pcVar11 = &DAT_00c71640;
                      if ((char *)puVar9[1] != (char *)0x0) {
                        pcVar11 = (char *)puVar9[1];
                      }
                      dVar19 = atof(pcVar11);
                      piStack_101b4 = (int *)(float)dVar19;
                      fStack_38 = (float)piStack_101b4 / 255.0;
                    }
                    else {
                      pbVar12 = &DAT_00b69c40;
                      pbVar7 = &DAT_00c71640;
                      if (pbVar4 != (byte *)0x0) {
                        pbVar7 = pbVar4;
                      }
                      do {
                        bVar3 = *pbVar7;
                        bVar18 = bVar3 < *pbVar12;
                        if (bVar3 != *pbVar12) {
LAB_0072c060:
                          uVar5 = -(uint)bVar18 | 1;
                          goto LAB_0072c065;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar7[1];
                        bVar18 = bVar3 < pbVar12[1];
                        if (bVar3 != pbVar12[1]) goto LAB_0072c060;
                        pbVar7 = pbVar7 + 2;
                        pbVar12 = pbVar12 + 2;
                      } while (bVar3 != 0);
                      uVar5 = 0;
LAB_0072c065:
                      if (uVar5 == 0) {
                        pcVar11 = &DAT_00c71640;
                        if ((char *)puVar9[1] != (char *)0x0) {
                          pcVar11 = (char *)puVar9[1];
                        }
                        dVar19 = atof(pcVar11);
                        piStack_101b4 = (int *)(float)dVar19;
                        fStack_34 = (float)piStack_101b4 / 255.0;
                      }
                      else {
                        pbVar12 = &DAT_00b69c3c;
                        pbVar7 = &DAT_00c71640;
                        if (pbVar4 != (byte *)0x0) {
                          pbVar7 = pbVar4;
                        }
                        do {
                          bVar3 = *pbVar7;
                          bVar18 = bVar3 < *pbVar12;
                          if (bVar3 != *pbVar12) {
LAB_0072c0c6:
                            uVar5 = -(uint)bVar18 | 1;
                            goto LAB_0072c0cb;
                          }
                          if (bVar3 == 0) break;
                          bVar3 = pbVar7[1];
                          bVar18 = bVar3 < pbVar12[1];
                          if (bVar3 != pbVar12[1]) goto LAB_0072c0c6;
                          pbVar7 = pbVar7 + 2;
                          pbVar12 = pbVar12 + 2;
                        } while (bVar3 != 0);
                        uVar5 = 0;
LAB_0072c0cb:
                        if (uVar5 == 0) {
                          pcVar11 = &DAT_00c71640;
                          if ((char *)puVar9[1] != (char *)0x0) {
                            pcVar11 = (char *)puVar9[1];
                          }
                          dVar19 = atof(pcVar11);
                          piStack_101b4 = (int *)(float)dVar19;
                          local_30 = (float)piStack_101b4 / 255.0;
                        }
                        else {
                          pbVar12 = &DAT_00b69c48;
                          pbVar7 = &DAT_00c71640;
                          if (pbVar4 != (byte *)0x0) {
                            pbVar7 = pbVar4;
                          }
                          do {
                            bVar3 = *pbVar7;
                            bVar18 = bVar3 < *pbVar12;
                            if (bVar3 != *pbVar12) {
LAB_0072c130:
                              uVar5 = -(uint)bVar18 | 1;
                              goto LAB_0072c135;
                            }
                            if (bVar3 == 0) break;
                            bVar3 = pbVar7[1];
                            bVar18 = bVar3 < pbVar12[1];
                            if (bVar3 != pbVar12[1]) goto LAB_0072c130;
                            pbVar7 = pbVar7 + 2;
                            pbVar12 = pbVar12 + 2;
                          } while (bVar3 != 0);
                          uVar5 = 0;
LAB_0072c135:
                          if (uVar5 == 0) {
                            pcVar11 = &DAT_00c71640;
                            if ((char *)puVar9[1] != (char *)0x0) {
                              pcVar11 = (char *)puVar9[1];
                            }
                            dVar19 = atof(pcVar11);
                            piStack_101b4 = (int *)(float)dVar19;
                            fStack_2c = (float)piStack_101b4 / 255.0;
                          }
                          else {
                            pbVar12 = &DAT_00b69c44;
                            pbVar7 = &DAT_00c71640;
                            if (pbVar4 != (byte *)0x0) {
                              pbVar7 = pbVar4;
                            }
                            do {
                              bVar3 = *pbVar7;
                              bVar18 = bVar3 < *pbVar12;
                              if (bVar3 != *pbVar12) {
LAB_0072c193:
                                uVar5 = -(uint)bVar18 | 1;
                                goto LAB_0072c198;
                              }
                              if (bVar3 == 0) break;
                              bVar3 = pbVar7[1];
                              bVar18 = bVar3 < pbVar12[1];
                              if (bVar3 != pbVar12[1]) goto LAB_0072c193;
                              pbVar7 = pbVar7 + 2;
                              pbVar12 = pbVar12 + 2;
                            } while (bVar3 != 0);
                            uVar5 = 0;
LAB_0072c198:
                            if (uVar5 == 0) {
                              pcVar11 = &DAT_00c71640;
                              if ((char *)puVar9[1] != (char *)0x0) {
                                pcVar11 = (char *)puVar9[1];
                              }
                              dVar19 = atof(pcVar11);
                              piStack_101b4 = (int *)(float)dVar19;
                              local_28 = (float)piStack_101b4 / 255.0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (puVar9[4] == 0) break;
    }
    fStack_101f8 = local_40;
    fStack_101f4 = fStack_3c;
    fStack_101f0 = fStack_38;
    fStack_101ec = fStack_34;
    fStack_101e8 = local_50;
    fStack_101e4 = fStack_4c;
    fStack_101e0 = fStack_48;
    fStack_101dc = fStack_44;
    if (local_58 != 0) {
      FUN_0040cf50(local_68);
      uStack_101cc = uStack_101cc | 1;
      local_150 = fStack_101e8;
      fStack_14c = fStack_101e4;
      fStack_148 = fStack_101e0;
      fStack_144 = fStack_101dc;
      local_128 = local_28;
      local_140 = fStack_101f8;
      fStack_13c = fStack_101f4;
      fStack_138 = fStack_101f0;
      fStack_134 = fStack_101ec;
      local_130 = local_30;
      fStack_12c = fStack_2c;
      local_14._0_1_ = 2;
      FUN_00731d70(auStack_10200,local_168);
      FUN_0040d040();
    }
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_54) {
      uVar5 = local_54 + 1;
      iVar6 = local_68[0];
      if (0xfff < uVar5) {
        iVar6 = *(int *)(local_68[0] + -4);
        uVar5 = local_54 + 0x24;
        if (0x1f < (local_68[0] - iVar6) - 4U) goto LAB_0072c899;
      }
      FUN_00aef15c(iVar6,uVar5);
    }
  }
  else {
    pcVar11 = "scale";
    pbVar7 = &DAT_00c71640;
    if (pbVar4 != (byte *)0x0) {
      pbVar7 = pbVar4;
    }
    do {
      bVar3 = *pbVar7;
      bVar18 = bVar3 < (byte)*pcVar11;
      if (bVar3 != *pcVar11) {
LAB_0072c2e0:
        uVar5 = -(uint)bVar18 | 1;
        goto LAB_0072c2e5;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar7[1];
      bVar18 = bVar3 < (byte)pcVar11[1];
      if (bVar3 != pcVar11[1]) goto LAB_0072c2e0;
      pbVar7 = pbVar7 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar3 != 0);
    uVar5 = 0;
LAB_0072c2e5:
    if (uVar5 == 0) {
      piVar8 = (int *)0x3f800000;
      puVar9 = (undefined4 *)puStack_101b8[8];
      uStack_101c4 = 0xffffffff;
      piStack_101b4 = (int *)0x3f800000;
      if (puVar9 != (undefined4 *)0x0) {
        do {
          pbVar4 = (byte *)*puVar9;
          pcVar11 = "quality";
          pbVar7 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar7 = pbVar4;
          }
          do {
            bVar3 = *pbVar7;
            bVar18 = bVar3 < (byte)*pcVar11;
            if (bVar3 != *pcVar11) {
LAB_0072c343:
              uVar5 = -(uint)bVar18 | 1;
              goto LAB_0072c348;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar7[1];
            bVar18 = bVar3 < (byte)pcVar11[1];
            if (bVar3 != pcVar11[1]) goto LAB_0072c343;
            pbVar7 = pbVar7 + 2;
            pcVar11 = pcVar11 + 2;
          } while (bVar3 != 0);
          uVar5 = 0;
LAB_0072c348:
          if (uVar5 == 0) {
            pcVar11 = &DAT_00c71640;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar11 = (char *)puVar9[1];
            }
            uStack_101c4 = atoi(pcVar11);
            piVar8 = piStack_101b4;
          }
          else {
            pcVar11 = "scale";
            pbVar7 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar7 = pbVar4;
            }
            do {
              bVar3 = *pbVar7;
              bVar18 = bVar3 < (byte)*pcVar11;
              if (bVar3 != *pcVar11) {
LAB_0072c3a7:
                uVar5 = -(uint)bVar18 | 1;
                goto LAB_0072c3ac;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar7[1];
              bVar18 = bVar3 < (byte)pcVar11[1];
              if (bVar3 != pcVar11[1]) goto LAB_0072c3a7;
              pbVar7 = pbVar7 + 2;
              pcVar11 = pcVar11 + 2;
            } while (bVar3 != 0);
            uVar5 = 0;
LAB_0072c3ac:
            if (uVar5 == 0) {
              pcVar11 = &DAT_00c71640;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              dVar19 = atof(pcVar11);
              piVar8 = (int *)(float)dVar19;
              piStack_101b4 = piVar8;
            }
          }
        } while ((puVar9[4] != 0) && (puVar9 = (undefined4 *)puVar9[6], puVar9 != (undefined4 *)0x0)
                );
        if (uStack_101c4 < 5) {
          piStack_101c8[uStack_101c4 + 0x1a] = (int)piVar8;
        }
      }
    }
    else {
      pcVar11 = "locust";
      pbVar7 = &DAT_00c71640;
      if (pbVar4 != (byte *)0x0) {
        pbVar7 = pbVar4;
      }
      do {
        bVar3 = *pbVar7;
        bVar18 = bVar3 < (byte)*pcVar11;
        if (bVar3 != *pcVar11) {
LAB_0072c443:
          uVar5 = -(uint)bVar18 | 1;
          goto LAB_0072c448;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar7[1];
        bVar18 = bVar3 < (byte)pcVar11[1];
        if (bVar3 != pcVar11[1]) goto LAB_0072c443;
        pbVar7 = pbVar7 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_0072c448:
      if (uVar5 == 0) {
        pcVar11 = "id";
        do {
          pcVar14 = pcVar11;
          pcVar11 = pcVar14 + 1;
        } while (*pcVar11 != '\0');
        piStack_101b4 = (int *)(pcVar14 + -0xb1bfef);
        for (puVar9 = (undefined4 *)puStack_101b8[8]; puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            piVar8 = (int *)0x0;
            pcVar11 = &DAT_00c71640;
          }
          else {
            piVar8 = (int *)puVar9[2];
          }
          if (piVar8 == piStack_101b4) {
            pcVar14 = (char *)((int)piVar8 + (int)pcVar11);
            if (pcVar14 <= pcVar11) {
LAB_0072c4b0:
              pcVar11 = &DAT_00c71640;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              piStack_101bc = (int *)atoi(pcVar11);
              if (uStack_101d4 != 0) {
                puVar9 = (undefined4 *)FUN_00730ed0(&piStack_101bc);
                piStack_101bc = (int *)*puVar9;
              }
              if (piStack_101c8[1] - *piStack_101c8 >> 2 <= (int)piStack_101bc) {
                    /* WARNING: Subroutine does not return */
                FUN_00a112c0(0x10,"Collectible ID out of bounds.\n");
              }
              iVar6 = *(int *)(*piStack_101c8 + (int)piStack_101bc * 4);
              if (iVar6 != 0) {
                piStack_101b4 = (int *)(iVar6 + 0xd0);
                FUN_00722740();
                local_b8 = (uint *)0x0;
                local_b4 = (uint *)0x0;
                local_b0 = 0;
                local_ac = 0x3f800000;
                local_a8 = 0x3f800000;
                local_a4 = 7;
                local_a0 = 1;
                local_8c = 0;
                local_88 = 0xf;
                local_9c = 0;
                local_74 = 0;
                local_70 = 0xf;
                local_84 = 0;
                local_120 = 0x3f800000;
                local_14 = CONCAT31(local_14._1_3_,3);
                if (*(int *)(iVar6 + 0xd4) == *(int *)(iVar6 + 0xd8)) {
                  FUN_00731980(*(int *)(iVar6 + 0xd4),extraout_ECX);
                }
                else {
                  FUN_00731870();
                  *(int *)(iVar6 + 0xd4) = *(int *)(iVar6 + 0xd4) + 0xb8;
                }
                local_14 = local_14 & 0xffffff00;
                if (0xf < local_70) {
                  uVar15 = local_70 + 1;
                  uVar5 = local_84;
                  if (0xfff < uVar15) {
                    uVar5 = *(uint *)(local_84 - 4);
                    uVar15 = local_70 + 0x24;
                    if (0x1f < (local_84 - uVar5) - 4) goto LAB_0072c899;
                  }
                  FUN_00aef15c(uVar5,uVar15);
                }
                local_74 = 0;
                local_70 = 0xf;
                local_84 = local_84 & 0xffffff00;
                if (0xf < local_88) {
                  uVar15 = local_88 + 1;
                  uVar5 = local_9c;
                  if (0xfff < uVar15) {
                    uVar5 = *(uint *)(local_9c - 4);
                    uVar15 = local_88 + 0x24;
                    if (0x1f < (local_9c - uVar5) - 4) goto LAB_0072c899;
                  }
                  FUN_00aef15c(uVar5,uVar15);
                }
                puVar16 = local_b8;
                local_8c = 0;
                local_88 = 0xf;
                local_9c = local_9c & 0xffffff00;
                if (local_b8 == (uint *)0x0) goto LAB_0072c804;
                if (local_b8 == local_b4) goto LAB_0072c7a2;
                puVar17 = local_b8 + 0x19;
                goto LAB_0072c6c0;
              }
              break;
            }
            iVar6 = (int)&DAT_00b1bff0 - (int)pcVar11;
            while (*pcVar11 == pcVar11[iVar6]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar14 <= pcVar11) goto LAB_0072c4b0;
            }
          }
        }
      }
    }
  }
  goto LAB_0072c867;
  while( true ) {
    puVar17[-1] = 0;
    *puVar17 = 0xf;
    *(undefined1 *)(puVar17 + -5) = 0;
    uVar5 = puVar17[-6];
    if (0xf < uVar5) {
      uVar15 = puVar17[-0xb];
      uVar13 = uVar5 + 1;
      uVar10 = uVar15;
      if (0xfff < uVar13) {
        uVar10 = *(uint *)(uVar15 - 4);
        uVar13 = uVar5 + 0x24;
        if (0x1f < (uVar15 - uVar10) - 4) goto LAB_0072c899;
      }
      FUN_00aef15c(uVar10,uVar13);
    }
    puVar17[-7] = 0;
    puVar17[-6] = 0xf;
    *(undefined1 *)(puVar17 + -0xb) = 0;
    uVar5 = puVar17[-0xc];
    if (0xf < uVar5) {
      uVar15 = puVar17[-0x11];
      uVar13 = uVar5 + 1;
      uVar10 = uVar15;
      if (0xfff < uVar13) {
        uVar10 = *(uint *)(uVar15 - 4);
        uVar13 = uVar5 + 0x24;
        if (0x1f < (uVar15 - uVar10) - 4) goto LAB_0072c899;
      }
      FUN_00aef15c(uVar10,uVar13);
    }
    puVar17[-0xd] = 0;
    puVar17[-0xc] = 0xf;
    *(undefined1 *)(puVar17 + -0x11) = 0;
    puVar1 = puVar17 + 1;
    puVar17 = puVar17 + 0x1a;
    if (puVar1 == local_b4) break;
LAB_0072c6c0:
    uVar5 = *puVar17;
    if (0xf < uVar5) {
      uVar15 = puVar17[-5];
      uVar13 = uVar5 + 1;
      uVar10 = uVar15;
      if (0xfff < uVar13) {
        uVar10 = *(uint *)(uVar15 - 4);
        uVar13 = uVar5 + 0x24;
        if (0x1f < (uVar15 - uVar10) - 4) goto LAB_0072c899;
      }
      FUN_00aef15c(uVar10,uVar13);
    }
  }
LAB_0072c7a2:
  uVar5 = ((local_b0 - (int)puVar16) / 0x68) * 0x68;
  puVar17 = puVar16;
  if (0xfff < uVar5) {
    puVar17 = (uint *)puVar16[-1];
    uVar5 = uVar5 + 0x23;
    if (0x1f < (uint)((int)puVar16 + (-4 - (int)puVar17))) {
LAB_0072c899:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(puVar17,uVar5);
  local_b8 = (uint *)0x0;
  local_b4 = (uint *)0x0;
  local_b0 = 0;
LAB_0072c804:
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0072b230(((piStack_101b4[1] - *piStack_101b4) / 0xb8) * 0xb8 + -0xb8 + *piStack_101b4);
LAB_0072c867:
  puStack_101b8 = (undefined4 *)puStack_101b8[0xb];
  goto joined_r0x0072bc5f;
}


