
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0072a1b0(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  code *pcVar14;
  bool bVar15;
  double dVar16;
  undefined4 uVar17;
  char *pcVar18;
  int *piVar19;
  char acStack_10160 [8];
  float fStack_10158;
  float fStack_10154;
  float fStack_10150;
  float fStack_1014c;
  float fStack_10148;
  float fStack_10144;
  float fStack_10140;
  float fStack_1013c;
  int iStack_10134;
  uint uStack_10130;
  int *piStack_1012c;
  int iStack_10128;
  undefined4 uStack_10124;
  int iStack_10120;
  int iStack_1011c;
  int *piStack_10118;
  undefined4 *puStack_10114;
  undefined1 local_c8 [24];
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  char *local_80 [4];
  int local_70;
  uint local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd25b;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_10130 = -(uint)(param_2 != 0) & param_2 + 0xecU;
  local_24 = uVar4;
  piStack_10118 = (int *)FUN_00a178d0(param_1,0);
  if (piStack_10118 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] could not open %s.\n",param_1);
  }
  iVar5 = (**(code **)(*piStack_10118 + 4))(uVar4);
  iStack_10120 = FUN_00a0f4e0();
  (**(code **)(*piStack_10118 + 0x14))(iStack_10120,1,iVar5);
  *(undefined1 *)(iStack_10120 + iVar5) = 0;
  (**(code **)*piStack_10118)(1);
  FUN_00413b90();
  local_14 = 0;
  uVar17 = 0x72a2af;
  iVar5 = iStack_10120;
  FUN_004155d0(iStack_10120);
  iVar6 = FUN_00413c70("wisps",uVar17,iVar5);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Could not find root node \'wisps\' in %s\n",param_1);
  }
  iVar5 = FUN_00413bf0(&DAT_00b6987c,uVar17,iVar5);
  pcVar18 = &DAT_00c71640;
  if (*(char **)(iVar5 + 4) != (char *)0x0) {
    pcVar18 = *(char **)(iVar5 + 4);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = 0;
  pcVar9 = pcVar18;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar18,(int)pcVar9 - (int)(pcVar18 + 1));
  local_14._0_1_ = 1;
  piVar19 = (int *)0x54;
  iStack_10128 = 0;
  uStack_10124 = 0;
  pcVar18 = (char *)0x72a344;
  iStack_10128 = FUN_00a0f4c0(0x54);
  *(int *)iStack_10128 = iStack_10128;
  *(int *)(iStack_10128 + 4) = iStack_10128;
  *(int *)(iStack_10128 + 8) = iStack_10128;
  *(undefined2 *)(iStack_10128 + 0xc) = 0x101;
  local_14._0_1_ = 2;
  pcVar14 = atoi_exref;
  for (piStack_10118 = *(int **)(iVar6 + 0x18); piStack_10118 != (undefined4 *)0x0;
      piStack_10118 = (int *)piStack_10118[0xb]) {
    pbVar3 = (byte *)*piStack_10118;
    pcVar9 = "color";
    pbVar7 = &DAT_00c71640;
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
    }
    do {
      bVar2 = *pbVar7;
      bVar15 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_0072a3a7:
        uVar4 = -(uint)bVar15 | 1;
        goto LAB_0072a3ac;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar15 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_0072a3a7;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_0072a3ac:
    if (uVar4 == 0) {
      fStack_10148 = 1.0;
      fStack_10144 = 1.0;
      fStack_10140 = 1.0;
      fStack_1013c = 1.0;
      local_70 = 0;
      local_68 = 1.0;
      fStack_64 = 1.0;
      fStack_60 = 1.0;
      fStack_5c = 1.0;
      local_6c = 0xf;
      fStack_10158 = 0.0;
      fStack_10154 = 0.0;
      fStack_10150 = 0.0;
      fStack_1014c = 0.0;
      local_80[0] = (char *)0x0;
      local_58 = 0.0;
      fStack_54 = 0.0;
      fStack_50 = 0.0;
      fStack_4c = 0.0;
      local_14._0_1_ = 3;
      local_48 = 0.0;
      fStack_44 = local_48;
      local_40 = local_48;
      for (puVar13 = (undefined4 *)piStack_10118[8]; puVar13 != (undefined4 *)0x0;
          puVar13 = (undefined4 *)puVar13[6]) {
        pbVar3 = (byte *)*puVar13;
        pbVar10 = &DAT_00b1c13c;
        pbVar7 = &DAT_00c71640;
        if (pbVar3 != (byte *)0x0) {
          pbVar7 = pbVar3;
        }
        do {
          bVar2 = *pbVar7;
          bVar15 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0072a436:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_0072a43b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar15 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0072a436;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_0072a43b:
        if (uVar4 == 0) {
          pcVar18 = &DAT_00c71640;
          if ((char *)puVar13[1] != (char *)0x0) {
            pcVar18 = (char *)puVar13[1];
          }
          pcVar9 = pcVar18;
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          piVar19 = (int *)(pcVar9 + -(int)(pcVar18 + 1));
          FUN_0040ccd0(pcVar18,piVar19);
        }
        else {
          pbVar10 = &DAT_00b6617c;
          pbVar7 = &DAT_00c71640;
          if (pbVar3 != (byte *)0x0) {
            pbVar7 = pbVar3;
          }
          do {
            bVar2 = *pbVar7;
            bVar15 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_0072a498:
              uVar4 = -(uint)bVar15 | 1;
              goto LAB_0072a49d;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar15 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_0072a498;
            pbVar7 = pbVar7 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_0072a49d:
          if (uVar4 == 0) {
            piVar19 = (int *)&DAT_00c71640;
            if ((int *)puVar13[1] != (int *)0x0) {
              piVar19 = (int *)puVar13[1];
            }
            pcVar18 = (char *)0x72a4b5;
            dVar16 = atof((char *)piVar19);
            puStack_10114 = (undefined4 *)(float)dVar16;
            local_68 = (float)puStack_10114 / 255.0;
          }
          else {
            pbVar10 = &DAT_00b66178;
            pbVar7 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar7 = pbVar3;
            }
            do {
              bVar2 = *pbVar7;
              bVar15 = bVar2 < *pbVar10;
              if (bVar2 != *pbVar10) {
LAB_0072a500:
                uVar4 = -(uint)bVar15 | 1;
                goto LAB_0072a505;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar7[1];
              bVar15 = bVar2 < pbVar10[1];
              if (bVar2 != pbVar10[1]) goto LAB_0072a500;
              pbVar7 = pbVar7 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar2 != 0);
            uVar4 = 0;
LAB_0072a505:
            if (uVar4 == 0) {
              piVar19 = (int *)&DAT_00c71640;
              if ((int *)puVar13[1] != (int *)0x0) {
                piVar19 = (int *)puVar13[1];
              }
              pcVar18 = (char *)0x72a51d;
              dVar16 = atof((char *)piVar19);
              puStack_10114 = (undefined4 *)(float)dVar16;
              fStack_64 = (float)puStack_10114 / 255.0;
            }
            else {
              pbVar10 = &DAT_00b69bc4;
              pbVar7 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar7 = pbVar3;
              }
              do {
                bVar2 = *pbVar7;
                bVar15 = bVar2 < *pbVar10;
                if (bVar2 != *pbVar10) {
LAB_0072a566:
                  uVar4 = -(uint)bVar15 | 1;
                  goto LAB_0072a56b;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar15 = bVar2 < pbVar10[1];
                if (bVar2 != pbVar10[1]) goto LAB_0072a566;
                pbVar7 = pbVar7 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar2 != 0);
              uVar4 = 0;
LAB_0072a56b:
              if (uVar4 == 0) {
                piVar19 = (int *)&DAT_00c71640;
                if ((int *)puVar13[1] != (int *)0x0) {
                  piVar19 = (int *)puVar13[1];
                }
                pcVar18 = (char *)0x72a583;
                dVar16 = atof((char *)piVar19);
                puStack_10114 = (undefined4 *)(float)dVar16;
                fStack_60 = (float)puStack_10114 / 255.0;
              }
              else {
                pbVar10 = &DAT_00b656e8;
                pbVar7 = &DAT_00c71640;
                if (pbVar3 != (byte *)0x0) {
                  pbVar7 = pbVar3;
                }
                do {
                  bVar2 = *pbVar7;
                  bVar15 = bVar2 < *pbVar10;
                  if (bVar2 != *pbVar10) {
LAB_0072a5d0:
                    uVar4 = -(uint)bVar15 | 1;
                    goto LAB_0072a5d5;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar7[1];
                  bVar15 = bVar2 < pbVar10[1];
                  if (bVar2 != pbVar10[1]) goto LAB_0072a5d0;
                  pbVar7 = pbVar7 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar2 != 0);
                uVar4 = 0;
LAB_0072a5d5:
                if (uVar4 == 0) {
                  piVar19 = (int *)&DAT_00c71640;
                  if ((int *)puVar13[1] != (int *)0x0) {
                    piVar19 = (int *)puVar13[1];
                  }
                  pcVar18 = (char *)0x72a5ed;
                  dVar16 = atof((char *)piVar19);
                  puStack_10114 = (undefined4 *)(float)dVar16;
                  fStack_5c = (float)puStack_10114 / 255.0;
                }
                else {
                  pbVar10 = &DAT_00b69bc0;
                  pbVar7 = &DAT_00c71640;
                  if (pbVar3 != (byte *)0x0) {
                    pbVar7 = pbVar3;
                  }
                  do {
                    bVar2 = *pbVar7;
                    bVar15 = bVar2 < *pbVar10;
                    if (bVar2 != *pbVar10) {
LAB_0072a636:
                      uVar4 = -(uint)bVar15 | 1;
                      goto LAB_0072a63b;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar7[1];
                    bVar15 = bVar2 < pbVar10[1];
                    if (bVar2 != pbVar10[1]) goto LAB_0072a636;
                    pbVar7 = pbVar7 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar2 != 0);
                  uVar4 = 0;
LAB_0072a63b:
                  if (uVar4 == 0) {
                    piVar19 = (int *)&DAT_00c71640;
                    if ((int *)puVar13[1] != (int *)0x0) {
                      piVar19 = (int *)puVar13[1];
                    }
                    pcVar18 = (char *)0x72a653;
                    dVar16 = atof((char *)piVar19);
                    puStack_10114 = (undefined4 *)(float)dVar16;
                    local_58 = (float)puStack_10114 / 255.0;
                  }
                  else {
                    pbVar10 = &DAT_00b69bcc;
                    pbVar7 = &DAT_00c71640;
                    if (pbVar3 != (byte *)0x0) {
                      pbVar7 = pbVar3;
                    }
                    do {
                      bVar2 = *pbVar7;
                      bVar15 = bVar2 < *pbVar10;
                      if (bVar2 != *pbVar10) {
LAB_0072a6a0:
                        uVar4 = -(uint)bVar15 | 1;
                        goto LAB_0072a6a5;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar7[1];
                      bVar15 = bVar2 < pbVar10[1];
                      if (bVar2 != pbVar10[1]) goto LAB_0072a6a0;
                      pbVar7 = pbVar7 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar2 != 0);
                    uVar4 = 0;
LAB_0072a6a5:
                    if (uVar4 == 0) {
                      piVar19 = (int *)&DAT_00c71640;
                      if ((int *)puVar13[1] != (int *)0x0) {
                        piVar19 = (int *)puVar13[1];
                      }
                      pcVar18 = (char *)0x72a6bd;
                      dVar16 = atof((char *)piVar19);
                      puStack_10114 = (undefined4 *)(float)dVar16;
                      fStack_54 = (float)puStack_10114 / 255.0;
                    }
                    else {
                      pbVar10 = &DAT_00b69bc8;
                      pbVar7 = &DAT_00c71640;
                      if (pbVar3 != (byte *)0x0) {
                        pbVar7 = pbVar3;
                      }
                      do {
                        bVar2 = *pbVar7;
                        bVar15 = bVar2 < *pbVar10;
                        if (bVar2 != *pbVar10) {
LAB_0072a706:
                          uVar4 = -(uint)bVar15 | 1;
                          goto LAB_0072a70b;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar7[1];
                        bVar15 = bVar2 < pbVar10[1];
                        if (bVar2 != pbVar10[1]) goto LAB_0072a706;
                        pbVar7 = pbVar7 + 2;
                        pbVar10 = pbVar10 + 2;
                      } while (bVar2 != 0);
                      uVar4 = 0;
LAB_0072a70b:
                      if (uVar4 == 0) {
                        piVar19 = (int *)&DAT_00c71640;
                        if ((int *)puVar13[1] != (int *)0x0) {
                          piVar19 = (int *)puVar13[1];
                        }
                        pcVar18 = (char *)0x72a723;
                        dVar16 = atof((char *)piVar19);
                        puStack_10114 = (undefined4 *)(float)dVar16;
                        fStack_50 = (float)puStack_10114 / 255.0;
                      }
                      else {
                        pbVar10 = &DAT_00b69c40;
                        pbVar7 = &DAT_00c71640;
                        if (pbVar3 != (byte *)0x0) {
                          pbVar7 = pbVar3;
                        }
                        do {
                          bVar2 = *pbVar7;
                          bVar15 = bVar2 < *pbVar10;
                          if (bVar2 != *pbVar10) {
LAB_0072a770:
                            uVar4 = -(uint)bVar15 | 1;
                            goto LAB_0072a775;
                          }
                          if (bVar2 == 0) break;
                          bVar2 = pbVar7[1];
                          bVar15 = bVar2 < pbVar10[1];
                          if (bVar2 != pbVar10[1]) goto LAB_0072a770;
                          pbVar7 = pbVar7 + 2;
                          pbVar10 = pbVar10 + 2;
                        } while (bVar2 != 0);
                        uVar4 = 0;
LAB_0072a775:
                        if (uVar4 == 0) {
                          piVar19 = (int *)&DAT_00c71640;
                          if ((int *)puVar13[1] != (int *)0x0) {
                            piVar19 = (int *)puVar13[1];
                          }
                          pcVar18 = (char *)0x72a78d;
                          dVar16 = atof((char *)piVar19);
                          puStack_10114 = (undefined4 *)(float)dVar16;
                          fStack_4c = (float)puStack_10114 / 255.0;
                        }
                        else {
                          pbVar10 = &DAT_00b69c3c;
                          pbVar7 = &DAT_00c71640;
                          if (pbVar3 != (byte *)0x0) {
                            pbVar7 = pbVar3;
                          }
                          do {
                            bVar2 = *pbVar7;
                            bVar15 = bVar2 < *pbVar10;
                            if (bVar2 != *pbVar10) {
LAB_0072a7d6:
                              uVar4 = -(uint)bVar15 | 1;
                              goto LAB_0072a7db;
                            }
                            if (bVar2 == 0) break;
                            bVar2 = pbVar7[1];
                            bVar15 = bVar2 < pbVar10[1];
                            if (bVar2 != pbVar10[1]) goto LAB_0072a7d6;
                            pbVar7 = pbVar7 + 2;
                            pbVar10 = pbVar10 + 2;
                          } while (bVar2 != 0);
                          uVar4 = 0;
LAB_0072a7db:
                          if (uVar4 == 0) {
                            piVar19 = (int *)&DAT_00c71640;
                            if ((int *)puVar13[1] != (int *)0x0) {
                              piVar19 = (int *)puVar13[1];
                            }
                            pcVar18 = (char *)0x72a7f3;
                            dVar16 = atof((char *)piVar19);
                            puStack_10114 = (undefined4 *)(float)dVar16;
                            local_48 = (float)puStack_10114 / 255.0;
                          }
                          else {
                            pbVar10 = &DAT_00b69c48;
                            pbVar7 = &DAT_00c71640;
                            if (pbVar3 != (byte *)0x0) {
                              pbVar7 = pbVar3;
                            }
                            do {
                              bVar2 = *pbVar7;
                              bVar15 = bVar2 < *pbVar10;
                              if (bVar2 != *pbVar10) {
LAB_0072a840:
                                uVar4 = -(uint)bVar15 | 1;
                                goto LAB_0072a845;
                              }
                              if (bVar2 == 0) break;
                              bVar2 = pbVar7[1];
                              bVar15 = bVar2 < pbVar10[1];
                              if (bVar2 != pbVar10[1]) goto LAB_0072a840;
                              pbVar7 = pbVar7 + 2;
                              pbVar10 = pbVar10 + 2;
                            } while (bVar2 != 0);
                            uVar4 = 0;
LAB_0072a845:
                            if (uVar4 == 0) {
                              piVar19 = (int *)&DAT_00c71640;
                              if ((int *)puVar13[1] != (int *)0x0) {
                                piVar19 = (int *)puVar13[1];
                              }
                              pcVar18 = (char *)0x72a85d;
                              dVar16 = atof((char *)piVar19);
                              puStack_10114 = (undefined4 *)(float)dVar16;
                              fStack_44 = (float)puStack_10114 / 255.0;
                            }
                            else {
                              pbVar10 = &DAT_00b69c44;
                              pbVar7 = &DAT_00c71640;
                              if (pbVar3 != (byte *)0x0) {
                                pbVar7 = pbVar3;
                              }
                              do {
                                bVar2 = *pbVar7;
                                bVar15 = bVar2 < *pbVar10;
                                if (bVar2 != *pbVar10) {
LAB_0072a8a3:
                                  uVar4 = -(uint)bVar15 | 1;
                                  goto LAB_0072a8a8;
                                }
                                if (bVar2 == 0) break;
                                bVar2 = pbVar7[1];
                                bVar15 = bVar2 < pbVar10[1];
                                if (bVar2 != pbVar10[1]) goto LAB_0072a8a3;
                                pbVar7 = pbVar7 + 2;
                                pbVar10 = pbVar10 + 2;
                              } while (bVar2 != 0);
                              uVar4 = 0;
LAB_0072a8a8:
                              if (uVar4 == 0) {
                                piVar19 = (int *)&DAT_00c71640;
                                if ((int *)puVar13[1] != (int *)0x0) {
                                  piVar19 = (int *)puVar13[1];
                                }
                                pcVar18 = (char *)0x72a8c0;
                                dVar16 = atof((char *)piVar19);
                                puStack_10114 = (undefined4 *)(float)dVar16;
                                local_40 = (float)puStack_10114 / 255.0;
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
        if (puVar13[4] == 0) break;
      }
      fStack_10158 = local_58;
      fStack_10154 = fStack_54;
      fStack_10150 = fStack_50;
      fStack_1014c = fStack_4c;
      fStack_10148 = local_68;
      fStack_10144 = fStack_64;
      fStack_10140 = fStack_60;
      fStack_1013c = fStack_5c;
      if (local_70 != 0) {
        FUN_0040cf50(local_80);
        local_88 = local_40;
        local_b0 = fStack_10148;
        fStack_ac = fStack_10144;
        fStack_a8 = fStack_10140;
        fStack_a4 = fStack_1013c;
        local_a0 = fStack_10158;
        fStack_9c = fStack_10154;
        fStack_98 = fStack_10150;
        fStack_94 = fStack_1014c;
        local_90 = local_48;
        fStack_8c = fStack_44;
        local_14._0_1_ = 4;
        pcVar18 = acStack_10160;
        FUN_00731d70(pcVar18,local_c8);
        piVar19 = (int *)0x72a96c;
        FUN_0040d040();
      }
      local_14._0_1_ = 2;
      pcVar14 = atoi_exref;
      if (0xf < local_6c) {
        piVar19 = (int *)(local_6c + 1);
        pcVar18 = local_80[0];
        if ((int *)0xfff < piVar19) {
          pcVar18 = *(char **)(local_80[0] + -4);
          piVar19 = (int *)(local_6c + 0x24);
          if ((char *)0x1f < local_80[0] + (-4 - (int)pcVar18)) goto LAB_0072ac13;
        }
        FUN_00aef15c();
        pcVar14 = atoi_exref;
      }
    }
    else {
      pbVar10 = &DAT_00b69c1c;
      pbVar7 = &DAT_00c71640;
      if (pbVar3 != (byte *)0x0) {
        pbVar7 = pbVar3;
      }
      do {
        bVar2 = *pbVar7;
        bVar15 = bVar2 < *pbVar10;
        if (bVar2 != *pbVar10) {
LAB_0072a9e0:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_0072a9e5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar15 = bVar2 < pbVar10[1];
        if (bVar2 != pbVar10[1]) goto LAB_0072a9e0;
        pbVar10 = pbVar10 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_0072a9e5:
      if ((uVar4 == 0) && (iVar5 = FUN_00413bf0(&DAT_00b1bff0,pcVar18,piVar19), iVar5 != 0)) {
        piVar8 = *(int **)(iVar5 + 4);
        piVar19 = (int *)&DAT_00c71640;
        if (piVar8 != (int *)0x0) {
          piVar19 = piVar8;
        }
        if ((char)*piVar19 == 's') {
          piVar19 = (int *)&DAT_00c71640;
          if (piVar8 != (int *)0x0) {
            piVar19 = piVar8;
          }
          iStack_1011c = (*pcVar14)((char *)((int)piVar19 + 1));
          piVar19 = piStack_1012c;
          iVar5 = *(int *)(piStack_1012c[0x46] + iStack_1011c * 4);
          if (iVar5 != 0) {
            FUN_0040d040();
            FUN_0040d040();
            FUN_00aef15c(iVar5,0x198);
            *(undefined4 *)(piVar19[0x46] + iStack_1011c * 4) = 0;
          }
          puVar13 = (undefined4 *)(piVar19[0x46] + iStack_1011c * 4);
        }
        else {
          piVar19 = (int *)&DAT_00c71640;
          if (piVar8 != (int *)0x0) {
            piVar19 = piVar8;
          }
          pcVar18 = (char *)0x72aa99;
          iStack_1011c = (*pcVar14)();
          if (uStack_10130 != 0) {
            piVar19 = &iStack_1011c;
            pcVar18 = (char *)0x72aabc;
            piVar8 = (int *)FUN_00730ed0(piVar19);
            iStack_1011c = *piVar8;
          }
          if (piStack_1012c[1] - *piStack_1012c >> 2 <= iStack_1011c) {
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(0x10,"Collectible ID out of bounds.\n");
          }
          iVar5 = *(int *)(*piStack_1012c + iStack_1011c * 4);
          pcVar14 = atoi_exref;
          if (iVar5 == 0) goto LAB_0072abab;
          iVar6 = *(int *)(iVar5 + 0xcc);
          puStack_10114 = (undefined4 *)(iVar5 + 0xcc);
          if (iVar6 != 0) {
            FUN_0040d040();
            FUN_0040d040();
            FUN_00aef15c(iVar6,0x198);
            *puStack_10114 = 0;
          }
          *(uint *)(iVar5 + 0xb8) = *(uint *)(iVar5 + 0xb8) | 0x4000000;
          *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar5 + 0xbc);
          puVar13 = puStack_10114;
        }
        iStack_10134 = FUN_00a0f4c0(0x198);
        local_14._0_1_ = 5;
        if (iStack_10134 == 0) {
          pcVar9 = (char *)0x0;
        }
        else {
          pcVar9 = (char *)FUN_007227d0();
        }
        piVar19 = &iStack_10128;
        local_14._0_1_ = 2;
        pcVar18 = pcVar9;
        FUN_00728cc0();
        *puVar13 = pcVar9;
        pcVar14 = atoi_exref;
      }
    }
LAB_0072abab:
  }
  FUN_00731820(&iStack_10128,*(undefined4 *)(iStack_10128 + 4));
  FUN_00aef15c(iStack_10128,0x54);
  local_14._0_1_ = 0;
  if (0xf < local_28) {
    uVar11 = local_28 + 1;
    uVar4 = local_3c;
    if (0xfff < uVar11) {
      uVar4 = *(uint *)(local_3c - 4);
      uVar11 = local_28 + 0x24;
      if (0x1f < (local_3c - uVar4) - 4) {
LAB_0072ac13:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar4,uVar11);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffff00;
  local_14 = 6;
  FUN_00414730();
  if (DAT_00c7de78 == 0) {
    puVar12 = &DAT_00c7f618;
  }
  else {
    puVar12 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (iStack_10120 != 0) {
    uVar11 = *(uint *)(iStack_10120 + -4);
    uVar4 = *puVar12;
    *puVar12 = *puVar12 - uVar11;
    puVar12[1] = puVar12[1] - (uint)(uVar4 < uVar11);
    free((uint *)(iStack_10120 + -4));
  }
  ExceptionList = local_1c;
  return 1;
}


