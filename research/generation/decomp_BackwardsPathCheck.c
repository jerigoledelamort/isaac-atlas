
uint __fastcall FUN_007eb870(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float local_14;
  
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x10);
  if (((piVar6 != (int *)0x0) && (piVar6[2] == 0x10)) && (*piVar6 == 0x23)) goto LAB_007ebc2e;
  iVar8 = *DAT_00c71678;
  if ((iVar8 < 1) || (6 < iVar8)) {
    if ((iVar8 == 0xd) && (DAT_00c71678[1] == 1)) goto LAB_007ebc1d;
  }
  else if ((DAT_00c71678[0x9953] & 0x10000U) != 0) {
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      iVar8 = iVar8 + 1;
    }
    iVar7 = iVar8 * 800;
    uVar9 = 0;
    iVar11 = iVar8;
    do {
      if ((iVar11 != iVar8) ||
         (uVar5 = *(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 8), uVar5 != DAT_00c71678[0x60c5]))
      {
        if ((iVar11 < 1) || (7 < iVar11)) {
                    /* WARNING: Subroutine does not return */
          FUN_00a112c0(0x10,"Invalid backwards path stage ID");
        }
        iVar2 = *(int *)(iVar7 + 0x67784 + (int)DAT_00c71678);
        if ((iVar2 == 4) || (iVar2 == 5)) {
          uVar5 = (iVar11 + -2) / 2 + 3;
        }
        else {
          uVar5 = (iVar11 + -1) / 2;
        }
        uVar9 = uVar9 | 1 << (uVar5 & 0x1f);
      }
      iVar7 = iVar7 + 800;
      iVar11 = iVar11 + 1;
      if (0x15e0 < iVar7) {
        uVar10 = 0;
        uVar12 = 1;
        do {
          if ((uVar9 & uVar12) == 0) {
            if (uVar10 < 6) {
              uVar5 = ~(1 << ((byte)uVar10 & 0x1f));
              puVar1 = (uint *)(DAT_00c7169c + 0x2a12c +
                               ((uVar10 >> 5) + *(int *)(DAT_00c7169c + 0x29fbc) * 0x61) * 4);
              *puVar1 = *puVar1 & uVar5;
            }
          }
          else if (uVar10 < 6) {
            uVar5 = 1 << ((byte)uVar10 & 0x1f);
            puVar1 = (uint *)(DAT_00c7169c + 0x2a12c +
                             ((uVar10 >> 5) + *(int *)(DAT_00c7169c + 0x29fbc) * 0x61) * 4);
            *puVar1 = *puVar1 | uVar5;
          }
          uVar10 = uVar10 + 1;
          uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
        } while ((int)uVar10 < 6);
        return CONCAT31((int3)(uVar5 >> 8),uVar9 != 0);
      }
    } while( true );
  }
  local_14 = 0.0;
  if ((DAT_00c71678[0x9a72] == 2) || (iVar11 = iVar8, DAT_00c71678[0x9a72] == 3)) {
    if (iVar8 < 5) {
      iVar11 = iVar8 * 2 + -1;
    }
    else {
      iVar11 = 0;
      if (iVar8 == 5) {
        iVar11 = 10;
      }
    }
  }
  uVar9 = 0;
  if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
    do {
      FUN_00417870(uVar9);
      cVar4 = FUN_009305f0(0x2c0);
      if (cVar4 != '\0') {
        local_14 = 10000.0;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
  }
  fVar13 = 10000.0;
  fVar14 = local_14;
  if (*DAT_00c71678 < 9) {
    uVar9 = 0;
    piVar6 = DAT_00c71678;
    if (*(int *)(param_1 + 0x1264) != 0) {
      do {
        piVar3 = *(int **)(*(int *)(param_1 + 0x125c) + uVar9 * 4);
        if (((((1 < piVar6[0x9985]) && (piVar3[10] == 1)) || (piVar3[10] - 10U < 0x3de)) &&
            ((cVar4 = (**(code **)(*piVar3 + 0x48))(), piVar6 = DAT_00c71678, fVar14 = local_14,
             cVar4 != '\0' && (*(char *)((int)piVar3 + 0x173) == '\0')))) &&
           ((piVar3[0x5a] & 0x10U) == 0)) {
          local_14 = local_14 + (float)piVar3[0xe0];
          fVar14 = local_14;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0x1264));
    }
    if (0.0 < fVar14) {
      if (piVar6[0x9961] == 0x2c) {
        FUN_0074f690(piVar6[0x60c1]);
        fVar14 = local_14;
      }
      else if (piVar6[0x60c3] == 2) goto LAB_007ebbfe;
      iVar8 = FUN_0082d030(0xffffffff);
      if (((iVar8 == 0x1d) && (iVar8 = *(int *)(param_1 + 4), (*(byte *)(iVar8 + 0x44) & 1) == 0))
         && (((*(uint *)(iVar8 + 0x44) >> 5 & 1) != 0 && ((*(uint *)(iVar8 + 0x44) >> 8 & 1) == 0)))
         ) {
        fVar13 = (float)*(int *)(iVar8 + 0x54) * 3.0;
        local_14 = fVar14;
        goto LAB_007ebbfa;
      }
    }
  }
  else if ((*(byte *)(*(int *)(param_1 + 4) + 0x44) & 1) == 0) {
LAB_007ebbfa:
    fVar14 = local_14 + fVar13;
  }
LAB_007ebbfe:
  piVar6 = (int *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184);
  if ((float)iVar11 * 14.0 + 40.0 <= fVar14) {
    puVar1 = (uint *)((int)piVar6 + DAT_00c7169c + 0x2a12c);
    *puVar1 = *puVar1 | 1;
LAB_007ebc1d:
    return CONCAT31((int3)((uint)piVar6 >> 8),1);
  }
  puVar1 = (uint *)((int)piVar6 + DAT_00c7169c + 0x2a12c);
  *puVar1 = *puVar1 & 0xfffffffe;
LAB_007ebc2e:
  return (uint)piVar6 & 0xffffff00;
}


