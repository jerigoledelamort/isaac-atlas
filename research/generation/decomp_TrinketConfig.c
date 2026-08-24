
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00728ad7) */
/* WARNING: Removing unreachable block (ram,0x00728ae5) */
/* WARNING: Removing unreachable block (ram,0x00728c7b) */
/* WARNING: Removing unreachable block (ram,0x00728af9) */

undefined4 __thiscall FUN_00728780(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  int iStack_10084;
  int iStack_10080;
  int aiStack_10078 [16410];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd128;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar9 = -(uint)(param_3 != 0) & param_3 + 0xecU;
  piVar5 = (int *)FUN_00a178d0(param_2,0);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(1,"[warn] could not open %s.\n",param_2);
  }
  piVar15 = param_1 + 0x21;
  iVar14 = 0x20;
  do {
    iVar6 = *piVar15;
    if (iVar6 != 0) {
      FID_conflict__Tidy(uVar4);
      FUN_00aef15c(iVar6,0xc);
      *piVar15 = 0;
    }
    piVar15 = piVar15 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  iVar14 = (**(code **)(*piVar5 + 4))();
  iVar6 = FUN_00a0f4e0();
  (**(code **)(*piVar5 + 0x14))(iVar6,1,iVar14);
  *(undefined1 *)(iVar6 + iVar14) = 0;
  (**(code **)*piVar5)(1);
  FUN_00413b90();
  local_8 = 0;
  uVar19 = 0x72888f;
  iVar14 = iVar6;
  FUN_004155d0(iVar6);
  iVar14 = FUN_00413c70(&DAT_00b66fc8,uVar19,iVar14);
  if (iVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Could not find root node \'items\' in %s\n",param_2);
  }
  puVar3 = *(undefined4 **)(iVar14 + 0x18);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      local_8 = 2;
      FUN_00414730();
      if (DAT_00c7de78 == 0) {
        puVar13 = &DAT_00c7f618;
      }
      else {
        puVar13 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (iVar6 != 0) {
        uVar9 = *(uint *)(iVar6 + -4);
        uVar4 = *puVar13;
        *puVar13 = *puVar13 - uVar9;
        puVar13[1] = puVar13[1] - (uint)(uVar4 < uVar9);
        free((void *)(iVar6 + -4));
      }
      ExceptionList = local_10;
      return 1;
    }
    puVar16 = (undefined4 *)puVar3[8];
    aiStack_10078[0] = 0;
    iStack_10080 = 0;
    iStack_10084 = -0x70000001;
    uVar18 = 0;
    if (puVar16 != (undefined4 *)0x0) {
      uVar18 = 0;
      do {
        pbVar12 = (byte *)*puVar16;
        pbVar10 = &DAT_00b1bff0;
        pbVar7 = &DAT_00c71640;
        if (pbVar12 != (byte *)0x0) {
          pbVar7 = pbVar12;
        }
        do {
          bVar1 = *pbVar7;
          bVar17 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00728961:
            uVar4 = -(uint)bVar17 | 1;
            goto LAB_00728966;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar17 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00728961;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00728966:
        if (uVar4 == 0) {
          pcVar8 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar8 = (char *)puVar16[1];
          }
          aiStack_10078[0] = atoi(pcVar8);
        }
        else {
          pcVar8 = "quality";
          pbVar7 = &DAT_00c71640;
          if (pbVar12 != (byte *)0x0) {
            pbVar7 = pbVar12;
          }
          do {
            bVar1 = *pbVar7;
            bVar17 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_007289b7:
              uVar4 = -(uint)bVar17 | 1;
              goto LAB_007289bc;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar17 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_007289b7;
            pbVar7 = pbVar7 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_007289bc:
          if (uVar4 == 0) {
            pcVar8 = &DAT_00c71640;
            if ((char *)puVar16[1] != (char *)0x0) {
              pcVar8 = (char *)puVar16[1];
            }
            iStack_10080 = atoi(pcVar8);
          }
          else {
            pcVar8 = "craftquality";
            pbVar7 = &DAT_00c71640;
            if (pbVar12 != (byte *)0x0) {
              pbVar7 = pbVar12;
            }
            do {
              bVar1 = *pbVar7;
              bVar17 = bVar1 < (byte)*pcVar8;
              if (bVar1 != *pcVar8) {
LAB_00728a10:
                uVar4 = -(uint)bVar17 | 1;
                goto LAB_00728a15;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar17 = bVar1 < (byte)pcVar8[1];
              if (bVar1 != pcVar8[1]) goto LAB_00728a10;
              pbVar7 = pbVar7 + 2;
              pcVar8 = pcVar8 + 2;
            } while (bVar1 != 0);
            uVar4 = 0;
LAB_00728a15:
            if (uVar4 == 0) {
              pcVar8 = &DAT_00c71640;
              if ((char *)puVar16[1] != (char *)0x0) {
                pcVar8 = (char *)puVar16[1];
              }
              iStack_10084 = atoi(pcVar8);
            }
            else {
              pbVar10 = &DAT_00b66d44;
              pbVar7 = &DAT_00c71640;
              if (pbVar12 != (byte *)0x0) {
                pbVar7 = pbVar12;
              }
              do {
                bVar1 = *pbVar7;
                bVar17 = bVar1 < *pbVar10;
                if (bVar1 != *pbVar10) {
LAB_00728a66:
                  uVar4 = -(uint)bVar17 | 1;
                  goto LAB_00728a6b;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar17 = bVar1 < pbVar10[1];
                if (bVar1 != pbVar10[1]) goto LAB_00728a66;
                pbVar7 = pbVar7 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar1 != 0);
              uVar4 = 0;
LAB_00728a6b:
              if (uVar4 == 0) {
                pcVar8 = &DAT_00c71640;
                if ((char *)puVar16[1] != (char *)0x0) {
                  pcVar8 = (char *)puVar16[1];
                }
                pcVar11 = pcVar8;
                do {
                  cVar2 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar2 != '\0');
                FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                local_8._0_1_ = 1;
                uVar18 = FUN_00722cb0();
                local_8 = (uint)local_8._1_3_ << 8;
              }
            }
          }
        }
      } while ((puVar16[4] != 0) &&
              (puVar16 = (undefined4 *)puVar16[6], puVar16 != (undefined4 *)0x0));
    }
    pbVar12 = &DAT_00c71640;
    if ((byte *)*puVar3 != (byte *)0x0) {
      pbVar12 = (byte *)*puVar3;
    }
    pcVar8 = "trinket";
    do {
      bVar1 = *pbVar12;
      bVar17 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_00728b5f:
        uVar4 = -(uint)bVar17 | 1;
        goto LAB_00728b64;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar12[1];
      bVar17 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_00728b5f;
      pbVar12 = pbVar12 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00728b64:
    if (uVar4 == 0) {
      if (uVar9 != 0) {
        piVar5 = (int *)FUN_00730ed0(aiStack_10078);
        aiStack_10078[0] = *piVar5;
      }
      if (param_1[4] - param_1[3] >> 2 <= aiStack_10078[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"Trinket ID out of bounds.\n");
      }
      iVar14 = param_1[3];
    }
    else {
      if (uVar9 != 0) {
        piVar5 = (int *)FUN_00730ed0(aiStack_10078);
        aiStack_10078[0] = *piVar5;
      }
      iVar14 = *param_1;
      if (param_1[1] - iVar14 >> 2 <= aiStack_10078[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"Collectible ID out of bounds.\n");
      }
    }
    iVar14 = *(int *)(iVar14 + aiStack_10078[0] * 4);
    if (iVar14 != 0) {
      if (iStack_10084 == -0x70000001) {
        iStack_10084 = iStack_10080;
      }
      *(undefined8 *)(iVar14 + 0xb8) = uVar18;
      *(int *)(iVar14 + 0xc0) = iStack_10080;
      *(int *)(iVar14 + 0xc4) = iStack_10084;
    }
    puVar3 = (undefined4 *)puVar3[0xb];
  } while( true );
}


