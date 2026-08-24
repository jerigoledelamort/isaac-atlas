
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00421bf0(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  undefined4 ****ppppuVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *****pppppuVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  bool bVar15;
  undefined8 uVar16;
  double dVar17;
  undefined4 uVar18;
  undefined1 auStack_100cc [8];
  int iStack_100c4;
  int iStack_100c0;
  int iStack_100bc;
  int iStack_100b8;
  byte *pbStack_100b4;
  undefined1 auStack_100b0 [4];
  undefined4 ***pppuStack_100ac;
  char *pcStack_100a8;
  undefined4 ****ppppuStack_100a4;
  byte bStack_1009d;
  undefined4 **ppuStack_1009c;
  undefined4 **ppuStack_10098;
  undefined4 **ppuStack_10094;
  undefined4 **ppuStack_10090;
  undefined4 **ppuStack_1008c;
  undefined4 ****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1814;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (param_2 == 0) {
    puVar6 = &stack0xfffffffc;
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7f6f0) &&
       (FUN_00aef29d(&DAT_00c7f6f0,local_24), puVar6 = puStack_20, DAT_00c7f6f0 == -1)) {
      local_14 = 0;
      DAT_00c7f6f4 = FUN_00a0f4c0(0x2c);
      *(int *)DAT_00c7f6f4 = DAT_00c7f6f4;
      *(int *)(DAT_00c7f6f4 + 4) = DAT_00c7f6f4;
      *(int *)(DAT_00c7f6f4 + 8) = DAT_00c7f6f4;
      *(undefined2 *)(DAT_00c7f6f4 + 0xc) = 0x101;
      _atexit(FUN_00b153a0);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c7f6f0);
      puVar6 = puStack_20;
    }
    puStack_20 = puVar6;
    if (DAT_00c7f6f8 == 0) {
      pcStack_100a8 = "basement";
      ppppuStack_100a4 = (undefined4 ****)0x1;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "cellar";
      ppppuStack_100a4 = (undefined4 ****)0x2;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "caves";
      ppppuStack_100a4 = (undefined4 ****)0x4;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "catacombs";
      ppppuStack_100a4 = (undefined4 ****)0x5;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "depths";
      ppppuStack_100a4 = (undefined4 ****)0x7;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "necropolis";
      ppppuStack_100a4 = (undefined4 ****)0x8;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "womb";
      ppppuStack_100a4 = (undefined4 ****)0xa;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "utero";
      ppppuStack_100a4 = (undefined4 ****)0xb;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "sheol";
      ppppuStack_100a4 = (undefined4 ****)0xe;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "cathedral";
      ppppuStack_100a4 = (undefined4 ****)0xf;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dark room";
      ppppuStack_100a4 = (undefined4 ****)0x10;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "chest";
      ppppuStack_100a4 = (undefined4 ****)0x11;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "burning basement";
      ppppuStack_100a4 = (undefined4 ****)0x3;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "flooded caves";
      ppppuStack_100a4 = (undefined4 ****)0x6;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dank depths";
      ppppuStack_100a4 = (undefined4 ****)0x9;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "scarred womb";
      ppppuStack_100a4 = (undefined4 ****)0xc;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "blue womb";
      ppppuStack_100a4 = (undefined4 ****)0xd;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "void";
      ppppuStack_100a4 = (undefined4 ****)0x1a;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "downpour";
      ppppuStack_100a4 = (undefined4 ****)0x1b;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mines";
      ppppuStack_100a4 = (undefined4 ****)0x1d;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mausoleum";
      ppppuStack_100a4 = (undefined4 ****)0x1f;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "corpse";
      ppppuStack_100a4 = (undefined4 ****)0x21;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dross";
      ppppuStack_100a4 = (undefined4 ****)0x1c;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "ashpit";
      ppppuStack_100a4 = (undefined4 ****)0x1e;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "gehenna";
      ppppuStack_100a4 = (undefined4 ****)0x20;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mortis";
      ppppuStack_100a4 = (undefined4 *****)0x22;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
    }
    piVar7 = (int *)FUN_00a178d0(param_1,0);
    if (piVar7 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar7 + 4))();
      iStack_100bc = FUN_00a0f4e0();
      (**(code **)(*piVar7 + 0x14))(iStack_100bc,1,iVar8);
      *(undefined1 *)(iStack_100bc + iVar8) = 0;
      (**(code **)*piVar7)(1);
      FUN_00413b90();
      local_14 = 1;
      uVar18 = 0x4220d8;
      iVar8 = iStack_100bc;
      FUN_004155d0(iStack_100bc);
      iVar8 = FUN_00413c70("bosspools",uVar18,iVar8);
      if (iVar8 != 0) {
        for (iStack_100b8 = *(int *)(iVar8 + 0x18); iStack_100b8 != 0;
            iStack_100b8 = *(int *)(iStack_100b8 + 0x2c)) {
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (undefined4 *****)0x0;
          local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
          local_14 = CONCAT31(local_14._1_3_,2);
          puVar3 = *(undefined4 **)(iStack_100b8 + 0x20);
          pppuStack_100ac = (undefined4 ****)0x0;
          for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[6]) {
            pbVar13 = &DAT_00b1c13c;
            pbStack_100b4 = &DAT_00c71640;
            if ((byte *)*puVar3 != (byte *)0x0) {
              pbStack_100b4 = (byte *)*puVar3;
            }
            pbVar11 = pbStack_100b4;
            pcVar14 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar14 = (char *)puVar3[1];
            }
            do {
              bStack_1009d = *pbVar11;
              bVar15 = bStack_1009d < *pbVar13;
              if (bStack_1009d != *pbVar13) {
LAB_004221a2:
                uVar9 = -(uint)bVar15 | 1;
                goto LAB_004221a7;
              }
              if (bStack_1009d == 0) break;
              bStack_1009d = pbVar11[1];
              bVar15 = bStack_1009d < pbVar13[1];
              if (bStack_1009d != pbVar13[1]) goto LAB_004221a2;
              pbVar13 = pbVar13 + 2;
              pbVar11 = pbVar11 + 2;
            } while (bStack_1009d != 0);
            uVar9 = 0;
LAB_004221a7:
            if (uVar9 == 0) {
              pcVar12 = pcVar14;
              do {
                cVar1 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar14,(int)pcVar12 - (int)(pcVar14 + 1));
            }
            else {
              pcVar12 = "doubletrouble";
              pbVar13 = pbStack_100b4;
              do {
                bVar2 = *pbVar13;
                bVar15 = bVar2 < (byte)*pcVar12;
                if (bVar2 != *pcVar12) {
LAB_004221f0:
                  uVar9 = -(uint)bVar15 | 1;
                  goto LAB_004221f5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar13[1];
                bVar15 = bVar2 < (byte)pcVar12[1];
                if (bVar2 != pcVar12[1]) goto LAB_004221f0;
                pbVar13 = pbVar13 + 2;
                pcVar12 = pcVar12 + 2;
              } while (bVar2 != 0);
              uVar9 = 0;
LAB_004221f5:
              if (uVar9 == 0) {
                pppuStack_100ac = (undefined4 ***)atoi(pcVar14);
              }
            }
            if (puVar3[4] == 0) break;
          }
          uVar9 = local_28;
          FUN_00423530(auStack_100cc,local_3c);
          iVar8 = iStack_100c4;
          if (*(char *)(iStack_100c4 + 0xd) != '\0') {
LAB_004224fe:
            pppppuVar10 = local_3c;
            if (0xf < uVar9) {
              pppppuVar10 = (undefined4 *****)local_3c[0];
            }
                    /* WARNING: Subroutine does not return */
            FUN_00a112c0(4,"Boss pool: Unknown stage \'%s\'\n",pppppuVar10);
          }
          piVar7 = (int *)(iStack_100c4 + 0x10);
          if (0xf < *(uint *)(iStack_100c4 + 0x24)) {
            piVar7 = (int *)*piVar7;
          }
          uVar16 = FUN_00423480(piVar7,*(undefined4 *)(iStack_100c4 + 0x20));
          if (((int)uVar16 < 0) || (iVar8 == DAT_00c7f6f4)) goto LAB_004224fe;
          ppppuStack_100a4 =
               (undefined4 ****)
               (iStack_100c0 + (*(int *)(iVar8 + 0x28) * 0x10 - *(int *)(iVar8 + 0x28)) * 4);
          if ((undefined4 *****)ppppuStack_100a4 != local_3c) {
            pppppuVar10 = local_3c;
            if (0xf < uVar9) {
              pppppuVar10 = (undefined4 *****)local_3c[0];
            }
            FUN_0040ccd0(pppppuVar10,(int)((ulonglong)uVar16 >> 0x20));
          }
          ppppuStack_100a4[0xe] = pppuStack_100ac;
          ppppuStack_100a4[7] = ppppuStack_100a4[6];
          ppppuStack_100a4[9] = (undefined4 ****)0x0;
          pppuStack_100ac = *(undefined4 ****)(iStack_100b8 + 0x18);
          if (pppuStack_100ac != (undefined4 ***)0x0) {
            do {
              puVar3 = *(undefined4 **)((int)pppuStack_100ac + 0x20);
              ppuStack_1009c = (undefined4 ***)0x0;
              ppuStack_1008c = (undefined4 ***)0x0;
              for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[6]) {
                pbVar13 = &DAT_00b1bff0;
                pbStack_100b4 = &DAT_00c71640;
                if ((byte *)*puVar3 != (byte *)0x0) {
                  pbStack_100b4 = (byte *)*puVar3;
                }
                pbVar11 = pbStack_100b4;
                pcVar14 = &DAT_00c71640;
                if ((char *)puVar3[1] != (char *)0x0) {
                  pcVar14 = (char *)puVar3[1];
                }
                do {
                  bStack_1009d = *pbVar11;
                  bVar15 = bStack_1009d < *pbVar13;
                  if (bStack_1009d != *pbVar13) {
LAB_00422368:
                    uVar9 = -(uint)bVar15 | 1;
                    goto LAB_0042236d;
                  }
                  if (bStack_1009d == 0) break;
                  bStack_1009d = pbVar11[1];
                  bVar15 = bStack_1009d < pbVar13[1];
                  if (bStack_1009d != pbVar13[1]) goto LAB_00422368;
                  pbVar13 = pbVar13 + 2;
                  pbVar11 = pbVar11 + 2;
                } while (bStack_1009d != 0);
                uVar9 = 0;
LAB_0042236d:
                if (uVar9 == 0) {
                  ppuStack_1009c = (undefined4 **)atoi(pcVar14);
                }
                else {
                  pcVar12 = "weight";
                  pbVar13 = pbStack_100b4;
                  do {
                    bStack_1009d = *pbVar13;
                    bVar15 = bStack_1009d < (byte)*pcVar12;
                    if (bStack_1009d != *pcVar12) {
LAB_004223d2:
                      uVar9 = -(uint)bVar15 | 1;
                      goto LAB_004223d7;
                    }
                    if (bStack_1009d == 0) break;
                    bStack_1009d = pbVar13[1];
                    bVar15 = bStack_1009d < (byte)pcVar12[1];
                    if (bStack_1009d != pcVar12[1]) goto LAB_004223d2;
                    pbVar13 = pbVar13 + 2;
                    pcVar12 = pcVar12 + 2;
                  } while (bStack_1009d != 0);
                  uVar9 = 0;
LAB_004223d7:
                  if (uVar9 == 0) {
                    dVar17 = atof(pcVar14);
                    ppuStack_10098 = (undefined4 **)(float)dVar17;
                  }
                  else {
                    pbVar11 = &DAT_00b1c17c;
                    pbVar13 = pbStack_100b4;
                    do {
                      bVar2 = *pbVar13;
                      bVar15 = bVar2 < *pbVar11;
                      if (bVar2 != *pbVar11) {
LAB_00422410:
                        uVar9 = -(uint)bVar15 | 1;
                        goto LAB_00422415;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar13[1];
                      bVar15 = bVar2 < pbVar11[1];
                      if (bVar2 != pbVar11[1]) goto LAB_00422410;
                      pbVar13 = pbVar13 + 2;
                      pbVar11 = pbVar11 + 2;
                    } while (bVar2 != 0);
                    uVar9 = 0;
LAB_00422415:
                    if (uVar9 == 0) {
                      ppuStack_1008c = (undefined4 **)atoi(pcVar14);
                    }
                  }
                }
                if (puVar3[4] == 0) break;
              }
              ppppuVar5 = ppppuStack_100a4;
              if (((int)ppuStack_1009c < 0) ||
                 ((*(int *)(DAT_00c7169c + 0x2a694) - *(int *)(DAT_00c7169c + 0x2a690)) / 100 <=
                  (int)ppuStack_1009c)) {
                    /* WARNING: Subroutine does not return */
                FUN_00a112c0(0x10,"BossID out of bounds\n");
              }
              ppuStack_10094 = ppuStack_10098;
              ppuStack_10090 =
                   *(undefined4 ***)
                    ((int)ppuStack_1009c * 100 + *(int *)(DAT_00c7169c + 0x2a690) + 0x54);
              ppppuVar4 = (undefined4 ****)ppppuStack_100a4[7];
              if (ppppuVar4 == (undefined4 ****)ppppuStack_100a4[8]) {
                FUN_00423310(ppppuVar4,&ppuStack_1009c);
              }
              else {
                *ppppuVar4 = (undefined4 ***)ppuStack_1009c;
                ppppuVar4[1] = (undefined4 ***)ppuStack_10098;
                ppppuVar4[2] = (undefined4 ***)ppuStack_10098;
                ppppuVar4[3] = (undefined4 ***)ppuStack_10090;
                ppppuVar4[4] = (undefined4 ***)ppuStack_1008c;
                ppppuStack_100a4[7] = ppppuStack_100a4[7] + 5;
              }
              ppppuVar5[9] = (undefined4 ****)((float)ppuStack_10094 + (float)ppppuVar5[9]);
              pppuStack_100ac = *(undefined4 ****)((int)pppuStack_100ac + 0x2c);
            } while (pppuStack_100ac != (undefined4 ***)0x0);
            pppuStack_100ac = (undefined4 ***)0x0;
          }
          local_14 = CONCAT31(local_14._1_3_,1);
          if (0xf < local_28) {
            uVar9 = local_28 + 1;
            pppppuVar10 = (undefined4 *****)local_3c[0];
            if (0xfff < uVar9) {
              pppppuVar10 = (undefined4 *****)local_3c[0][-1];
              uVar9 = local_28 + 0x24;
              if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppuVar10))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pppppuVar10,uVar9);
          }
        }
      }
      local_14 = CONCAT31(local_14._1_3_,3);
      FUN_00a648b0(0,0);
      local_14 = 4;
      FUN_00414730();
    }
  }
  ExceptionList = local_1c;
  return;
}


