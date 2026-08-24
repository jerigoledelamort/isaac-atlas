
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00743d94(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  
  uVar6 = *unaff_ESI;
  if (uVar6 == 0) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
  *unaff_ESI = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
  FUN_009adaf0();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if ((uint)((*(int *)(unaff_EBP + -0x3c) - *(int *)(unaff_EBP + -0x44)) / 0x48) < 3) {
    FUN_007529c0();
  }
  uVar7 = FUN_009add30(6,6,1,0xffffffff);
  *(undefined4 *)(unaff_EBP + -0x3d0) = uVar7;
  uVar7 = FUN_009add30(6,5,1,6);
  *(undefined4 *)(unaff_EBP + -0x3b4) = uVar7;
  uVar7 = FUN_009add30(6,3,4,6);
  *(undefined4 *)(unaff_EBP + -0x3ac) = uVar7;
  uVar7 = FUN_0082c720(0x19,1);
  uVar6 = *unaff_ESI;
  *(undefined4 *)(unaff_EBP + -0x3c4) = uVar7;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
  iVar9 = *(int *)(unaff_EBP + -0x3b4);
  uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
  *unaff_ESI = uVar6;
  uVar7 = FUN_0082c7d0(uVar6,1,0x19,5,1,0,999,1,10,iVar9 + 0x1c);
  *(undefined4 *)(unaff_EBP + -0x3cc) = uVar7;
  uVar7 = FUN_0082c720(0x19,5);
  *(undefined4 *)(unaff_EBP + -0x3bc) = uVar7;
  puVar8 = (undefined4 *)(unaff_EBX + 0x17adc);
  for (iVar9 = 0x1fb; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
  }
  iVar9 = *(int *)(unaff_EBP + -0x3ac);
  *(undefined4 *)(unaff_EBX + 0x182cc) = 0;
  *(undefined4 *)(unaff_EBX + 0x18314) = *(undefined4 *)(iVar9 + 4);
  uVar6 = *unaff_ESI;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
  uVar7 = *(undefined4 *)(unaff_EBP + -0x3c4);
  *unaff_ESI = uVar6;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3d0),uVar7,uVar6);
  uVar6 = *unaff_ESI;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
  uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
  uVar7 = *(undefined4 *)(unaff_EBP + -0x3cc);
  *unaff_ESI = uVar6;
  FUN_00738ab0(*(undefined4 *)(unaff_EBP + -0x3b4),uVar7,uVar6);
  uVar6 = *unaff_ESI;
  if (uVar6 != 0) {
    uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
    uVar7 = *(undefined4 *)(unaff_EBP + -0x3bc);
    *unaff_ESI = uVar6;
    FUN_00738ab0(iVar9,uVar7,uVar6);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FUN_007527b0();
    pvVar5 = ThreadLocalStoragePointer;
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(), DAT_00c8108c == -1)) {
      *(undefined4 *)(unaff_EBP + -4) = 2;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00aef253();
    }
    FUN_00428940();
    uVar6 = *unaff_ESI;
    *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
    *unaff_ESI = uVar6;
    uVar7 = FUN_0082c7d0(uVar6,1,0,3,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
    iVar3 = DAT_00c8108c;
    iVar9 = *(int *)pvVar5;
    *(undefined4 *)(unaff_EBP + -0x3ac) = uVar7;
    if (*(int *)(iVar9 + 0xc) < iVar3) {
      FUN_00aef29d();
      if (DAT_00c8108c == -1) {
        *(undefined4 *)(unaff_EBP + -4) = 3;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      iVar9 = *(int *)pvVar5;
    }
    puVar8 = &DAT_00c810a0;
    if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
      puVar8 = (undefined4 *)(unaff_EBX + 0x16d44);
    }
    *puVar8 = *(undefined4 *)(unaff_EBP + -0x3ac);
    if ((*(int *)(iVar9 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00aef253();
    }
    FUN_00428940();
    uVar6 = *unaff_ESI;
    *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0();
    }
    uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
    *unaff_ESI = uVar6;
    uVar7 = FUN_0082c7d0(uVar6,1,0,0x16,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
    iVar3 = DAT_00c8108c;
    iVar9 = *(int *)pvVar5;
    *(undefined4 *)(unaff_EBP + -0x3ac) = uVar7;
    if (*(int *)(iVar9 + 0xc) < iVar3) {
      FUN_00aef29d();
      if (DAT_00c8108c == -1) {
        *(undefined4 *)(unaff_EBP + -4) = 5;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      iVar9 = *(int *)pvVar5;
    }
    puVar8 = &DAT_00c810a0;
    if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
      puVar8 = (undefined4 *)(unaff_EBX + 0x17024);
    }
    *puVar8 = *(undefined4 *)(unaff_EBP + -0x3ac);
    if ((*(int *)(iVar9 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
      *(undefined4 *)(unaff_EBP + -4) = 6;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00aef253();
    }
    FUN_00428940();
    uVar6 = *unaff_ESI;
    *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
    if (uVar6 != 0) {
      uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
      *unaff_ESI = uVar6;
      uVar7 = FUN_0082c7d0(uVar6,1,0,0x10,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
      iVar3 = DAT_00c8108c;
      iVar9 = *(int *)pvVar5;
      *(undefined4 *)(unaff_EBP + -0x3ac) = uVar7;
      if ((*(int *)(iVar9 + 0xc) < iVar3) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
        *(undefined4 *)(unaff_EBP + -4) = 7;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      puVar8 = &DAT_00c810a0;
      if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
        puVar8 = (undefined4 *)(unaff_EBX + 0x16eb4);
      }
      *puVar8 = *(undefined4 *)(unaff_EBP + -0x3ac);
      iVar3 = DAT_00c7169c;
      iVar9 = DAT_00c71678;
      if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
          ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))
         ) {
        iVar10 = 1;
      }
      else {
        iVar10 = 2;
      }
      cVar1 = *(char *)(DAT_00c7169c + 0xe5);
      *(int *)(unaff_EBP + -0x3b8) = iVar10;
      if ((cVar1 == '\0') &&
         (((*(int *)(iVar3 + 8) != 2 || (iVar9 == 0)) ||
          ((*(int *)(iVar9 + 0x26630) == 0 && (*(char *)(iVar9 + 0x26589) == '\0')))))) {
        *(undefined4 *)(unaff_EBP + -0x3bc) = 1;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x3bc) = 2;
      }
      if ((*(char *)(iVar3 + 0xe6) != '\0') ||
         (((*(int *)(iVar3 + 8) == 2 && (iVar9 != 0)) &&
          ((*(int *)(iVar9 + 0x26630) != 0 || (*(char *)(iVar9 + 0x26589) != '\0')))))) {
        *(int *)(unaff_EBP + -0x3b8) = iVar10 + 1;
      }
      uVar6 = *unaff_ESI;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar2 = unaff_ESI[2];
      uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
      *(undefined8 *)(unaff_EBP + -0x3f0) = 0x300000003;
      uVar6 = uVar6 << ((byte)uVar2 & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
      *(undefined4 *)(unaff_EBP + -0x3b4) = 0x1a;
      *unaff_ESI = uVar6;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar6 = uVar6 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3f0) & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)*(undefined4 *)(unaff_EBP + -0x3ec) & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3b4) & 0x1f) ^ uVar6;
      *(uint *)(unaff_EBP + -0x3ac) = uVar6 % *(uint *)(unaff_EBP + -0x3b8);
      pvVar5 = ThreadLocalStoragePointer;
      iVar9 = DAT_00c8108c;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar6 = uVar6 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3f0) & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)*(undefined4 *)(unaff_EBP + -0x3ec) & 0x1f) ^ uVar6;
      iVar3 = *(int *)ThreadLocalStoragePointer;
      *(int *)(unaff_EBP + -0x3ac) =
           *(int *)(unaff_EBP + -0x3ac) +
           (uVar6 >> ((byte)*(undefined4 *)(unaff_EBP + -0x3b4) & 0x1f) ^ uVar6) %
           *(uint *)(unaff_EBP + -0x3bc);
      if ((*(int *)(iVar3 + 0xc) < iVar9) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
        *(undefined4 *)(unaff_EBP + -4) = 8;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      FUN_00428940();
      uVar6 = *unaff_ESI;
      *(undefined4 *)(unaff_EBP + -0x3c4) = 0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
      *unaff_ESI = uVar6;
      uVar7 = FUN_0082c7d0(uVar6,1,0,2,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3c4);
      iVar3 = DAT_00c8108c;
      iVar9 = *(int *)pvVar5;
      *(undefined4 *)(unaff_EBP + -0x3ac) = uVar7;
      if ((*(int *)(iVar9 + 0xc) < iVar3) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
        *(undefined4 *)(unaff_EBP + -4) = 9;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      puVar8 = &DAT_00c810a0;
      if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
        puVar8 = (undefined4 *)(unaff_EBX + 0x1752c);
      }
      *puVar8 = *(undefined4 *)(unaff_EBP + -0x3ac);
      uVar6 = *unaff_ESI;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
      iVar9 = *(int *)pvVar5;
      *unaff_ESI = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
      if ((*(int *)(iVar9 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
        *(undefined4 *)(unaff_EBP + -4) = 10;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00aef253();
      }
      FUN_00428940();
      uVar6 = *unaff_ESI;
      *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0();
      }
      uVar6 = uVar6 >> ((byte)unaff_ESI[1] & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)unaff_ESI[2] & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)unaff_ESI[3] & 0x1f) ^ uVar6;
      *unaff_ESI = uVar6;
      uVar7 = FUN_0082c7d0(uVar6,1,0,0xf,0xd,0,0xffffffff,1,10,unaff_EBP + -0x3ac);
      if ((*(int *)(*(int *)pvVar5 + 0xc) < DAT_00c8108c) && (FUN_00aef29d(), DAT_00c8108c == -1)) {
        *(undefined4 *)(unaff_EBP + -4) = 0xb;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        FUN_00aef253();
      }
      if (*(uint *)(unaff_EBX + 0x1830c) < 3) {
        *(undefined4 *)(unaff_EBX + 0x178c4) = uVar7;
        uVar7 = DAT_00c810a0;
      }
      DAT_00c810a0 = uVar7;
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a112c0();
}


