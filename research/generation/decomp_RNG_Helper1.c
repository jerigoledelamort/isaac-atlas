
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0074399a(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  uint *puVar12;
  
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  iVar10 = *(int *)(unaff_EBP + -0x3e4);
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,10,1,0,0xffffffff,1,10,iVar10 + 0x1c);
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3c0) = uVar8;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  iVar10 = *(int *)(unaff_EBP + -0x3bc);
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,0x17,1,0,0xffffffff,1,10,iVar10 + 0x1c);
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3c4) = uVar8;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  iVar10 = *(int *)(unaff_EBP + -0x3b4);
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,8,1,0,0xffffffff,1,10,iVar10 + 0x1c);
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar8;
  puVar9 = (undefined4 *)(unaff_EBX + 0x17adc);
  for (iVar10 = 0x1fb; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(unaff_EBX + 0x182cc) = 0;
  *(undefined4 *)(unaff_EBX + 0x18370) = 0x55;
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  uVar8 = *(undefined4 *)(unaff_EBP + -0x3cc);
  *unaff_ESI = uVar7;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3d4),uVar8,uVar7);
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  uVar8 = *(undefined4 *)(unaff_EBP + -0x3d0);
  *unaff_ESI = uVar7;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3d8),uVar8,uVar7);
  iVar10 = *(int *)(unaff_EBP + -0x3c8);
  if (iVar10 != 0) {
    uVar7 = *unaff_ESI;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
    uVar8 = *(undefined4 *)(unaff_EBP + -0x3dc);
    *unaff_ESI = uVar7;
    FUN_00738ab0(iVar10,uVar8,uVar7);
  }
  iVar10 = *(int *)(unaff_EBP + -0x3b8);
  if (iVar10 != 0) {
    uVar7 = *unaff_ESI;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
    uVar8 = *(undefined4 *)(unaff_EBP + -0x3e0);
    *unaff_ESI = uVar7;
    FUN_00738ab0(iVar10,uVar8,uVar7);
  }
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  uVar8 = *(undefined4 *)(unaff_EBP + -0x3c0);
  *unaff_ESI = uVar7;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3e4),uVar8,uVar7);
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  uVar8 = *(undefined4 *)(unaff_EBP + -0x3c4);
  *unaff_ESI = uVar7;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3bc),uVar8,uVar7);
  iVar10 = *(int *)(unaff_EBP + -0x3b4);
  if (iVar10 != 0) {
    uVar7 = *unaff_ESI;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
    uVar8 = *(undefined4 *)(unaff_EBP + -0x3ac);
    *unaff_ESI = uVar7;
    FUN_00738ab0(iVar10,uVar8,uVar7);
  }
  puVar12 = (uint *)(unaff_EBX + 0x18338);
  *(undefined4 *)(unaff_EBP + -0x3b4) = 0xc;
  do {
    uVar7 = *unaff_ESI;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
    *unaff_ESI = uVar7;
    *puVar12 = uVar7;
    puVar12 = puVar12 + 1;
    piVar1 = (int *)(unaff_EBP + -0x3b4);
    *piVar1 = *piVar1 + -1;
  } while (*piVar1 != 0);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  pvVar6 = ThreadLocalStoragePointer;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
     (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  FUN_00428940();
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,3,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
  iVar4 = DAT_00c8108c;
  iVar10 = *(int *)pvVar6;
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar8;
  if (*(int *)(iVar10 + 0xc) < iVar4) {
    FUN_00aef29d();
    if (DAT_00c8108c == -1) {
      *(undefined4 *)(unaff_EBP + -4) = 3;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00aef253();
    }
    iVar10 = *(int *)pvVar6;
  }
  puVar9 = &DAT_00c810a0;
  if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
    puVar9 = (undefined4 *)(unaff_EBX + 0x16d44);
  }
  *puVar9 = *(undefined4 *)(unaff_EBP + -0x3ac);
  if ((*(int *)(iVar10 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  FUN_00428940();
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,0x16,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
  iVar4 = DAT_00c8108c;
  iVar10 = *(int *)pvVar6;
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar8;
  if (*(int *)(iVar10 + 0xc) < iVar4) {
    FUN_00aef29d();
    if (DAT_00c8108c == -1) {
      *(undefined4 *)(unaff_EBP + -4) = 5;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00aef253();
    }
    iVar10 = *(int *)pvVar6;
  }
  puVar9 = &DAT_00c810a0;
  if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
    puVar9 = (undefined4 *)(unaff_EBX + 0x17024);
  }
  *puVar9 = *(undefined4 *)(unaff_EBP + -0x3ac);
  if ((*(int *)(iVar10 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  FUN_00428940();
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,0x10,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
  iVar4 = DAT_00c8108c;
  iVar10 = *(int *)pvVar6;
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar8;
  if ((*(int *)(iVar10 + 0xc) < iVar4) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 7;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  puVar9 = &DAT_00c810a0;
  if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
    puVar9 = (undefined4 *)(unaff_EBX + 0x16eb4);
  }
  *puVar9 = *(undefined4 *)(unaff_EBP + -0x3ac);
  iVar4 = DAT_00c7169c;
  iVar10 = DAT_00c71678;
  if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
     (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    iVar11 = 1;
  }
  else {
    iVar11 = 2;
  }
  cVar2 = *(char *)(DAT_00c7169c + 0xe5);
  *(int *)(unaff_EBP + -0x3b8) = iVar11;
  if ((cVar2 == '\0') &&
     (((*(int *)(iVar4 + 8) != 2 || (iVar10 == 0)) ||
      ((*(int *)(iVar10 + 0x26630) == 0 && (*(char *)(iVar10 + 0x26589) == '\0')))))) {
    *(undefined4 *)(unaff_EBP + -0x3bc) = 1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x3bc) = 2;
  }
  if ((*(char *)(iVar4 + 0xe6) != '\0') ||
     (((*(int *)(iVar4 + 8) == 2 && (iVar10 != 0)) &&
      ((*(int *)(iVar10 + 0x26630) != 0 || (*(char *)(iVar10 + 0x26589) != '\0')))))) {
    *(int *)(unaff_EBP + -0x3b8) = iVar11 + 1;
  }
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar3 = unaff_ESI[2];
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  *(undefined8 *)(unaff_EBP + -0x3f0) = 0x300000003;
  uVar7 = uVar7 << ((byte)uVar3 & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *(undefined4 *)(unaff_EBP + -0x3b4) = 0x1a;
  *unaff_ESI = uVar7;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3f0) & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)*(undefined4 *)(unaff_EBP + -0x3ec) & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3b4) & 0x1f) ^ uVar7;
  *(uint *)(unaff_EBP + -0x3ac) = uVar7 % *(uint *)(unaff_EBP + -0x3b8);
  pvVar6 = ThreadLocalStoragePointer;
  iVar10 = DAT_00c8108c;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3f0) & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)*(undefined4 *)(unaff_EBP + -0x3ec) & 0x1f) ^ uVar7;
  iVar4 = *(int *)ThreadLocalStoragePointer;
  *(int *)(unaff_EBP + -0x3ac) =
       *(int *)(unaff_EBP + -0x3ac) +
       (uVar7 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3b4) & 0x1f) ^ uVar7) %
       *(uint *)(unaff_EBP + -0x3bc);
  if ((*(int *)(iVar4 + 0xc) < iVar10) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 8;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  FUN_00428940();
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3c4) = 0;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,2,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3c4);
  iVar4 = DAT_00c8108c;
  iVar10 = *(int *)pvVar6;
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar8;
  if ((*(int *)(iVar10 + 0xc) < iVar4) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 9;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  puVar9 = &DAT_00c810a0;
  if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
    puVar9 = (undefined4 *)(unaff_EBX + 0x1752c);
  }
  *puVar9 = *(undefined4 *)(unaff_EBP + -0x3ac);
  uVar7 = *unaff_ESI;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  iVar10 = *(int *)pvVar6;
  *unaff_ESI = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  if ((*(int *)(iVar10 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 10;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00aef253();
  }
  FUN_00428940();
  uVar7 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar7 = uVar7 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar7;
  *unaff_ESI = uVar7;
  uVar8 = FUN_0082c7d0(uVar7,1,0,0xf,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
  if ((*(int *)(*(int *)pvVar6 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
    *(undefined4 *)(unaff_EBP + -4) = 0xb;
    FUN_006ef590();
    _atexit(FUN_00b15b30);
    FUN_00aef253();
  }
  if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
    *(undefined4 *)(unaff_EBX + 0x178c4) = uVar8;
    uVar8 = DAT_00c810a0;
  }
  DAT_00c810a0 = uVar8;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


