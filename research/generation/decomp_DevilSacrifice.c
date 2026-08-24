
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_00722cb0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  int local_4c;
  int local_48;
  uint local_40;
  uint local_3c;
  int local_38;
  uint uStack_30;
  undefined *local_2c;
  undefined *local_28;
  undefined1 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afce91;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80fc8) &&
     (FUN_00aef29d(&DAT_00c80fc8,local_14), DAT_00c80fc8 == -1)) {
    local_8 = 0;
    DAT_00c80fcc = FUN_00a0f4c0(0x30);
    *(uint *)DAT_00c80fcc = DAT_00c80fcc;
    *(uint *)(DAT_00c80fcc + 4) = DAT_00c80fcc;
    *(uint *)(DAT_00c80fcc + 8) = DAT_00c80fcc;
    *(undefined2 *)(DAT_00c80fcc + 0xc) = 0x101;
    _atexit(FUN_00b159d0);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c80fc8);
  }
  if (DAT_00c80fd0 == 0) {
    local_18 = 0xf;
    local_1c = 4;
    local_2c = (undefined *)0x64616564;
    local_28 = (undefined *)((uint)local_28 & 0xffffff00);
    local_8 = 1;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 1;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_2c = (undefined *)0x69727973;
    local_18 = 0xf;
    local_1c = 7;
    local_28 = &UNK_0065676e;
    local_8 = 2;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 2;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_18 = 0xf;
    local_1c = 3;
    local_2c = (undefined *)0x6d6f6d;
    local_8 = 3;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 4;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_18 = 0xf;
    local_1c = 4;
    local_2c = (undefined *)0x68636574;
    local_28 = (undefined *)((uint)local_28 & 0xffffff00);
    local_8 = 4;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 8;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_2c = (undefined *)0x74746162;
    local_18 = 0xf;
    local_1c = 7;
    local_28 = (undefined *)0x797265;
    local_8 = 5;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x10;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_2c = (undefined *)0x70707567;
    local_18 = 0xf;
    local_1c = 5;
    local_28 = (undefined *)CONCAT22(local_28._2_2_,0x79);
    local_8 = 6;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x20;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_18 = 0xf;
    local_1c = 3;
    local_2c = (undefined *)0x796c66;
    local_8 = 7;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x40;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_18 = 0xf;
    local_1c = 3;
    local_2c = &DAT_00626f62;
    local_8 = 8;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x80;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_18 = 0xf;
    local_1c = 8;
    local_2c = (undefined *)0x6873756d;
    local_28 = (undefined *)0x6d6f6f72;
    local_24 = 0;
    local_8 = 9;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x100;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0(&DAT_00b67088,4);
    local_8 = 10;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x200;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("angel",5);
    local_8 = 0xb;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x400;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("devil",5);
    local_8 = 0xc;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x800;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0(&DAT_00b66afc,4);
    local_8 = 0xd;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x1000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0(&DAT_00b69674,4);
    local_8 = 0xe;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x2000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("spider",6);
    local_8 = 0xf;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x4000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("quest",5);
    local_8 = 0x10;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x8000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("monstermanual",0xd);
    local_8 = 0x11;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x10000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nogreed",7);
    local_8 = 0x12;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x20000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0(&DAT_00b69650,4);
    local_8 = 0x13;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x40000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("tearsup",7);
    local_8 = 0x14;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x80000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("offensive",9);
    local_8 = 0x15;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x100000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nokeeper",8);
    local_8 = 0x16;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x200000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nolostbr",8);
    local_8 = 0x17;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x400000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("stars",5);
    local_8 = 0x18;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x800000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("summonable",10);
    local_8 = 0x19;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x1000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nocantrip",9);
    local_8 = 0x1a;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x2000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("uniquefamiliar",0xe);
    local_8 = 0x1b;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x8000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nochallenge",0xb);
    local_8 = 0x1c;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x10000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("nodaily",7);
    local_8 = 0x1d;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x20000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("lazarusshared",0xd);
    local_8 = 0x1e;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x40000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("lazarussharedglobal",0x13);
    local_8 = 0x1f;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0x80000000;
    puVar4[1] = 0;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("noeden",6);
    local_8 = 0x20;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0;
    puVar4[1] = 1;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = (undefined *)0x0;
    FUN_0040ccd0("devilsacrifice",0xe);
    local_8 = 0x21;
    puVar4 = (undefined4 *)FUN_00730eb0(&local_2c);
    local_8 = 0xffffffff;
    *puVar4 = 0;
    puVar4[1] = 2;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      puVar5 = local_2c;
      if (0xfff < uVar6) {
        puVar5 = *(undefined **)(local_2c + -4);
        uVar6 = local_18 + 0x24;
        if ((undefined *)0x1f < local_2c + (-4 - (int)puVar5)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar5,uVar6);
    }
  }
  FUN_0067f580(0x20);
  uVar6 = DAT_00c80fcc;
  uStack_30 = 0;
  local_3c = uStack_30;
  local_8 = 0x22;
  local_40 = 0;
  iVar1 = local_48 - local_4c >> 0x1f;
  uStack_30 = 0;
  if ((local_48 - local_4c) / 0x18 + iVar1 != iVar1) {
    local_38 = 0;
    local_3c = 0;
    do {
      puVar4 = (undefined4 *)(local_4c + local_38);
      FUN_00731e00(local_20,puVar4);
      uVar2 = local_18;
      cVar3 = FUN_006a0100(local_18,puVar4);
      if ((cVar3 == '\0') || (uVar2 == uVar6)) {
        if (0xf < (uint)puVar4[5]) {
          puVar4 = (undefined4 *)*puVar4;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00a112c0(0x10,"invalid tag: %s\n",puVar4);
      }
      uStack_30 = uStack_30 | *(uint *)(uVar2 + 0x28);
      local_3c = local_3c | *(uint *)(uVar2 + 0x2c);
      local_38 = local_38 + 0x18;
      local_40 = local_40 + 1;
    } while (local_40 < (uint)((local_48 - local_4c) / 0x18));
  }
  FUN_004147f0();
  ExceptionList = local_10;
  return CONCAT44(local_3c,uStack_30);
}


