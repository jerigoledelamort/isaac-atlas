
void __thiscall FUN_008d6b30(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05f4d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  fVar1 = *param_3;
  local_14 = param_3[1];
  local_18 = fVar1;
  iVar5 = FUN_008d69d0(param_2);
  if (1 < iVar5) {
    local_18 = fVar1 - ((float)iVar5 - 1.0) * 16.0 * 0.5;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  FUN_00732e90(param_2,&local_24);
  uVar6 = local_20 - local_24 >> 2;
  param_3 = (float *)0x0;
  iVar5 = local_24;
  if (uVar6 == 0) {
LAB_008d7c66:
    if (iVar5 != 0) {
      uVar4 = local_1c - iVar5 & 0xfffffffc;
      iVar10 = iVar5;
      if (0xfff < uVar4) {
        iVar10 = *(int *)(iVar5 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (iVar5 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar10,uVar4);
    }
    ExceptionList = local_10;
    return;
  }
LAB_008d6c00:
  if ((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) {
    iVar10 = *(int *)(iVar5 + (int)param_3 * 4);
    if (iVar10 == 0) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 == (byte *)0x0) goto LAB_008d7371;
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconTreasureRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7353;
        if (bVar2 == 0) goto LAB_008d734f;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7353;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
      goto LAB_008d7358;
    }
    if (iVar10 == 1) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconShop";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d7448;
          if (bVar2 == 0) goto LAB_008d7444;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d7448;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d744d;
      }
      goto LAB_008d7466;
    }
    if (iVar10 == 2) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconBoss";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d74b0;
          if (bVar2 == 0) goto LAB_008d74ac;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d74b0;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d74b5;
      }
      goto LAB_008d74ce;
    }
    if (iVar10 == 4) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconAngelRoom";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d7520;
          if (bVar2 == 0) goto LAB_008d751c;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d7520;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d7525;
      }
      goto LAB_008d753e;
    }
    if (iVar10 == 3) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconDevilRoom";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d7588;
          if (bVar2 == 0) goto LAB_008d7584;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d7588;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d758d;
      }
      goto LAB_008d75a6;
    }
    if (iVar10 == 5) {
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconSecretRoom";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d75f4;
          if (bVar2 == 0) goto LAB_008d75f0;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d75f4;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d75f9;
      }
      goto LAB_008d7612;
    }
    if (iVar10 != 6) {
      if (iVar10 == 0xc) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 == (byte *)0x0) goto LAB_008d767e;
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconCurseRoom";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d7660;
          if (bVar2 == 0) goto LAB_008d765c;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d7660;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d7665;
      }
      if (iVar10 == 0x1a) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconPlanetarium";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) {
LAB_008d6f00:
              uVar8 = -(uint)bVar12 | 1;
              goto LAB_008d6f05;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d6f00;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
LAB_008d6f05:
          if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
          goto LAB_008d7bea;
        }
        pcVar9 = "IconPlanetarium";
        goto LAB_008d7378;
      }
      if (iVar10 == 8) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "ItemPoolChests";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d6f68;
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d6f68;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
LAB_008d6f64:
          uVar8 = 0;
          goto LAB_008d6f6d;
        }
        goto LAB_008d6f86;
      }
      if (iVar10 == 9) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "ItemPoolChests";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d6fd0;
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d6fd0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
LAB_008d6fcc:
          uVar8 = 0;
          goto LAB_008d6fd5;
        }
        goto LAB_008d6fee;
      }
      if (iVar10 == 0x1d) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "ItemPoolChests";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d7038;
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d7038;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
LAB_008d7034:
          uVar8 = 0;
          goto LAB_008d703d;
        }
        goto LAB_008d7056;
      }
      if (iVar10 == 10) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d77c3;
            if (bVar2 == 0) goto LAB_008d77bf;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d77c3;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d77c8;
        }
        goto LAB_008d77d9;
      }
      if (iVar10 == 0xb) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d7858;
            if (bVar2 == 0) goto LAB_008d7854;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d7858;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d785d;
        }
        goto LAB_008d786e;
      }
      if (iVar10 == 0xd) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d78f2;
            if (bVar2 == 0) goto LAB_008d78ee;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d78f2;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d78f7;
        }
        goto LAB_008d7908;
      }
      if (iVar10 == 0xe) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d7193;
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d7193;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
LAB_008d718f:
          uVar8 = 0;
          goto LAB_008d7198;
        }
        goto LAB_008d71b1;
      }
      if (iVar10 == 0x19) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d79e1;
            if (bVar2 == 0) goto LAB_008d79dd;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d79e1;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d79e6;
        }
        goto LAB_008d79f7;
      }
      if (iVar10 == 0x1e) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d7a80;
            if (bVar2 == 0) goto LAB_008d7a7c;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d7a80;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d7a85;
        }
        goto LAB_008d7a96;
      }
      if (iVar10 == 0x18) {
        pbVar11 = *(byte **)(param_1 + 0x224);
        if (pbVar11 != (byte *)0x0) {
          pbVar7 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar7 = *(byte **)pbVar11;
          }
          pcVar9 = "IconUltraSecretRoom";
          do {
            bVar2 = *pbVar7;
            bVar12 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) goto LAB_008d7b20;
            if (bVar2 == 0) goto LAB_008d7b1c;
            bVar2 = pbVar7[1];
            bVar12 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_008d7b20;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar8 = 0;
          goto LAB_008d7b25;
        }
        goto LAB_008d7b3e;
      }
      if (iVar10 != 0x17) goto LAB_008d7c59;
      pbVar11 = *(byte **)(param_1 + 0x224);
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar7 = *(byte **)pbVar11;
        }
        pcVar9 = "IconSlot";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) goto LAB_008d7b90;
          if (bVar2 == 0) goto LAB_008d7b8c;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_008d7b90;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
        goto LAB_008d7b95;
      }
      goto LAB_008d7ba6;
    }
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) {
LAB_008d6e61:
      pcVar9 = "IconLibrary";
      goto LAB_008d7378;
    }
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconLibrary";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_008d6e43:
        uVar8 = -(uint)bVar12 | 1;
        goto LAB_008d6e48;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d6e43;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_008d6e48:
    if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0'))))
    goto LAB_008d6e61;
    goto LAB_008d7bea;
  }
  iVar10 = *(int *)(iVar5 + (int)param_3 * 4);
  if (iVar10 == 0) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconTreasureRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7353;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7353;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d734f:
      uVar8 = 0;
      goto LAB_008d7358;
    }
    goto LAB_008d7371;
  }
  if (iVar10 == 0x10) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconTreasureRoomGreed";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_008d73e0:
          uVar8 = -(uint)bVar12 | 1;
          goto LAB_008d73e5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d73e0;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_008d73e5:
      if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
      goto LAB_008d7bea;
    }
    pcVar9 = "IconTreasureRoomGreed";
    goto LAB_008d7378;
  }
  if (iVar10 == 0x12) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconShop";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7448;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7448;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d7444:
      uVar8 = 0;
      goto LAB_008d744d;
    }
    goto LAB_008d7466;
  }
  if (iVar10 == 0x11) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconBoss";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d74b0;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d74b0;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d74ac:
      uVar8 = 0;
      goto LAB_008d74b5;
    }
    goto LAB_008d74ce;
  }
  if (iVar10 == 0x14) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconAngelRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7520;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7520;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d751c:
      uVar8 = 0;
      goto LAB_008d7525;
    }
    goto LAB_008d753e;
  }
  if (iVar10 == 0x13) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconDevilRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7588;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7588;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d7584:
      uVar8 = 0;
      goto LAB_008d758d;
    }
    goto LAB_008d75a6;
  }
  if (iVar10 == 0x16) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconSecretRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d75f4;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d75f4;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d75f0:
      uVar8 = 0;
      goto LAB_008d75f9;
    }
    goto LAB_008d7612;
  }
  if (iVar10 == 0x15) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 != (byte *)0x0) {
      pbVar7 = pbVar11;
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar7 = *(byte **)pbVar11;
      }
      pcVar9 = "IconCurseRoom";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) goto LAB_008d7660;
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_008d7660;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
LAB_008d765c:
      uVar8 = 0;
      goto LAB_008d7665;
    }
    goto LAB_008d767e;
  }
  if (iVar10 == 8) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d6f86;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "ItemPoolChests";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d6f68;
      if (bVar2 == 0) goto LAB_008d6f64;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d6f68;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
    goto LAB_008d6f6d;
  }
  if (iVar10 == 9) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d6fee;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "ItemPoolChests";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d6fd0;
      if (bVar2 == 0) goto LAB_008d6fcc;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d6fd0;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
    goto LAB_008d6fd5;
  }
  if (iVar10 == 0x1d) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d7056;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "ItemPoolChests";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7038;
      if (bVar2 == 0) goto LAB_008d7034;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7038;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
    goto LAB_008d703d;
  }
  if (iVar10 == 10) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d77d9;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d77c3;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d77c3;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d77bf:
    uVar8 = 0;
    goto LAB_008d77c8;
  }
  if (iVar10 == 0xb) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d786e;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7858;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7858;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d7854:
    uVar8 = 0;
    goto LAB_008d785d;
  }
  if (iVar10 == 0xd) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d7908;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d78f2;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d78f2;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d78ee:
    uVar8 = 0;
    goto LAB_008d78f7;
  }
  if (iVar10 == 0xe) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d71b1;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7193;
      if (bVar2 == 0) goto LAB_008d718f;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7193;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
    goto LAB_008d7198;
  }
  if (iVar10 == 0x19) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d79f7;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d79e1;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d79e1;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d79dd:
    uVar8 = 0;
    goto LAB_008d79e6;
  }
  if (iVar10 == 0x1e) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d7a96;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconBeggar";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7a80;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7a80;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d7a7c:
    uVar8 = 0;
    goto LAB_008d7a85;
  }
  if (iVar10 == 0x18) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d7b3e;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconUltraSecretRoom";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7b20;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7b20;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d7b1c:
    uVar8 = 0;
    goto LAB_008d7b25;
  }
  if (iVar10 == 0x17) {
    pbVar11 = *(byte **)(param_1 + 0x224);
    if (pbVar11 == (byte *)0x0) goto LAB_008d7ba6;
    pbVar7 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar7 = *(byte **)pbVar11;
    }
    pcVar9 = "IconSlot";
    do {
      bVar2 = *pbVar7;
      bVar12 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) goto LAB_008d7b90;
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar12 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_008d7b90;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
LAB_008d7b8c:
    uVar8 = 0;
    goto LAB_008d7b95;
  }
  goto LAB_008d7c59;
LAB_008d7353:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7358:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d7371:
  pcVar9 = "IconTreasureRoom";
LAB_008d7378:
  cVar3 = FUN_0040a5d0(pcVar9,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0(uVar4);
    *(undefined1 *)(param_1 + 0x234) = 1;
  }
LAB_008d7bea:
  if (*(char *)(param_1 + 0x2f9) != '\0') {
    if (*(char *)(param_1 + 0x260) == '\0') {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_18 = local_18 + 16.0;
  iVar5 = local_24;
LAB_008d7c59:
  param_3 = (float *)((int)param_3 + 1);
  if (uVar6 <= param_3) goto LAB_008d7c66;
  goto LAB_008d6c00;
LAB_008d7448:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d744d:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d7466:
  pcVar9 = "IconShop";
  goto LAB_008d7378;
LAB_008d74b0:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d74b5:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d74ce:
  pcVar9 = "IconBoss";
  goto LAB_008d7378;
LAB_008d7520:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7525:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d753e:
  pcVar9 = "IconAngelRoom";
  goto LAB_008d7378;
LAB_008d7588:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d758d:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d75a6:
  pcVar9 = "IconDevilRoom";
  goto LAB_008d7378;
LAB_008d75f4:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d75f9:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d7612:
  pcVar9 = "IconSecretRoom";
  goto LAB_008d7378;
LAB_008d7660:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7665:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d767e:
  pcVar9 = "IconCurseRoom";
  goto LAB_008d7378;
LAB_008d6f68:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d6f6d:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d6f86:
    pcVar9 = "ItemPoolChests";
    goto LAB_008d77e0;
  }
LAB_008d7801:
  iVar5 = *(int *)(param_1 + 0x224);
joined_r0x008d789d:
  if (iVar5 != 0) {
LAB_008d7bdf:
    FUN_00408e00();
  }
  goto LAB_008d7bea;
LAB_008d6fd0:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d6fd5:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d6fee:
    pcVar9 = "ItemPoolChests";
    goto LAB_008d7a9d;
  }
LAB_008d7abe:
  iVar5 = *(int *)(param_1 + 0x224);
  goto joined_r0x008d7ac5;
LAB_008d7038:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d703d:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d7056:
    pcVar9 = "ItemPoolChests";
    goto LAB_008d7875;
  }
LAB_008d7896:
  iVar5 = *(int *)(param_1 + 0x224);
  goto joined_r0x008d789d;
LAB_008d77c3:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d77c8:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d77d9:
    pcVar9 = "IconBeggar";
LAB_008d77e0:
    cVar3 = FUN_0040a5d0(pcVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  goto LAB_008d7801;
LAB_008d7858:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d785d:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d786e:
    pcVar9 = "IconBeggar";
LAB_008d7875:
    cVar3 = FUN_0040a5d0(pcVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  goto LAB_008d7896;
LAB_008d78f2:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d78f7:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d7908:
    cVar3 = FUN_0040a5d0("IconBeggar",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  iVar5 = *(int *)(param_1 + 0x224);
  goto joined_r0x008d789d;
LAB_008d7193:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7198:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d71b1:
    pcVar9 = "IconBeggar";
    goto LAB_008d7bad;
  }
LAB_008d7bce:
  iVar5 = *(int *)(param_1 + 0x224);
joined_r0x008d7ac5:
  if (iVar5 == 0) goto LAB_008d7bea;
  goto LAB_008d7bdf;
LAB_008d79e1:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d79e6:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d79f7:
    cVar3 = FUN_0040a5d0("IconBeggar",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  iVar5 = *(int *)(param_1 + 0x224);
  goto joined_r0x008d789d;
LAB_008d7a80:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7a85:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d7a96:
    pcVar9 = "IconBeggar";
LAB_008d7a9d:
    cVar3 = FUN_0040a5d0(pcVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  goto LAB_008d7abe;
LAB_008d7b20:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7b25:
  if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(param_1 + 0x234) != '\0'))))
  goto LAB_008d7bea;
LAB_008d7b3e:
  pcVar9 = "IconUltraSecretRoom";
  goto LAB_008d7378;
LAB_008d7b90:
  uVar8 = -(uint)bVar12 | 1;
LAB_008d7b95:
  if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(param_1 + 0x234) == '\0')))) {
LAB_008d7ba6:
    pcVar9 = "IconSlot";
LAB_008d7bad:
    cVar3 = FUN_0040a5d0(pcVar9,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0(uVar4);
      *(undefined1 *)(param_1 + 0x234) = 1;
    }
  }
  goto LAB_008d7bce;
}


