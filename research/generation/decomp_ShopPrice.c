
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00725570(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte ****ppppbVar12;
  byte *pbVar13;
  undefined4 ****ppppuVar14;
  int *piVar15;
  char ****ppppcVar16;
  void *pvVar17;
  uint uVar18;
  byte *pbVar19;
  char *pcVar20;
  byte *pbVar21;
  char ****ppppcVar22;
  undefined1 *puVar23;
  char *pcVar24;
  byte *pbVar25;
  size_t sVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined4 uVar30;
  int iStack_10110;
  int *piStack_10104;
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  int local_90;
  uint uStack_8c;
  int local_88 [5];
  uint local_74;
  undefined4 ***local_70 [4];
  int local_60;
  uint local_5c;
  byte ***local_58 [4];
  uint local_48;
  uint local_44;
  char ***local_40 [2];
  int local_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd080;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar18 = -(uint)(param_3 != 0) & param_3 + 0xecU;
  local_24 = uVar7;
  if (uVar18 == 0) {
    uVar27 = 0;
    iVar9 = *param_1;
    puStack_20 = &stack0xfffffffc;
    puVar23 = &stack0xfffffffc;
    if (param_1[1] - iVar9 >> 2 != 0) {
      do {
        iVar9 = *(int *)(uVar27 * 4 + iVar9);
        if (iVar9 != 0) {
          FUN_00722c10(uVar7);
          FUN_00aef15c(iVar9,0xe8);
        }
        iVar9 = uVar27 * 4;
        uVar27 = uVar27 + 1;
        *(undefined4 *)(*param_1 + iVar9) = 0;
        iVar9 = *param_1;
        puVar23 = puStack_20;
      } while (uVar27 < (uint)(param_1[1] - iVar9 >> 2));
    }
    puStack_20 = puVar23;
    piVar8 = param_1 + 3;
    iVar9 = *piVar8;
    uVar27 = 0;
    if (param_1[4] - iVar9 >> 2 != 0) {
      do {
        iVar9 = *(int *)(uVar27 * 4 + iVar9);
        if (iVar9 != 0) {
          FUN_00722c10(uVar7);
          FUN_00aef15c(iVar9,0xe8);
        }
        iVar9 = uVar27 * 4;
        uVar27 = uVar27 + 1;
        *(undefined4 *)(*piVar8 + iVar9) = 0;
        iVar9 = *piVar8;
      } while (uVar27 < (uint)(param_1[4] - iVar9 >> 2));
    }
    iVar9 = param_1[0xf];
    FUN_004235c0(param_1 + 0xf,*(undefined4 *)(iVar9 + 4));
    *(int *)(iVar9 + 4) = iVar9;
    *(int *)iVar9 = iVar9;
    *(int *)(iVar9 + 8) = iVar9;
    param_1[0x10] = 0;
    FUN_007310e0(0x2dd);
    FUN_007310e0(0xbe);
    uVar7 = 0;
    iVar9 = param_1[0x46];
    if (param_1[0x47] - iVar9 >> 2 != 0) {
      do {
        iVar9 = *(int *)(uVar7 * 4 + iVar9);
        if (iVar9 != 0) {
          FUN_0040d040();
          FUN_0040d040();
          FUN_00aef15c(iVar9,0x198);
        }
        iVar9 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(undefined4 *)(param_1[0x46] + iVar9) = 0;
        iVar9 = param_1[0x46];
      } while (uVar7 < (uint)(param_1[0x47] - iVar9 >> 2));
    }
    iVar9 = param_1[0x49];
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (param_1 + 0x49,*(undefined4 *)(iVar9 + 4));
    *(int *)(iVar9 + 4) = iVar9;
    *(int *)iVar9 = iVar9;
    *(int *)(iVar9 + 8) = iVar9;
    param_1[0x4a] = 0;
  }
  piVar8 = param_1 + 0x21;
  iStack_10110 = 0x20;
  do {
    iVar9 = *piVar8;
    if (iVar9 != 0) {
      FID_conflict__Tidy();
      FUN_00aef15c(iVar9,0xc);
      *piVar8 = 0;
    }
    piVar8 = piVar8 + 1;
    iStack_10110 = iStack_10110 + -1;
  } while (iStack_10110 != 0);
  piVar8 = (int *)FUN_00a178d0(param_2,0);
  if (piVar8 == (int *)0x0) {
    uVar30 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))();
    iVar10 = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iVar10,1,iVar9);
    *(undefined1 *)(iVar10 + iVar9) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar30 = 0x72585e;
    FUN_004155d0(iVar10);
    iVar9 = FUN_00413c70(&DAT_00b66fc8,uVar30,iVar10);
    if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"Could not find root node \'items\' in %s\n",param_2);
    }
    iVar11 = FUN_00413bf0("version",uVar30,iVar10);
    pbVar19 = &DAT_00b63104;
    pbVar25 = *(byte **)(iVar11 + 4);
    pbVar13 = &DAT_00c71640;
    pbVar21 = &DAT_00c71640;
    if (pbVar25 != (byte *)0x0) {
      pbVar13 = pbVar25;
      pbVar21 = pbVar25;
    }
    do {
      bVar1 = *pbVar13;
      bVar28 = bVar1 < *pbVar19;
      if (bVar1 != *pbVar19) {
LAB_007258d0:
        uVar7 = -(uint)bVar28 | 1;
        goto LAB_007258d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar13[1];
      bVar28 = bVar1 < pbVar19[1];
      if (bVar1 != pbVar19[1]) goto LAB_007258d0;
      pbVar19 = pbVar19 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_007258d5:
    if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"Invalid version %s for %s\n",pbVar21,param_2);
    }
    iVar10 = FUN_00413bf0(&DAT_00b6987c,uVar30,iVar10);
    local_60 = 0;
    local_5c = 0xf;
    local_70[0] = (undefined4 ****)0x0;
    pcVar24 = &DAT_00c71640;
    if (*(char **)(iVar10 + 4) != (char *)0x0) {
      pcVar24 = *(char **)(iVar10 + 4);
    }
    pcVar20 = pcVar24;
    do {
      cVar2 = *pcVar20;
      pcVar20 = pcVar20 + 1;
    } while (cVar2 != '\0');
    iVar10 = (int)pcVar20 - (int)(pcVar24 + 1);
    FUN_0040ccd0(pcVar24,iVar10);
    local_14._0_1_ = 1;
    if ((param_3 != 0) && (iVar10 = FUN_00413bf0("deathanm2",pcVar24,iVar10), iVar10 != 0)) {
      local_48 = 0;
      pcVar24 = &DAT_00c71640;
      if (*(char **)(iVar10 + 4) != (char *)0x0) {
        pcVar24 = *(char **)(iVar10 + 4);
      }
      local_44 = 0xf;
      local_58[0] = (byte ***)0x0;
      pcVar20 = pcVar24;
      do {
        cVar2 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
      local_14._0_1_ = 2;
      FUN_008f9e50(0xb,local_58);
      local_14._0_1_ = 1;
      if (0xf < local_44) {
        uVar7 = local_44 + 1;
        ppppbVar12 = (byte ****)local_58[0];
        if (0xfff < uVar7) {
          ppppbVar12 = (byte ****)local_58[0][-1];
          uVar7 = local_44 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_58[0] + (-4 - (int)ppppbVar12))) goto LAB_007273ca;
        }
        FUN_00aef15c(ppppbVar12,uVar7);
      }
    }
    for (puVar3 = *(undefined4 **)(iVar9 + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[0xb]) {
      iVar9 = FUN_00a0f4c0(0xe8);
      if (iVar9 == 0) {
        piStack_10104 = (int *)0x0;
      }
      else {
        piStack_10104 = (int *)FUN_00722a80();
      }
      local_48 = 0;
      pcVar24 = &DAT_00c71640;
      if ((char *)*puVar3 != (char *)0x0) {
        pcVar24 = (char *)*puVar3;
      }
      local_44 = 0xf;
      local_58[0] = (byte ***)0x0;
      pcVar20 = pcVar24;
      do {
        cVar2 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
      local_14._0_1_ = 3;
      pcVar24 = "passive";
      ppppbVar12 = local_58;
      if (0xf < local_44) {
        ppppbVar12 = (byte ****)local_58[0];
      }
      uVar7 = local_48;
      uVar27 = local_48;
      if (7 < local_48) {
        uVar7 = 7;
        uVar27 = uVar7;
      }
      while (uVar5 = uVar7 - 4, 3 < uVar7) {
        if (*ppppbVar12 != *(byte ****)pcVar24) goto LAB_00725ac6;
        ppppbVar12 = ppppbVar12 + 1;
        pcVar24 = pcVar24 + 4;
        uVar7 = uVar5;
      }
      if (uVar5 == 0xfffffffc) {
LAB_00725afa:
        uVar7 = 0;
      }
      else {
LAB_00725ac6:
        bVar28 = *(byte *)ppppbVar12 < (byte)*pcVar24;
        if ((*(byte *)ppppbVar12 == *pcVar24) &&
           ((uVar5 == 0xfffffffd ||
            ((bVar28 = *(byte *)((int)ppppbVar12 + 1) < (byte)pcVar24[1],
             *(byte *)((int)ppppbVar12 + 1) == pcVar24[1] &&
             ((uVar5 == 0xfffffffe ||
              ((bVar28 = *(byte *)((int)ppppbVar12 + 2) < (byte)pcVar24[2],
               *(byte *)((int)ppppbVar12 + 2) == pcVar24[2] &&
               ((uVar5 == 0xffffffff ||
                (bVar28 = *(byte *)((int)ppppbVar12 + 3) < (byte)pcVar24[3],
                *(byte *)((int)ppppbVar12 + 3) == pcVar24[3])))))))))))) goto LAB_00725afa;
        uVar7 = -(uint)bVar28 | 1;
      }
      if (((uVar7 == 0) && (6 < local_48)) && (local_48 < 8)) {
        *piStack_10104 = 1;
      }
      else {
        pcVar24 = "trinket";
        ppppbVar12 = local_58;
        if (0xf < local_44) {
          ppppbVar12 = (byte ****)local_58[0];
        }
        while (uVar7 = uVar27 - 4, 3 < uVar27) {
          if (*ppppbVar12 != *(byte ****)pcVar24) goto LAB_00725b46;
          pcVar24 = pcVar24 + 4;
          ppppbVar12 = ppppbVar12 + 1;
          uVar27 = uVar7;
        }
        if (uVar7 == 0xfffffffc) {
LAB_00725b7a:
          uVar7 = 0;
        }
        else {
LAB_00725b46:
          bVar28 = *(byte *)ppppbVar12 < (byte)*pcVar24;
          if ((*(byte *)ppppbVar12 == *pcVar24) &&
             ((uVar7 == 0xfffffffd ||
              ((bVar28 = *(byte *)((int)ppppbVar12 + 1) < (byte)pcVar24[1],
               *(byte *)((int)ppppbVar12 + 1) == pcVar24[1] &&
               ((uVar7 == 0xfffffffe ||
                ((bVar28 = *(byte *)((int)ppppbVar12 + 2) < (byte)pcVar24[2],
                 *(byte *)((int)ppppbVar12 + 2) == pcVar24[2] &&
                 ((uVar7 == 0xffffffff ||
                  (bVar28 = *(byte *)((int)ppppbVar12 + 3) < (byte)pcVar24[3],
                  *(byte *)((int)ppppbVar12 + 3) == pcVar24[3])))))))))))) goto LAB_00725b7a;
          uVar7 = -(uint)bVar28 | 1;
        }
        if (((uVar7 == 0) && (6 < local_48)) && (local_48 < 8)) {
          *piStack_10104 = 2;
        }
        else {
          ppppbVar12 = local_58;
          if (0xf < local_44) {
            ppppbVar12 = (byte ****)local_58[0];
          }
          pcVar24 = "active";
          uVar7 = local_48;
          if (6 < local_48) {
            uVar7 = 6;
          }
          while (uVar27 = uVar7 - 4, 3 < uVar7) {
            if (*ppppbVar12 != *(byte ****)pcVar24) goto LAB_00725bd6;
            ppppbVar12 = ppppbVar12 + 1;
            pcVar24 = pcVar24 + 4;
            uVar7 = uVar27;
          }
          if (uVar27 == 0xfffffffc) {
LAB_00725c0a:
            uVar7 = 0;
          }
          else {
LAB_00725bd6:
            bVar28 = *(byte *)ppppbVar12 < (byte)*pcVar24;
            if ((*(byte *)ppppbVar12 == *pcVar24) &&
               ((uVar27 == 0xfffffffd ||
                ((bVar28 = *(byte *)((int)ppppbVar12 + 1) < (byte)pcVar24[1],
                 *(byte *)((int)ppppbVar12 + 1) == pcVar24[1] &&
                 ((uVar27 == 0xfffffffe ||
                  ((bVar28 = *(byte *)((int)ppppbVar12 + 2) < (byte)pcVar24[2],
                   *(byte *)((int)ppppbVar12 + 2) == pcVar24[2] &&
                   ((uVar27 == 0xffffffff ||
                    (bVar28 = *(byte *)((int)ppppbVar12 + 3) < (byte)pcVar24[3],
                    *(byte *)((int)ppppbVar12 + 3) == pcVar24[3])))))))))))) goto LAB_00725c0a;
            uVar7 = -(uint)bVar28 | 1;
          }
          if (((uVar7 == 0) && (5 < local_48)) && (local_48 < 7)) {
            *piStack_10104 = 3;
            *(undefined1 *)((int)piStack_10104 + 0xb2) = 0;
            *(undefined1 *)((int)piStack_10104 + 0xb5) = 0;
          }
          else {
            ppppbVar12 = local_58;
            if (0xf < local_44) {
              ppppbVar12 = (byte ****)local_58[0];
            }
            pcVar24 = "familiar";
            uVar7 = local_48;
            if (8 < local_48) {
              uVar7 = 8;
            }
            while (uVar27 = uVar7 - 4, 3 < uVar7) {
              if (*ppppbVar12 != *(byte ****)pcVar24) goto LAB_00725c6c;
              ppppbVar12 = ppppbVar12 + 1;
              pcVar24 = pcVar24 + 4;
              uVar7 = uVar27;
            }
            if (uVar27 == 0xfffffffc) {
LAB_00725ca0:
              uVar7 = 0;
            }
            else {
LAB_00725c6c:
              bVar28 = *(byte *)ppppbVar12 < (byte)*pcVar24;
              if ((*(byte *)ppppbVar12 == *pcVar24) &&
                 ((uVar27 == 0xfffffffd ||
                  ((bVar28 = *(byte *)((int)ppppbVar12 + 1) < (byte)pcVar24[1],
                   *(byte *)((int)ppppbVar12 + 1) == pcVar24[1] &&
                   ((uVar27 == 0xfffffffe ||
                    ((bVar28 = *(byte *)((int)ppppbVar12 + 2) < (byte)pcVar24[2],
                     *(byte *)((int)ppppbVar12 + 2) == pcVar24[2] &&
                     ((uVar27 == 0xffffffff ||
                      (bVar28 = *(byte *)((int)ppppbVar12 + 3) < (byte)pcVar24[3],
                      *(byte *)((int)ppppbVar12 + 3) == pcVar24[3])))))))))))) goto LAB_00725ca0;
              uVar7 = -(uint)bVar28 | 1;
            }
            if (((uVar7 == 0) && (7 < local_48)) && (local_48 < 9)) {
              piStack_10104[0x15] = piStack_10104[0x15] | 0x200;
              *piStack_10104 = 4;
            }
            else {
              ppppbVar12 = local_58;
              if (0xf < local_44) {
                ppppbVar12 = (byte ****)local_58[0];
              }
              pbVar25 = (byte *)&DAT_00b6982c;
              uVar7 = local_48;
              if (4 < local_48) {
                uVar7 = 4;
              }
              while (uVar27 = uVar7 - 4, 3 < uVar7) {
                if (*ppppbVar12 != *(byte ****)pbVar25) goto LAB_00725cfc;
                ppppbVar12 = ppppbVar12 + 1;
                pbVar25 = pbVar25 + 4;
                uVar7 = uVar27;
              }
              if (uVar27 == 0xfffffffc) {
LAB_00725d30:
                uVar7 = 0;
              }
              else {
LAB_00725cfc:
                bVar28 = *(byte *)ppppbVar12 < *pbVar25;
                if ((*(byte *)ppppbVar12 == *pbVar25) &&
                   ((uVar27 == 0xfffffffd ||
                    ((bVar28 = *(byte *)((int)ppppbVar12 + 1) < pbVar25[1],
                     *(byte *)((int)ppppbVar12 + 1) == pbVar25[1] &&
                     ((uVar27 == 0xfffffffe ||
                      ((bVar28 = *(byte *)((int)ppppbVar12 + 2) < pbVar25[2],
                       *(byte *)((int)ppppbVar12 + 2) == pbVar25[2] &&
                       ((uVar27 == 0xffffffff ||
                        (bVar28 = *(byte *)((int)ppppbVar12 + 3) < pbVar25[3],
                        *(byte *)((int)ppppbVar12 + 3) == pbVar25[3])))))))))))) goto LAB_00725d30;
                uVar7 = -(uint)bVar28 | 1;
              }
              if (((uVar7 != 0) || (local_48 < 4)) || (4 < local_48)) {
                ppppbVar12 = local_58;
                if (0xf < local_44) {
                  ppppbVar12 = (byte ****)local_58[0];
                }
                    /* WARNING: Subroutine does not return */
                FUN_00a112c0(0x10,"ItemConfig: unknown item type: %s\n",ppppbVar12);
              }
              *piStack_10104 = 0;
            }
          }
        }
      }
      piStack_10104[0x14] = -1;
      for (puVar4 = (undefined4 *)puVar3[8]; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[6]) {
        pbVar25 = (byte *)*puVar4;
        pbVar21 = &DAT_00b1bff0;
        pbVar13 = &DAT_00c71640;
        if (pbVar25 != (byte *)0x0) {
          pbVar13 = pbVar25;
        }
        do {
          bVar1 = *pbVar13;
          bVar28 = bVar1 < *pbVar21;
          if (bVar1 != *pbVar21) {
LAB_00725db7:
            uVar7 = -(uint)bVar28 | 1;
            goto LAB_00725dbc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar13[1];
          bVar28 = bVar1 < pbVar21[1];
          if (bVar1 != pbVar21[1]) goto LAB_00725db7;
          pbVar13 = pbVar13 + 2;
          pbVar21 = pbVar21 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_00725dbc:
        if (uVar7 == 0) {
          pcVar24 = &DAT_00c71640;
          if ((char *)puVar4[1] != (char *)0x0) {
            pcVar24 = (char *)puVar4[1];
          }
          iVar9 = atoi(pcVar24);
          piStack_10104[1] = iVar9;
        }
        else {
          pbVar21 = &DAT_00b1c13c;
          pbVar13 = &DAT_00c71640;
          if (pbVar25 != (byte *)0x0) {
            pbVar13 = pbVar25;
          }
          do {
            bVar1 = *pbVar13;
            bVar28 = bVar1 < *pbVar21;
            if (bVar1 != *pbVar21) {
LAB_00725e14:
              uVar7 = -(uint)bVar28 | 1;
              goto LAB_00725e19;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar13[1];
            bVar28 = bVar1 < pbVar21[1];
            if (bVar1 != pbVar21[1]) goto LAB_00725e14;
            pbVar13 = pbVar13 + 2;
            pbVar21 = pbVar21 + 2;
          } while (bVar1 != 0);
          uVar7 = 0;
LAB_00725e19:
          if (uVar7 == 0) {
            pcVar24 = &DAT_00c71640;
            if ((char *)puVar4[1] != (char *)0x0) {
              pcVar24 = (char *)puVar4[1];
            }
            pcVar20 = pcVar24;
            do {
              cVar2 = *pcVar20;
              pcVar20 = pcVar20 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
          }
          else {
            pcVar24 = "description";
            pbVar13 = &DAT_00c71640;
            if (pbVar25 != (byte *)0x0) {
              pbVar13 = pbVar25;
            }
            do {
              bVar1 = *pbVar13;
              bVar28 = bVar1 < (byte)*pcVar24;
              if (bVar1 != *pcVar24) {
LAB_00725e80:
                uVar7 = -(uint)bVar28 | 1;
                goto LAB_00725e85;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar13[1];
              bVar28 = bVar1 < (byte)pcVar24[1];
              if (bVar1 != pcVar24[1]) goto LAB_00725e80;
              pbVar13 = pbVar13 + 2;
              pcVar24 = pcVar24 + 2;
            } while (bVar1 != 0);
            uVar7 = 0;
LAB_00725e85:
            if (uVar7 == 0) {
              pcVar24 = &DAT_00c71640;
              if ((char *)puVar4[1] != (char *)0x0) {
                pcVar24 = (char *)puVar4[1];
              }
              pcVar20 = pcVar24;
              do {
                cVar2 = *pcVar20;
                pcVar20 = pcVar20 + 1;
              } while (cVar2 != '\0');
              FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
            }
            else {
              pbVar21 = &DAT_00b66fec;
              pbVar13 = &DAT_00c71640;
              if (pbVar25 != (byte *)0x0) {
                pbVar13 = pbVar25;
              }
              do {
                bVar1 = *pbVar13;
                bVar28 = bVar1 < *pbVar21;
                if (bVar1 != *pbVar21) {
LAB_00725ee8:
                  uVar7 = -(uint)bVar28 | 1;
                  goto LAB_00725eed;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar13[1];
                bVar28 = bVar1 < pbVar21[1];
                if (bVar1 != pbVar21[1]) goto LAB_00725ee8;
                pbVar13 = pbVar13 + 2;
                pbVar21 = pbVar21 + 2;
              } while (bVar1 != 0);
              uVar7 = 0;
LAB_00725eed:
              if (uVar7 == 0) {
                pcVar24 = (char *)puVar4[1];
                if (*piStack_10104 == 2) {
                  pcVar20 = &DAT_00c71640;
                  if (pcVar24 != (char *)0x0) {
                    pcVar20 = pcVar24;
                  }
                  if (0x7fffffffU - local_60 < 9) {
LAB_00727429:
                    /* WARNING: Subroutine does not return */
                    FUN_0040ccc0();
                  }
                  ppppuVar14 = local_70;
                  if (0xf < local_5c) {
                    ppppuVar14 = (undefined4 ****)local_70[0];
                  }
                  FUN_00421680(uVar18,local_60,ppppuVar14,local_60,"trinkets/",9);
                  local_14._0_1_ = 4;
                  pcVar24 = pcVar20;
                  do {
                    cVar2 = *pcVar24;
                    pcVar24 = pcVar24 + 1;
                  } while (cVar2 != '\0');
                  piVar8 = (int *)FUN_004997f0(pcVar20,(int)pcVar24 - (int)(pcVar20 + 1));
                  local_a0 = *piVar8;
                  iStack_9c = piVar8[1];
                  iStack_98 = piVar8[2];
                  uStack_94 = piVar8[3];
                  iVar9 = piVar8[4];
                  uVar7 = piVar8[5];
                  piVar8[4] = 0;
                  piVar8[5] = 0xf;
                  *(undefined1 *)piVar8 = 0;
                  local_90 = iVar9;
                  uStack_8c = uVar7;
                  local_38 = local_a0;
                  iStack_34 = iStack_9c;
                  iStack_30 = iStack_98;
                  uStack_2c = uStack_94;
                  if (piStack_10104 + 0xe == &local_a0) {
                    if (0xf < uVar7) {
                      uVar27 = uVar7 + 1;
                      iVar9 = local_a0;
                      if (0xfff < uVar27) {
                        iVar9 = *(int *)(local_a0 + -4);
                        uVar27 = uVar7 + 0x24;
                        if (0x1f < (local_a0 - iVar9) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar9,uVar27);
                    }
                  }
                  else {
                    FUN_0040d040();
                    piStack_10104[0xe] = local_38;
                    piStack_10104[0xf] = iStack_34;
                    piStack_10104[0x10] = iStack_30;
                    piStack_10104[0x11] = uStack_2c;
                    piStack_10104[0x12] = iVar9;
                    piStack_10104[0x13] = uVar7;
                  }
                  local_14._0_1_ = 3;
                  if (0xf < local_74) {
                    uVar7 = local_74 + 1;
                    iVar9 = local_88[0];
                    if (0xfff < uVar7) {
                      iVar9 = *(int *)(local_88[0] + -4);
                      uVar7 = local_74 + 0x24;
                      if (0x1f < (local_88[0] - iVar9) - 4U) goto LAB_007273ca;
                    }
                    FUN_00aef15c(iVar9,uVar7);
                  }
                }
                else {
                  pcVar20 = &DAT_00c71640;
                  if (pcVar24 != (char *)0x0) {
                    pcVar20 = pcVar24;
                  }
                  if (0x7fffffffU - local_60 < 0xd) goto LAB_00727429;
                  ppppuVar14 = local_70;
                  if (0xf < local_5c) {
                    ppppuVar14 = (undefined4 ****)local_70[0];
                  }
                  FUN_00421680(uVar18,local_60,ppppuVar14,local_60,"collectibles/",0xd);
                  local_14._0_1_ = 5;
                  pcVar24 = pcVar20;
                  do {
                    cVar2 = *pcVar24;
                    pcVar24 = pcVar24 + 1;
                  } while (cVar2 != '\0');
                  piVar15 = (int *)FUN_004997f0(pcVar20,(int)pcVar24 - (int)(pcVar20 + 1));
                  piVar8 = piStack_10104 + 0xe;
                  local_b8 = *piVar15;
                  iStack_b4 = piVar15[1];
                  iStack_b0 = piVar15[2];
                  uStack_ac = piVar15[3];
                  uVar29 = *(undefined8 *)(piVar15 + 4);
                  piVar15[4] = 0;
                  piVar15[5] = 0xf;
                  *(undefined1 *)piVar15 = 0;
                  local_a8 = uVar29;
                  local_38 = local_b8;
                  iStack_34 = iStack_b4;
                  iStack_30 = iStack_b0;
                  uStack_2c = uStack_ac;
                  if (piVar8 == &local_b8) {
                    local_a8._4_4_ = (uint)((ulonglong)uVar29 >> 0x20);
                    if (0xf < local_a8._4_4_) {
                      uVar7 = local_a8._4_4_ + 1;
                      iVar9 = local_b8;
                      if (0xfff < uVar7) {
                        iVar9 = *(int *)(local_b8 + -4);
                        uVar7 = local_a8._4_4_ + 0x24;
                        if (0x1f < (local_b8 - iVar9) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar9,uVar7);
                      uVar29 = local_a8;
                    }
                  }
                  else {
                    uVar7 = piStack_10104[0x13];
                    if (0xf < uVar7) {
                      iVar9 = *piVar8;
                      uVar27 = uVar7 + 1;
                      iVar10 = iVar9;
                      if (0xfff < uVar27) {
                        iVar10 = *(int *)(iVar9 + -4);
                        uVar27 = uVar7 + 0x24;
                        if (0x1f < (iVar9 - iVar10) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar10,uVar27);
                    }
                    piStack_10104[0x12] = 0;
                    piStack_10104[0x13] = 0xf;
                    *piVar8 = local_38;
                    piStack_10104[0xf] = iStack_34;
                    piStack_10104[0x10] = iStack_30;
                    piStack_10104[0x11] = uStack_2c;
                    *(undefined8 *)(piStack_10104 + 0x12) = uVar29;
                    uVar29 = local_a8;
                  }
                  local_a8 = uVar29;
                  local_14._0_1_ = 3;
                  if (0xf < local_74) {
                    uVar7 = local_74 + 1;
                    iVar9 = local_88[0];
                    if (0xfff < uVar7) {
                      iVar9 = *(int *)(local_88[0] + -4);
                      uVar7 = local_74 + 0x24;
                      if (0x1f < (local_88[0] - iVar9) - 4U) goto LAB_007273ca;
                    }
                    FUN_00aef15c(iVar9,uVar7);
                  }
                }
              }
              else {
                pcVar24 = "achievement";
                pbVar13 = &DAT_00c71640;
                if (pbVar25 != (byte *)0x0) {
                  pbVar13 = pbVar25;
                }
                do {
                  bVar1 = *pbVar13;
                  bVar28 = bVar1 < (byte)*pcVar24;
                  if (bVar1 != *pcVar24) {
LAB_007261f0:
                    uVar7 = -(uint)bVar28 | 1;
                    goto LAB_007261f5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar13[1];
                  bVar28 = bVar1 < (byte)pcVar24[1];
                  if (bVar1 != pcVar24[1]) goto LAB_007261f0;
                  pbVar13 = pbVar13 + 2;
                  pcVar24 = pcVar24 + 2;
                } while (bVar1 != 0);
                uVar7 = 0;
LAB_007261f5:
                if (uVar7 == 0) {
                  pcVar24 = &DAT_00c71640;
                  if ((char *)puVar4[1] != (char *)0x0) {
                    pcVar24 = (char *)puVar4[1];
                  }
                  iVar9 = atoi(pcVar24);
                  piStack_10104[0x14] = iVar9;
                }
                else {
                  pcVar24 = "cache";
                  pbVar13 = &DAT_00c71640;
                  if (pbVar25 != (byte *)0x0) {
                    pbVar13 = pbVar25;
                  }
                  do {
                    bVar1 = *pbVar13;
                    bVar28 = bVar1 < (byte)*pcVar24;
                    if (bVar1 != *pcVar24) {
LAB_00726250:
                      uVar7 = -(uint)bVar28 | 1;
                      goto LAB_00726255;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar13[1];
                    bVar28 = bVar1 < (byte)pcVar24[1];
                    if (bVar1 != pcVar24[1]) goto LAB_00726250;
                    pbVar13 = pbVar13 + 2;
                    pcVar24 = pcVar24 + 2;
                  } while (bVar1 != 0);
                  uVar7 = 0;
LAB_00726255:
                  if (uVar7 == 0) {
                    iStack_30 = 0;
                    uStack_2c = 0xf;
                    local_40[0] = (char ***)0x0;
                    pcVar24 = &DAT_00c71640;
                    if ((char *)puVar4[1] != (char *)0x0) {
                      pcVar24 = (char *)puVar4[1];
                    }
                    pcVar20 = pcVar24;
                    do {
                      cVar2 = *pcVar20;
                      pcVar20 = pcVar20 + 1;
                    } while (cVar2 != '\0');
                    FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
                    local_14._0_1_ = 6;
                    uVar7 = FUN_00723f20();
                    piStack_10104[0x15] = piStack_10104[0x15] | uVar7;
                    local_14._0_1_ = 3;
                    if (0xf < uStack_2c) {
                      uVar7 = uStack_2c + 1;
                      ppppcVar22 = (char ****)local_40[0];
                      if (0xfff < uVar7) {
                        ppppcVar22 = (char ****)local_40[0][-1];
                        uVar7 = uStack_2c + 0x24;
                        if ((char *)0x1f < (char *)((int)local_40[0] + (-4 - (int)ppppcVar22)))
                        goto LAB_007273ca;
                      }
                      FUN_00aef15c(ppppcVar22,uVar7);
                    }
                  }
                  else {
                    pcVar24 = "maxhearts";
                    pbVar13 = &DAT_00c71640;
                    if (pbVar25 != (byte *)0x0) {
                      pbVar13 = pbVar25;
                    }
                    do {
                      bVar1 = *pbVar13;
                      bVar28 = bVar1 < (byte)*pcVar24;
                      if (bVar1 != *pcVar24) {
LAB_00726322:
                        uVar7 = -(uint)bVar28 | 1;
                        goto LAB_00726327;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar13[1];
                      bVar28 = bVar1 < (byte)pcVar24[1];
                      if (bVar1 != pcVar24[1]) goto LAB_00726322;
                      pbVar13 = pbVar13 + 2;
                      pcVar24 = pcVar24 + 2;
                    } while (bVar1 != 0);
                    uVar7 = 0;
LAB_00726327:
                    if (uVar7 == 0) {
                      pcVar24 = &DAT_00c71640;
                      if ((char *)puVar4[1] != (char *)0x0) {
                        pcVar24 = (char *)puVar4[1];
                      }
                      iVar9 = atoi(pcVar24);
                      piStack_10104[0x16] = iVar9;
                    }
                    else {
                      pcVar24 = "hearts";
                      pbVar13 = &DAT_00c71640;
                      if (pbVar25 != (byte *)0x0) {
                        pbVar13 = pbVar25;
                      }
                      do {
                        bVar1 = *pbVar13;
                        bVar28 = bVar1 < (byte)*pcVar24;
                        if (bVar1 != *pcVar24) {
LAB_00726380:
                          uVar7 = -(uint)bVar28 | 1;
                          goto LAB_00726385;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar13[1];
                        bVar28 = bVar1 < (byte)pcVar24[1];
                        if (bVar1 != pcVar24[1]) goto LAB_00726380;
                        pbVar13 = pbVar13 + 2;
                        pcVar24 = pcVar24 + 2;
                      } while (bVar1 != 0);
                      uVar7 = 0;
LAB_00726385:
                      if (uVar7 == 0) {
                        pcVar24 = &DAT_00c71640;
                        if ((char *)puVar4[1] != (char *)0x0) {
                          pcVar24 = (char *)puVar4[1];
                        }
                        iVar9 = atoi(pcVar24);
                        piStack_10104[0x17] = iVar9;
                      }
                      else {
                        pcVar24 = "soulhearts";
                        pbVar13 = &DAT_00c71640;
                        if (pbVar25 != (byte *)0x0) {
                          pbVar13 = pbVar25;
                        }
                        do {
                          bVar1 = *pbVar13;
                          bVar28 = bVar1 < (byte)*pcVar24;
                          if (bVar1 != *pcVar24) {
LAB_007263e0:
                            uVar7 = -(uint)bVar28 | 1;
                            goto LAB_007263e5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar13[1];
                          bVar28 = bVar1 < (byte)pcVar24[1];
                          if (bVar1 != pcVar24[1]) goto LAB_007263e0;
                          pbVar13 = pbVar13 + 2;
                          pcVar24 = pcVar24 + 2;
                        } while (bVar1 != 0);
                        uVar7 = 0;
LAB_007263e5:
                        if (uVar7 == 0) {
                          pcVar24 = &DAT_00c71640;
                          if ((char *)puVar4[1] != (char *)0x0) {
                            pcVar24 = (char *)puVar4[1];
                          }
                          iVar9 = atoi(pcVar24);
                          piStack_10104[0x18] = iVar9;
                        }
                        else {
                          pcVar24 = "blackhearts";
                          pbVar13 = &DAT_00c71640;
                          if (pbVar25 != (byte *)0x0) {
                            pbVar13 = pbVar25;
                          }
                          do {
                            bVar1 = *pbVar13;
                            bVar28 = bVar1 < (byte)*pcVar24;
                            if (bVar1 != *pcVar24) {
LAB_00726440:
                              uVar7 = -(uint)bVar28 | 1;
                              goto LAB_00726445;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar13[1];
                            bVar28 = bVar1 < (byte)pcVar24[1];
                            if (bVar1 != pcVar24[1]) goto LAB_00726440;
                            pbVar13 = pbVar13 + 2;
                            pcVar24 = pcVar24 + 2;
                          } while (bVar1 != 0);
                          uVar7 = 0;
LAB_00726445:
                          if (uVar7 == 0) {
                            pcVar24 = &DAT_00c71640;
                            if ((char *)puVar4[1] != (char *)0x0) {
                              pcVar24 = (char *)puVar4[1];
                            }
                            iVar9 = atoi(pcVar24);
                            piStack_10104[0x19] = iVar9;
                          }
                          else {
                            pbVar21 = &DAT_00b66f50;
                            pbVar13 = &DAT_00c71640;
                            if (pbVar25 != (byte *)0x0) {
                              pbVar13 = pbVar25;
                            }
                            do {
                              bVar1 = *pbVar13;
                              bVar28 = bVar1 < *pbVar21;
                              if (bVar1 != *pbVar21) {
LAB_007264a0:
                                uVar7 = -(uint)bVar28 | 1;
                                goto LAB_007264a5;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar13[1];
                              bVar28 = bVar1 < pbVar21[1];
                              if (bVar1 != pbVar21[1]) goto LAB_007264a0;
                              pbVar13 = pbVar13 + 2;
                              pbVar21 = pbVar21 + 2;
                            } while (bVar1 != 0);
                            uVar7 = 0;
LAB_007264a5:
                            if (uVar7 == 0) {
                              pcVar24 = &DAT_00c71640;
                              if ((char *)puVar4[1] != (char *)0x0) {
                                pcVar24 = (char *)puVar4[1];
                              }
                              iVar9 = atoi(pcVar24);
                              piStack_10104[0x1a] = iVar9;
                            }
                            else {
                              pbVar21 = &DAT_00b66f58;
                              pbVar13 = &DAT_00c71640;
                              if (pbVar25 != (byte *)0x0) {
                                pbVar13 = pbVar25;
                              }
                              do {
                                bVar1 = *pbVar13;
                                bVar28 = bVar1 < *pbVar21;
                                if (bVar1 != *pbVar21) {
LAB_00726500:
                                  uVar7 = -(uint)bVar28 | 1;
                                  goto LAB_00726505;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar13[1];
                                bVar28 = bVar1 < pbVar21[1];
                                if (bVar1 != pbVar21[1]) goto LAB_00726500;
                                pbVar13 = pbVar13 + 2;
                                pbVar21 = pbVar21 + 2;
                              } while (bVar1 != 0);
                              uVar7 = 0;
LAB_00726505:
                              if (uVar7 == 0) {
                                pcVar24 = &DAT_00c71640;
                                if ((char *)puVar4[1] != (char *)0x0) {
                                  pcVar24 = (char *)puVar4[1];
                                }
                                iVar9 = atoi(pcVar24);
                                piStack_10104[0x1b] = iVar9;
                              }
                              else {
                                pcVar24 = "coins";
                                pbVar13 = &DAT_00c71640;
                                if (pbVar25 != (byte *)0x0) {
                                  pbVar13 = pbVar25;
                                }
                                do {
                                  bVar1 = *pbVar13;
                                  bVar28 = bVar1 < (byte)*pcVar24;
                                  if (bVar1 != *pcVar24) {
LAB_00726560:
                                    uVar7 = -(uint)bVar28 | 1;
                                    goto LAB_00726565;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar13[1];
                                  bVar28 = bVar1 < (byte)pcVar24[1];
                                  if (bVar1 != pcVar24[1]) goto LAB_00726560;
                                  pbVar13 = pbVar13 + 2;
                                  pcVar24 = pcVar24 + 2;
                                } while (bVar1 != 0);
                                uVar7 = 0;
LAB_00726565:
                                if (uVar7 == 0) {
                                  pcVar24 = &DAT_00c71640;
                                  if ((char *)puVar4[1] != (char *)0x0) {
                                    pcVar24 = (char *)puVar4[1];
                                  }
                                  iVar9 = atoi(pcVar24);
                                  piStack_10104[0x1c] = iVar9;
                                }
                                else {
                                  pcVar24 = "maxcharges";
                                  pbVar13 = &DAT_00c71640;
                                  if (pbVar25 != (byte *)0x0) {
                                    pbVar13 = pbVar25;
                                  }
                                  do {
                                    bVar1 = *pbVar13;
                                    bVar28 = bVar1 < (byte)*pcVar24;
                                    if (bVar1 != *pcVar24) {
LAB_007265c0:
                                      uVar7 = -(uint)bVar28 | 1;
                                      goto LAB_007265c5;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar13[1];
                                    bVar28 = bVar1 < (byte)pcVar24[1];
                                    if (bVar1 != pcVar24[1]) goto LAB_007265c0;
                                    pbVar13 = pbVar13 + 2;
                                    pcVar24 = pcVar24 + 2;
                                  } while (bVar1 != 0);
                                  uVar7 = 0;
LAB_007265c5:
                                  if (uVar7 == 0) {
                                    pcVar24 = &DAT_00c71640;
                                    if ((char *)puVar4[1] != (char *)0x0) {
                                      pcVar24 = (char *)puVar4[1];
                                    }
                                    iVar9 = atoi(pcVar24);
                                    piStack_10104[0x1d] = iVar9;
                                  }
                                  else {
                                    pcVar24 = "cooldown";
                                    pbVar13 = &DAT_00c71640;
                                    if (pbVar25 != (byte *)0x0) {
                                      pbVar13 = pbVar25;
                                    }
                                    do {
                                      bVar1 = *pbVar13;
                                      bVar28 = bVar1 < (byte)*pcVar24;
                                      if (bVar1 != *pcVar24) {
LAB_00726620:
                                        uVar7 = -(uint)bVar28 | 1;
                                        goto LAB_00726625;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar13[1];
                                      bVar28 = bVar1 < (byte)pcVar24[1];
                                      if (bVar1 != pcVar24[1]) goto LAB_00726620;
                                      pbVar13 = pbVar13 + 2;
                                      pcVar24 = pcVar24 + 2;
                                    } while (bVar1 != 0);
                                    uVar7 = 0;
LAB_00726625:
                                    if (uVar7 == 0) {
                                      pcVar24 = &DAT_00c71640;
                                      if ((char *)puVar4[1] != (char *)0x0) {
                                        pcVar24 = (char *)puVar4[1];
                                      }
                                      iVar9 = atoi(pcVar24);
                                      piStack_10104[0x1e] = iVar9;
                                    }
                                    else {
                                      pcVar24 = "special";
                                      pbVar13 = &DAT_00c71640;
                                      if (pbVar25 != (byte *)0x0) {
                                        pbVar13 = pbVar25;
                                      }
                                      do {
                                        bVar1 = *pbVar13;
                                        bVar28 = bVar1 < (byte)*pcVar24;
                                        if (bVar1 != *pcVar24) {
LAB_00726680:
                                          uVar7 = -(uint)bVar28 | 1;
                                          goto LAB_00726685;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar13[1];
                                        bVar28 = bVar1 < (byte)pcVar24[1];
                                        if (bVar1 != pcVar24[1]) goto LAB_00726680;
                                        pbVar13 = pbVar13 + 2;
                                        pcVar24 = pcVar24 + 2;
                                      } while (bVar1 != 0);
                                      uVar7 = 0;
LAB_00726685:
                                      if (uVar7 == 0) {
                                        local_40[0] = (char ***)0x0;
                                        iStack_30 = 0;
                                        uStack_2c = 0xf;
                                        pcVar24 = &DAT_00c71640;
                                        if ((char *)puVar4[1] != (char *)0x0) {
                                          pcVar24 = (char *)puVar4[1];
                                        }
                                        pcVar20 = pcVar24;
                                        do {
                                          cVar2 = *pcVar20;
                                          pcVar20 = pcVar20 + 1;
                                        } while (cVar2 != '\0');
                                        FUN_0040ccd0(pcVar24,(int)pcVar20 - (int)(pcVar24 + 1));
                                        uVar7 = uStack_2c;
                                        ppppcVar22 = (char ****)local_40[0];
                                        if (iStack_30 == 0) {
LAB_00726748:
                                          uVar6 = 0;
                                          ppppcVar22 = (char ****)local_40[0];
                                          uVar7 = uStack_2c;
                                        }
                                        else {
                                          if (((iStack_30 != 4) ||
                                              (iVar9 = FUN_0040ca70(4), iVar9 != 0)) &&
                                             ((iStack_30 != 4 ||
                                              (iVar9 = FUN_0040ca70(4), iVar9 != 0)))) {
                                            ppppcVar16 = local_40;
                                            if (0xf < uVar7) {
                                              ppppcVar16 = ppppcVar22;
                                            }
                                            iVar9 = atoi((char *)ppppcVar16);
                                            ppppcVar22 = (char ****)local_40[0];
                                            uVar7 = uStack_2c;
                                            if (iVar9 == 0) goto LAB_00726748;
                                          }
                                          uVar6 = 1;
                                        }
                                        *(undefined1 *)(piStack_10104 + 0x2c) = uVar6;
LAB_0072675c:
                                        if (0xf < uVar7) {
                                          uVar27 = uVar7 + 1;
                                          ppppcVar16 = ppppcVar22;
                                          if (0xfff < uVar27) {
                                            ppppcVar16 = (char ****)ppppcVar22[-1];
                                            uVar27 = uVar7 + 0x24;
                                            if ((char *)0x1f <
                                                (char *)((int)ppppcVar22 + (-4 - (int)ppppcVar16)))
                                            goto LAB_007273ca;
                                          }
                                          FUN_00aef15c(ppppcVar16,uVar27);
                                        }
                                      }
                                      else {
                                        pcVar24 = "devilprice";
                                        pbVar13 = &DAT_00c71640;
                                        if (pbVar25 != (byte *)0x0) {
                                          pbVar13 = pbVar25;
                                        }
                                        do {
                                          bVar1 = *pbVar13;
                                          bVar28 = bVar1 < (byte)*pcVar24;
                                          if (bVar1 != *pcVar24) {
LAB_007268a0:
                                            uVar7 = -(uint)bVar28 | 1;
                                            goto LAB_007268a5;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar13[1];
                                          bVar28 = bVar1 < (byte)pcVar24[1];
                                          if (bVar1 != pcVar24[1]) goto LAB_007268a0;
                                          pbVar13 = pbVar13 + 2;
                                          pcVar24 = pcVar24 + 2;
                                        } while (bVar1 != 0);
                                        uVar7 = 0;
LAB_007268a5:
                                        if (uVar7 == 0) {
                                          pcVar24 = &DAT_00c71640;
                                          if ((char *)puVar4[1] != (char *)0x0) {
                                            pcVar24 = (char *)puVar4[1];
                                          }
                                          iVar9 = atoi(pcVar24);
                                          *(short *)(piStack_10104 + 0x1f) = (short)iVar9;
                                        }
                                        else {
                                          pcVar24 = "shopprice";
                                          pbVar13 = &DAT_00c71640;
                                          if (pbVar25 != (byte *)0x0) {
                                            pbVar13 = pbVar25;
                                          }
                                          do {
                                            bVar1 = *pbVar13;
                                            bVar28 = bVar1 < (byte)*pcVar24;
                                            if (bVar1 != *pcVar24) {
LAB_00726900:
                                              uVar7 = -(uint)bVar28 | 1;
                                              goto LAB_00726905;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar13[1];
                                            bVar28 = bVar1 < (byte)pcVar24[1];
                                            if (bVar1 != pcVar24[1]) goto LAB_00726900;
                                            pbVar13 = pbVar13 + 2;
                                            pcVar24 = pcVar24 + 2;
                                          } while (bVar1 != 0);
                                          uVar7 = 0;
LAB_00726905:
                                          if (uVar7 == 0) {
                                            pcVar24 = &DAT_00c71640;
                                            if ((char *)puVar4[1] != (char *)0x0) {
                                              pcVar24 = (char *)puVar4[1];
                                            }
                                            iVar9 = atoi(pcVar24);
                                            *(short *)((int)piStack_10104 + 0x7e) = (short)iVar9;
                                          }
                                          else {
                                            pcVar24 = "initcharge";
                                            pbVar13 = &DAT_00c71640;
                                            if (pbVar25 != (byte *)0x0) {
                                              pbVar13 = pbVar25;
                                            }
                                            do {
                                              bVar1 = *pbVar13;
                                              bVar28 = bVar1 < (byte)*pcVar24;
                                              if (bVar1 != *pcVar24) {
LAB_00726960:
                                                uVar7 = -(uint)bVar28 | 1;
                                                goto LAB_00726965;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar13[1];
                                              bVar28 = bVar1 < (byte)pcVar24[1];
                                              if (bVar1 != pcVar24[1]) goto LAB_00726960;
                                              pbVar13 = pbVar13 + 2;
                                              pcVar24 = pcVar24 + 2;
                                            } while (bVar1 != 0);
                                            uVar7 = 0;
LAB_00726965:
                                            if (uVar7 == 0) {
                                              pcVar24 = &DAT_00c71640;
                                              if ((char *)puVar4[1] != (char *)0x0) {
                                                pcVar24 = (char *)puVar4[1];
                                              }
                                              iVar9 = atoi(pcVar24);
                                              piStack_10104[0x32] = iVar9;
                                            }
                                            else {
                                              pcVar24 = "chargetype";
                                              pbVar13 = &DAT_00c71640;
                                              if (pbVar25 != (byte *)0x0) {
                                                pbVar13 = pbVar25;
                                              }
                                              do {
                                                bVar1 = *pbVar13;
                                                bVar28 = bVar1 < (byte)*pcVar24;
                                                if (bVar1 != *pcVar24) {
LAB_007269c0:
                                                  uVar7 = -(uint)bVar28 | 1;
                                                  goto LAB_007269c5;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar13[1];
                                                bVar28 = bVar1 < (byte)pcVar24[1];
                                                if (bVar1 != pcVar24[1]) goto LAB_007269c0;
                                                pbVar13 = pbVar13 + 2;
                                                pcVar24 = pcVar24 + 2;
                                              } while (bVar1 != 0);
                                              uVar7 = 0;
LAB_007269c5:
                                              if (uVar7 != 0) {
                                                pcVar24 = "passivecache";
                                                pbVar13 = &DAT_00c71640;
                                                if (pbVar25 != (byte *)0x0) {
                                                  pbVar13 = pbVar25;
                                                }
                                                do {
                                                  bVar1 = *pbVar13;
                                                  bVar28 = bVar1 < (byte)*pcVar24;
                                                  if (bVar1 != *pcVar24) {
LAB_00726af6:
                                                    uVar7 = -(uint)bVar28 | 1;
                                                    goto LAB_00726afb;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar13[1];
                                                  bVar28 = bVar1 < (byte)pcVar24[1];
                                                  if (bVar1 != pcVar24[1]) goto LAB_00726af6;
                                                  pbVar13 = pbVar13 + 2;
                                                  pcVar24 = pcVar24 + 2;
                                                } while (bVar1 != 0);
                                                uVar7 = 0;
LAB_00726afb:
                                                if (uVar7 == 0) {
                                                  local_40[0] = (char ***)0x0;
                                                  iStack_30 = 0;
                                                  uStack_2c = 0xf;
                                                  pcVar24 = &DAT_00c71640;
                                                  if ((char *)puVar4[1] != (char *)0x0) {
                                                    pcVar24 = (char *)puVar4[1];
                                                  }
                                                  pcVar20 = pcVar24;
                                                  do {
                                                    cVar2 = *pcVar20;
                                                    pcVar20 = pcVar20 + 1;
                                                  } while (cVar2 != '\0');
                                                  FUN_0040ccd0(pcVar24,(int)pcVar20 -
                                                                       (int)(pcVar24 + 1));
                                                  uVar7 = uStack_2c;
                                                  ppppcVar22 = (char ****)local_40[0];
                                                  if (iStack_30 == 0) {
LAB_00726bc7:
                                                    *(undefined1 *)((int)piStack_10104 + 0xb1) = 0;
                                                    ppppcVar22 = (char ****)local_40[0];
                                                    uVar7 = uStack_2c;
                                                  }
                                                  else {
                                                    if (((iStack_30 != 4) ||
                                                        (iVar9 = FUN_0040ca70(4), iVar9 != 0)) &&
                                                       ((iStack_30 != 4 ||
                                                        (iVar9 = FUN_0040ca70(4), iVar9 != 0)))) {
                                                      ppppcVar16 = local_40;
                                                      if (0xf < uVar7) {
                                                        ppppcVar16 = ppppcVar22;
                                                      }
                                                      iVar9 = atoi((char *)ppppcVar16);
                                                      ppppcVar22 = (char ****)local_40[0];
                                                      uVar7 = uStack_2c;
                                                      if (iVar9 == 0) goto LAB_00726bc7;
                                                    }
                                                    *(undefined1 *)((int)piStack_10104 + 0xb1) = 1;
                                                  }
                                                }
                                                else {
                                                  pcVar24 = "addcostumeonpickup";
                                                  pbVar13 = &DAT_00c71640;
                                                  if (pbVar25 != (byte *)0x0) {
                                                    pbVar13 = pbVar25;
                                                  }
                                                  do {
                                                    bVar1 = *pbVar13;
                                                    bVar28 = bVar1 < (byte)*pcVar24;
                                                    if (bVar1 != *pcVar24) {
LAB_00726c10:
                                                      uVar7 = -(uint)bVar28 | 1;
                                                      goto LAB_00726c15;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar13[1];
                                                    bVar28 = bVar1 < (byte)pcVar24[1];
                                                    if (bVar1 != pcVar24[1]) goto LAB_00726c10;
                                                    pbVar13 = pbVar13 + 2;
                                                    pcVar24 = pcVar24 + 2;
                                                  } while (bVar1 != 0);
                                                  uVar7 = 0;
LAB_00726c15:
                                                  if (uVar7 == 0) {
                                                    local_40[0] = (char ***)0x0;
                                                    iStack_30 = 0;
                                                    uStack_2c = 0xf;
                                                    pcVar24 = &DAT_00c71640;
                                                    if ((char *)puVar4[1] != (char *)0x0) {
                                                      pcVar24 = (char *)puVar4[1];
                                                    }
                                                    pcVar20 = pcVar24;
                                                    do {
                                                      cVar2 = *pcVar20;
                                                      pcVar20 = pcVar20 + 1;
                                                    } while (cVar2 != '\0');
                                                    FUN_0040ccd0(pcVar24,(int)pcVar20 -
                                                                         (int)(pcVar24 + 1));
                                                    uVar7 = uStack_2c;
                                                    ppppcVar22 = (char ****)local_40[0];
                                                    if (iStack_30 == 0) {
LAB_00726ce7:
                                                      *(undefined1 *)((int)piStack_10104 + 0xb2) = 0
                                                      ;
                                                      ppppcVar22 = (char ****)local_40[0];
                                                      uVar7 = uStack_2c;
                                                    }
                                                    else {
                                                      if (((iStack_30 != 4) ||
                                                          (iVar9 = FUN_0040ca70(4), iVar9 != 0)) &&
                                                         ((iStack_30 != 4 ||
                                                          (iVar9 = FUN_0040ca70(4), iVar9 != 0)))) {
                                                        ppppcVar16 = local_40;
                                                        if (0xf < uVar7) {
                                                          ppppcVar16 = ppppcVar22;
                                                        }
                                                        iVar9 = atoi((char *)ppppcVar16);
                                                        ppppcVar22 = (char ****)local_40[0];
                                                        uVar7 = uStack_2c;
                                                        if (iVar9 == 0) goto LAB_00726ce7;
                                                      }
                                                      *(undefined1 *)((int)piStack_10104 + 0xb2) = 1
                                                      ;
                                                    }
                                                  }
                                                  else {
                                                    pcVar24 = "cleareffectsonremove";
                                                    pbVar13 = &DAT_00c71640;
                                                    if (pbVar25 != (byte *)0x0) {
                                                      pbVar13 = pbVar25;
                                                    }
                                                    do {
                                                      bVar1 = *pbVar13;
                                                      bVar28 = bVar1 < (byte)*pcVar24;
                                                      if (bVar1 != *pcVar24) {
LAB_00726d30:
                                                        uVar7 = -(uint)bVar28 | 1;
                                                        goto LAB_00726d35;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar13[1];
                                                      bVar28 = bVar1 < (byte)pcVar24[1];
                                                      if (bVar1 != pcVar24[1]) goto LAB_00726d30;
                                                      pbVar13 = pbVar13 + 2;
                                                      pcVar24 = pcVar24 + 2;
                                                    } while (bVar1 != 0);
                                                    uVar7 = 0;
LAB_00726d35:
                                                    if (uVar7 == 0) {
                                                      local_40[0] = (char ***)0x0;
                                                      iStack_30 = 0;
                                                      uStack_2c = 0xf;
                                                      pcVar24 = &DAT_00c71640;
                                                      if ((char *)puVar4[1] != (char *)0x0) {
                                                        pcVar24 = (char *)puVar4[1];
                                                      }
                                                      pcVar20 = pcVar24;
                                                      do {
                                                        cVar2 = *pcVar20;
                                                        pcVar20 = pcVar20 + 1;
                                                      } while (cVar2 != '\0');
                                                      FUN_0040ccd0(pcVar24,(int)pcVar20 -
                                                                           (int)(pcVar24 + 1));
                                                      uVar7 = uStack_2c;
                                                      ppppcVar22 = (char ****)local_40[0];
                                                      if (iStack_30 == 0) {
LAB_00726e07:
                                                        *(undefined1 *)((int)piStack_10104 + 0xb5) =
                                                             0;
                                                        ppppcVar22 = (char ****)local_40[0];
                                                        uVar7 = uStack_2c;
                                                      }
                                                      else {
                                                        if (((iStack_30 != 4) ||
                                                            (iVar9 = FUN_0040ca70(4), iVar9 != 0))
                                                           && ((iStack_30 != 4 ||
                                                               (iVar9 = FUN_0040ca70(4), iVar9 != 0)
                                                               ))) {
                                                          ppppcVar16 = local_40;
                                                          if (0xf < uVar7) {
                                                            ppppcVar16 = ppppcVar22;
                                                          }
                                                          iVar9 = atoi((char *)ppppcVar16);
                                                          ppppcVar22 = (char ****)local_40[0];
                                                          uVar7 = uStack_2c;
                                                          if (iVar9 == 0) goto LAB_00726e07;
                                                        }
                                                        *(undefined1 *)((int)piStack_10104 + 0xb5) =
                                                             1;
                                                      }
                                                    }
                                                    else {
                                                      pcVar24 = "hidden";
                                                      pbVar13 = &DAT_00c71640;
                                                      if (pbVar25 != (byte *)0x0) {
                                                        pbVar13 = pbVar25;
                                                      }
                                                      do {
                                                        bVar1 = *pbVar13;
                                                        bVar28 = bVar1 < (byte)*pcVar24;
                                                        if (bVar1 != *pcVar24) {
LAB_00726e50:
                                                          uVar7 = -(uint)bVar28 | 1;
                                                          goto LAB_00726e55;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar13[1];
                                                        bVar28 = bVar1 < (byte)pcVar24[1];
                                                        if (bVar1 != pcVar24[1]) goto LAB_00726e50;
                                                        pbVar13 = pbVar13 + 2;
                                                        pcVar24 = pcVar24 + 2;
                                                      } while (bVar1 != 0);
                                                      uVar7 = 0;
LAB_00726e55:
                                                      if (uVar7 == 0) {
                                                        local_40[0] = (char ***)0x0;
                                                        iStack_30 = 0;
                                                        uStack_2c = 0xf;
                                                        pcVar24 = &DAT_00c71640;
                                                        if ((char *)puVar4[1] != (char *)0x0) {
                                                          pcVar24 = (char *)puVar4[1];
                                                        }
                                                        pcVar20 = pcVar24;
                                                        do {
                                                          cVar2 = *pcVar20;
                                                          pcVar20 = pcVar20 + 1;
                                                        } while (cVar2 != '\0');
                                                        FUN_0040ccd0(pcVar24,(int)pcVar20 -
                                                                             (int)(pcVar24 + 1));
                                                        uVar7 = uStack_2c;
                                                        ppppcVar22 = (char ****)local_40[0];
                                                        if (iStack_30 == 0) {
LAB_00726f27:
                                                          *(undefined1 *)((int)piStack_10104 + 0xb3)
                                                               = 0;
                                                          ppppcVar22 = (char ****)local_40[0];
                                                          uVar7 = uStack_2c;
                                                        }
                                                        else {
                                                          if (((iStack_30 != 4) ||
                                                              (iVar9 = FUN_0040ca70(4), iVar9 != 0))
                                                             && ((iStack_30 != 4 ||
                                                                 (iVar9 = FUN_0040ca70(4),
                                                                 iVar9 != 0)))) {
                                                            ppppcVar16 = local_40;
                                                            if (0xf < uVar7) {
                                                              ppppcVar16 = ppppcVar22;
                                                            }
                                                            iVar9 = atoi((char *)ppppcVar16);
                                                            ppppcVar22 = (char ****)local_40[0];
                                                            uVar7 = uStack_2c;
                                                            if (iVar9 == 0) goto LAB_00726f27;
                                                          }
                                                          *(undefined1 *)((int)piStack_10104 + 0xb3)
                                                               = 1;
                                                        }
                                                      }
                                                      else {
                                                        pcVar24 = "persistent";
                                                        pbVar13 = &DAT_00c71640;
                                                        if (pbVar25 != (byte *)0x0) {
                                                          pbVar13 = pbVar25;
                                                        }
                                                        do {
                                                          bVar1 = *pbVar13;
                                                          bVar28 = bVar1 < (byte)*pcVar24;
                                                          if (bVar1 != *pcVar24) {
LAB_00726f70:
                                                            uVar7 = -(uint)bVar28 | 1;
                                                            goto LAB_00726f75;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar13[1];
                                                          bVar28 = bVar1 < (byte)pcVar24[1];
                                                          if (bVar1 != pcVar24[1])
                                                          goto LAB_00726f70;
                                                          pbVar13 = pbVar13 + 2;
                                                          pcVar24 = pcVar24 + 2;
                                                        } while (bVar1 != 0);
                                                        uVar7 = 0;
LAB_00726f75:
                                                        if (uVar7 != 0) {
                                                          pcVar24 = "quality";
                                                          pbVar13 = &DAT_00c71640;
                                                          if (pbVar25 != (byte *)0x0) {
                                                            pbVar13 = pbVar25;
                                                          }
                                                          do {
                                                            bVar1 = *pbVar13;
                                                            bVar28 = bVar1 < (byte)*pcVar24;
                                                            if (bVar1 != *pcVar24) {
LAB_00727090:
                                                              uVar7 = -(uint)bVar28 | 1;
                                                              goto LAB_00727095;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar13[1];
                                                            bVar28 = bVar1 < (byte)pcVar24[1];
                                                            if (bVar1 != pcVar24[1])
                                                            goto LAB_00727090;
                                                            pbVar13 = pbVar13 + 2;
                                                            pcVar24 = pcVar24 + 2;
                                                          } while (bVar1 != 0);
                                                          uVar7 = 0;
LAB_00727095:
                                                          if (uVar7 == 0) {
                                                            pcVar24 = &DAT_00c71640;
                                                            if ((char *)puVar4[1] != (char *)0x0) {
                                                              pcVar24 = (char *)puVar4[1];
                                                            }
                                                            iVar9 = atoi(pcVar24);
                                                            piStack_10104[0x30] = iVar9;
                                                          }
                                                          else {
                                                            pcVar24 = "craftquality";
                                                            pbVar13 = &DAT_00c71640;
                                                            if (pbVar25 != (byte *)0x0) {
                                                              pbVar13 = pbVar25;
                                                            }
                                                            do {
                                                              bVar1 = *pbVar13;
                                                              bVar28 = bVar1 < (byte)*pcVar24;
                                                              if (bVar1 != *pcVar24) {
LAB_007270f0:
                                                                uVar7 = -(uint)bVar28 | 1;
                                                                goto LAB_007270f5;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar13[1];
                                                              bVar28 = bVar1 < (byte)pcVar24[1];
                                                              if (bVar1 != pcVar24[1])
                                                              goto LAB_007270f0;
                                                              pbVar13 = pbVar13 + 2;
                                                              pcVar24 = pcVar24 + 2;
                                                            } while (bVar1 != 0);
                                                            uVar7 = 0;
LAB_007270f5:
                                                            if (uVar7 == 0) {
                                                              pcVar24 = &DAT_00c71640;
                                                              if ((char *)puVar4[1] != (char *)0x0)
                                                              {
                                                                pcVar24 = (char *)puVar4[1];
                                                              }
                                                              iVar9 = atoi(pcVar24);
                                                              piStack_10104[0x31] = iVar9;
                                                            }
                                                            else {
                                                              pbVar21 = &DAT_00b66d44;
                                                              pbVar13 = &DAT_00c71640;
                                                              if (pbVar25 != (byte *)0x0) {
                                                                pbVar13 = pbVar25;
                                                              }
                                                              do {
                                                                bVar1 = *pbVar13;
                                                                bVar28 = bVar1 < *pbVar21;
                                                                if (bVar1 != *pbVar21) {
LAB_00727150:
                                                                  uVar7 = -(uint)bVar28 | 1;
                                                                  goto LAB_00727155;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar13[1];
                                                                bVar28 = bVar1 < pbVar21[1];
                                                                if (bVar1 != pbVar21[1])
                                                                goto LAB_00727150;
                                                                pbVar13 = pbVar13 + 2;
                                                                pbVar21 = pbVar21 + 2;
                                                              } while (bVar1 != 0);
                                                              uVar7 = 0;
LAB_00727155:
                                                              if (uVar7 == 0) {
                                                                puVar23 = &DAT_00c71640;
                                                                if ((undefined1 *)puVar4[1] !=
                                                                    (undefined1 *)0x0) {
                                                                  puVar23 = (undefined1 *)puVar4[1];
                                                                }
                                                                FUN_0040c340(puVar23);
                                                                local_14._0_1_ = 7;
                                                                uVar29 = FUN_00722cb0();
                                                                *(undefined8 *)
                                                                 (piStack_10104 + 0x2e) = uVar29;
                                                                local_14._0_1_ = 3;
                                                                FUN_0040d040();
                                                              }
                                                            }
                                                          }
                                                          goto LAB_00726790;
                                                        }
                                                        local_40[0] = (char ***)0x0;
                                                        iStack_30 = 0;
                                                        uStack_2c = 0xf;
                                                        pcVar24 = &DAT_00c71640;
                                                        if ((char *)puVar4[1] != (char *)0x0) {
                                                          pcVar24 = (char *)puVar4[1];
                                                        }
                                                        pcVar20 = pcVar24;
                                                        do {
                                                          cVar2 = *pcVar20;
                                                          pcVar20 = pcVar20 + 1;
                                                        } while (cVar2 != '\0');
                                                        FUN_0040ccd0(pcVar24,(int)pcVar20 -
                                                                             (int)(pcVar24 + 1));
                                                        uVar7 = uStack_2c;
                                                        ppppcVar22 = (char ****)local_40[0];
                                                        if (iStack_30 == 0) {
LAB_00727047:
                                                          *(undefined1 *)(piStack_10104 + 0x2d) = 0;
                                                          ppppcVar22 = (char ****)local_40[0];
                                                          uVar7 = uStack_2c;
                                                        }
                                                        else {
                                                          if (((iStack_30 != 4) ||
                                                              (iVar9 = FUN_0040ca70(4), iVar9 != 0))
                                                             && ((iStack_30 != 4 ||
                                                                 (iVar9 = FUN_0040ca70(4),
                                                                 iVar9 != 0)))) {
                                                            ppppcVar16 = local_40;
                                                            if (0xf < uVar7) {
                                                              ppppcVar16 = ppppcVar22;
                                                            }
                                                            iVar9 = atoi((char *)ppppcVar16);
                                                            ppppcVar22 = (char ****)local_40[0];
                                                            uVar7 = uStack_2c;
                                                            if (iVar9 == 0) goto LAB_00727047;
                                                          }
                                                          *(undefined1 *)(piStack_10104 + 0x2d) = 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LAB_0072675c;
                                              }
                                              pcVar24 = "normal";
                                              pbVar25 = (byte *)puVar4[1];
                                              pbVar13 = &DAT_00c71640;
                                              if (pbVar25 != (byte *)0x0) {
                                                pbVar13 = pbVar25;
                                              }
                                              do {
                                                bVar1 = *pbVar13;
                                                bVar28 = bVar1 < (byte)*pcVar24;
                                                if (bVar1 != *pcVar24) {
LAB_00726a05:
                                                  uVar7 = -(uint)bVar28 | 1;
                                                  goto LAB_00726a0a;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar13[1];
                                                bVar28 = bVar1 < (byte)pcVar24[1];
                                                if (bVar1 != pcVar24[1]) goto LAB_00726a05;
                                                pbVar13 = pbVar13 + 2;
                                                pcVar24 = pcVar24 + 2;
                                              } while (bVar1 != 0);
                                              uVar7 = 0;
LAB_00726a0a:
                                              if (uVar7 == 0) {
                                                piStack_10104[0x2b] = 0;
                                              }
                                              else {
                                                pcVar24 = "timed";
                                                pbVar13 = &DAT_00c71640;
                                                if (pbVar25 != (byte *)0x0) {
                                                  pbVar13 = pbVar25;
                                                }
                                                do {
                                                  bVar1 = *pbVar13;
                                                  bVar28 = bVar1 < (byte)*pcVar24;
                                                  if (bVar1 != *pcVar24) {
LAB_00726a48:
                                                    uVar7 = -(uint)bVar28 | 1;
                                                    goto LAB_00726a4d;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar13[1];
                                                  bVar28 = bVar1 < (byte)pcVar24[1];
                                                  if (bVar1 != pcVar24[1]) goto LAB_00726a48;
                                                  pbVar13 = pbVar13 + 2;
                                                  pcVar24 = pcVar24 + 2;
                                                } while (bVar1 != 0);
                                                uVar7 = 0;
LAB_00726a4d:
                                                if (uVar7 == 0) {
                                                  piStack_10104[0x2b] = 1;
                                                }
                                                else {
                                                  pcVar24 = "special";
                                                  pbVar13 = &DAT_00c71640;
                                                  if (pbVar25 != (byte *)0x0) {
                                                    pbVar13 = pbVar25;
                                                  }
                                                  do {
                                                    bVar1 = *pbVar13;
                                                    bVar28 = bVar1 < (byte)*pcVar24;
                                                    if (bVar1 != *pcVar24) {
LAB_00726a90:
                                                      uVar7 = -(uint)bVar28 | 1;
                                                      goto LAB_00726a95;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar13[1];
                                                    bVar28 = bVar1 < (byte)pcVar24[1];
                                                    if (bVar1 != pcVar24[1]) goto LAB_00726a90;
                                                    pbVar13 = pbVar13 + 2;
                                                    pcVar24 = pcVar24 + 2;
                                                  } while (bVar1 != 0);
                                                  uVar7 = 0;
LAB_00726a95:
                                                  if (uVar7 != 0) {
                                                    pbVar13 = &DAT_00c71640;
                                                    if (pbVar25 != (byte *)0x0) {
                                                      pbVar13 = pbVar25;
                                                    }
                    /* WARNING: Subroutine does not return */
                                                    FUN_00a112c0(0x10,"invalid charge type: %s\n",
                                                                 pbVar13);
                                                  }
                                                  piStack_10104[0x2b] = 2;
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
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_00726790:
        if (puVar4[4] == 0) break;
      }
      piStack_10104[0x20] = -1;
      if (piStack_10104[0x31] == -0x70000001) {
        piStack_10104[0x31] = piStack_10104[0x30];
      }
      iVar9 = *piStack_10104;
      if (((iVar9 == 1) || (iVar9 == 3)) || (iVar9 == 4)) {
        if (uVar18 != 0) {
          piVar15 = piStack_10104 + 1;
          iVar9 = param_1[1] - *param_1 >> 2;
          piVar8 = (int *)FUN_00730ed0(piVar15);
          *piVar8 = iVar9;
          piStack_10104[0x37] = *piVar15;
          piStack_10104[0x38] = param_3;
          *piVar15 = iVar9;
          uVar7 = iVar9 + 1;
          pvVar17 = (void *)param_1[1];
          iVar9 = *param_1;
          uVar27 = (int)pvVar17 - iVar9 >> 2;
          if (uVar7 < uVar27) {
            pvVar17 = (void *)(iVar9 + uVar7 * 4);
LAB_00727307:
            param_1[1] = (int)pvVar17;
          }
          else if (uVar27 < uVar7) {
            if (uVar7 <= (uint)(param_1[2] - iVar9 >> 2)) {
              sVar26 = (uVar7 - uVar27) * 4;
              memset(pvVar17,0,sVar26);
              pvVar17 = (void *)((int)pvVar17 + sVar26);
              goto LAB_00727307;
            }
            FUN_00732240(uVar7,uVar27);
          }
        }
        *(int **)(*param_1 + piStack_10104[1] * 4) = piStack_10104;
        iVar9 = piStack_10104[1];
        uVar30 = FUN_0072ff10(local_88,0x14);
        local_14._0_1_ = 8;
        piVar8 = (int *)FUN_0069d630(uVar30);
        *piVar8 = iVar9;
        FUN_0040d040();
      }
      else if (iVar9 == 2) {
        if (uVar18 != 0) {
          piVar15 = piStack_10104 + 1;
          iVar10 = param_1[4] - param_1[3] >> 2;
          piVar8 = (int *)FUN_00730ed0(piVar15);
          *piVar8 = iVar10;
          iVar9 = *piVar15;
          *piVar15 = iVar10;
          uVar7 = iVar10 + 1;
          piStack_10104[0x37] = iVar9;
          piStack_10104[0x38] = param_3;
          pvVar17 = (void *)param_1[4];
          iVar9 = param_1[3];
          uVar27 = (int)pvVar17 - iVar9 >> 2;
          if (uVar7 < uVar27) {
            pvVar17 = (void *)(iVar9 + uVar7 * 4);
          }
          else {
            if (uVar7 <= uVar27) goto LAB_007271fb;
            if ((uint)(param_1[5] - iVar9 >> 2) < uVar7) {
              FUN_00732240(uVar7,uVar27);
              *(int **)(param_1[3] + piStack_10104[1] * 4) = piStack_10104;
              goto LAB_00727355;
            }
            sVar26 = (uVar7 - uVar27) * 4;
            memset(pvVar17,0,sVar26);
            pvVar17 = (void *)((int)pvVar17 + sVar26);
          }
          param_1[4] = (int)pvVar17;
        }
LAB_007271fb:
        *(int **)(param_1[3] + piStack_10104[1] * 4) = piStack_10104;
      }
      else if (iVar9 == 0) {
        iVar9 = piStack_10104[1];
        iVar10 = *(int *)(param_1[6] + iVar9 * 4);
        if (iVar10 != 0) {
          FUN_00722c10();
          FUN_00aef15c(iVar10,0xe8);
          iVar9 = piStack_10104[1];
        }
        *(int **)(param_1[6] + iVar9 * 4) = piStack_10104;
      }
      else {
        FUN_00722c10();
        FUN_00aef15c(piStack_10104,0xe8);
      }
LAB_00727355:
      local_14._0_1_ = 1;
      if (0xf < local_44) {
        uVar7 = local_44 + 1;
        ppppbVar12 = (byte ****)local_58[0];
        if (0xfff < uVar7) {
          ppppbVar12 = (byte ****)local_58[0][-1];
          uVar7 = local_44 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_58[0] + (-4 - (int)ppppbVar12))) goto LAB_007273ca;
        }
        FUN_00aef15c(ppppbVar12,uVar7);
      }
    }
    local_14._0_1_ = 0;
    if (0xf < local_5c) {
      uVar7 = local_5c + 1;
      ppppuVar14 = (undefined4 ****)local_70[0];
      if (0xfff < uVar7) {
        ppppuVar14 = (undefined4 ****)local_70[0][-1];
        uVar7 = local_5c + 0x24;
        if (0x1f < (uint)((int)local_70[0] + (-4 - (int)ppppuVar14))) {
LAB_007273ca:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar14,uVar7);
    }
    local_14 = 9;
    FUN_00414730();
    local_14 = 10;
    FUN_00a648b0(0,0);
    uVar30 = 1;
  }
  ExceptionList = local_1c;
  return uVar30;
}


