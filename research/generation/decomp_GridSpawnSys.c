
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00686da0(void)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  uint uVar11;
  uint uVar12;
  int extraout_EDX;
  uint *puVar13;
  SimpleString *this;
  int *piVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 *local_230;
  undefined4 *local_21c;
  undefined4 *local_214;
  int *local_20c;
  int local_208;
  undefined1 local_204 [4];
  undefined1 local_200 [4];
  undefined1 local_1fc [4];
  undefined1 local_1f8 [4];
  undefined1 local_1f4 [4];
  undefined1 local_1f0 [4];
  int **local_1ec;
  undefined4 local_1e8;
  int *local_1e4;
  int local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined1 local_1d2;
  undefined1 local_1d1;
  undefined1 local_1d0 [4];
  int *local_1cc;
  undefined4 local_1c8;
  uint local_1c4;
  char local_1bd;
  int *local_1bc;
  undefined4 local_194 [4];
  undefined4 local_184;
  undefined4 local_180;
  undefined1 local_17c [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_164 [8];
  char local_15c [4];
  int *local_158;
  int *local_154;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_14c [24];
  char local_134 [128];
  undefined1 local_b4 [32];
  char local_94 [32];
  undefined1 local_74 [8];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_6c [24];
  char local_54 [32];
  undefined1 local_34 [8];
  int local_2c [2];
  char local_24 [8];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8e99;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1d8 = 0;
  local_1c4 = *(uint *)ThreadLocalStoragePointer;
  if ((*(int *)(local_1c4 + 0xc) < DAT_00c80250) &&
     (FUN_00aef29d(&DAT_00c80250,local_14), DAT_00c80250 == -1)) {
    _DAT_00c5cab8 = 0x77617073;
    DAT_00c5cabc = 0x6e;
    DAT_00c5cae8 = 's';
    DAT_00c5cae8_1._0_1_ = 't';
    DAT_00c5cae8_1._1_1_ = 'a';
    DAT_00c5cae8_1._2_1_ = 'g';
    DAT_00c5caec = 0x65;
    _DAT_00c5cb00 = 0x7761707364697267;
    DAT_00c5cb08 = 0x6e;
    DAT_00c5cb18 = 'd';
    DAT_00c5cb18_1._0_1_ = 'e';
    DAT_00c5cb18_1._1_1_ = 'b';
    DAT_00c5cb18_1._2_1_ = 'u';
    DAT_00c5cb1c = 0x67;
    DAT_00c5cb30 = 'g';
    DAT_00c5cb30_1._0_1_ = 'i';
    DAT_00c5cb30_1._1_1_ = 'v';
    DAT_00c5cb30_1._2_1_ = 'e';
    DAT_00c5cb34 = 'i';
    DAT_00c5cb34_1._0_1_ = 't';
    DAT_00c5cb34_1._1_1_ = 'e';
    DAT_00c5cb34_1._2_1_ = 'm';
    DAT_00c5cb48 = 'r';
    DAT_00c5cb48_1._0_1_ = 'e';
    DAT_00c5cb48_1._1_1_ = 'm';
    DAT_00c5cb48_1._2_1_ = 'o';
    _DAT_00c5cb4c = 0x6576;
    local_8._0_1_ = 6;
    local_8._1_3_ = 0;
    FUN_0040ccd0("costumetest",0xb);
    local_8._0_1_ = 7;
    _DAT_00c5cb88 = 0;
    _DAT_00c5cb8c = 0xf;
    _DAT_00c5cb78 = 0;
    FUN_0040ccd0(&DAT_00b65858,4);
    local_8._0_1_ = 8;
    _DAT_00c5cba0 = 0;
    _DAT_00c5cba4 = 0xf;
    _DAT_00c5cb90 = 0;
    FUN_0040ccd0("restart",7);
    local_8._0_1_ = 9;
    _DAT_00c5cbb8 = 0;
    _DAT_00c5cbbc = 0xf;
    _DAT_00c5cba8 = 0;
    FUN_0040ccd0("listcollectibles",0x10);
    local_8._0_1_ = 10;
    _DAT_00c5cbd0 = 0;
    _DAT_00c5cbd4 = 0xf;
    _DAT_00c5cbc0 = 0;
    FUN_0040ccd0("repeat",6);
    local_8._0_1_ = 0xb;
    _DAT_00c5cbe8 = 0;
    _DAT_00c5cbec = 0xf;
    _DAT_00c5cbd8 = 0;
    FUN_0040ccd0("clearseeds",10);
    local_8._0_1_ = 0xc;
    _DAT_00c5cc00 = 0;
    _DAT_00c5cc04 = 0xf;
    _DAT_00c5cbf0 = 0;
    FUN_0040ccd0(&DAT_00b658e4,4);
    local_8._0_1_ = 0xd;
    _DAT_00c5cc18 = 0;
    _DAT_00c5cc1c = 0xf;
    _DAT_00c5cc08 = 0;
    FUN_0040ccd0("challenge",9);
    local_8._0_1_ = 0xe;
    _DAT_00c5cc30 = 0;
    _DAT_00c5cc34 = 0xf;
    _DAT_00c5cc20 = 0;
    FUN_0040ccd0("combo",5);
    local_8._0_1_ = 0xf;
    _DAT_00c5cc48 = 0;
    _DAT_00c5cc4c = 0xf;
    _DAT_00c5cc38 = 0;
    FUN_0040ccd0("cutscene",8);
    local_8._0_1_ = 0x10;
    _DAT_00c5cc60 = 0;
    _DAT_00c5cc64 = 0xf;
    _DAT_00c5cc50 = 0;
    FUN_0040ccd0("clearcache",10);
    local_8._0_1_ = 0x11;
    _DAT_00c5cc78 = 0;
    _DAT_00c5cc7c = 0xf;
    _DAT_00c5cc68 = 0;
    FUN_0040ccd0("macro",5);
    local_8._0_1_ = 0x12;
    _DAT_00c5cc90 = 0;
    _DAT_00c5cc94 = 0xf;
    _DAT_00c5cc80 = 0;
    FUN_0040ccd0("playsfx",7);
    local_8._0_1_ = 0x13;
    _DAT_00c5cca8 = 0;
    _DAT_00c5ccac = 0xf;
    _DAT_00c5cc98 = 0;
    FUN_0040ccd0(&DAT_00b6591c,4);
    local_8._0_1_ = 0x14;
    _DAT_00c5ccc0 = 0;
    _DAT_00c5ccc4 = 0xf;
    _DAT_00c5ccb0 = 0;
    FUN_0040ccd0("profstop",8);
    local_8._0_1_ = 0x15;
    _DAT_00c5ccd8 = 0;
    _DAT_00c5ccdc = 0xf;
    _DAT_00c5ccc8 = 0;
    FUN_0040ccd0("curse",5);
    local_8._0_1_ = 0x16;
    _DAT_00c5ccf0 = 0;
    _DAT_00c5ccf4 = 0xf;
    _DAT_00c5cce0 = 0;
    FUN_0040ccd0("reseed",6);
    local_8._0_1_ = 0x17;
    _DAT_00c5cd08 = 0;
    _DAT_00c5cd0c = 0xf;
    _DAT_00c5ccf8 = 0;
    FUN_0040ccd0(&DAT_00b658fc,4);
    local_8._0_1_ = 0x18;
    _DAT_00c5cd20 = 0;
    _DAT_00c5cd24 = 0xf;
    _DAT_00c5cd10 = 0;
    FUN_0040ccd0(&DAT_00b65904,4);
    local_8._0_1_ = 0x19;
    _DAT_00c5cd38 = 0;
    _DAT_00c5cd3c = 0xf;
    _DAT_00c5cd28 = 0;
    FUN_0040ccd0("clear",5);
    local_8._0_1_ = 0x1a;
    _DAT_00c5cd50 = 0;
    _DAT_00c5cd54 = 0xf;
    _DAT_00c5cd40 = 0;
    FUN_0040ccd0("metro",5);
    local_8 = CONCAT31(local_8._1_3_,0x1b);
    _DAT_00c5cd68 = 0;
    _DAT_00c5cd6c = 0xf;
    _DAT_00c5cd58 = 0;
    FUN_0040ccd0("delirious",9);
    local_8 = 0xffffffff;
    _atexit(FUN_00b15690);
    FUN_00aef253(&DAT_00c80250);
  }
  FUN_00693f00(&DAT_00c5cab8,&DAT_00c5cd70);
  local_8 = 0x1c;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0("luarun",6);
  local_8._0_1_ = 0x1d;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0("luamem",6);
  local_8._0_1_ = 0x1e;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0("luamod",6);
  local_8._0_1_ = 0x1f;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0("reloadshaders",0xd);
  local_8._0_1_ = 0x20;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0("reloadfx",8);
  local_8._0_1_ = 0x21;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(&DAT_00b659d8,3);
  local_8._0_1_ = 0x22;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x1c;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  local_20c = (int *)0x0;
  local_208 = 0;
  local_20c = (int *)FUN_00a0f4c0(0x20);
  *local_20c = (int)local_20c;
  local_20c[1] = (int)local_20c;
  local_8._0_1_ = 0x23;
  uVar11 = 1;
  do {
    if (((int)uVar11 < 0) || (0x1d < uVar11)) {
      pcVar10 = "";
    }
    else {
      pcVar10 = (&PTR_DAT_00b1fd50)[uVar11];
    }
    if (*pcVar10 != '\0') {
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = 0;
      pcVar9 = pcVar10;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      FUN_0040ccd0(pcVar10,(int)pcVar9 - (int)(pcVar10 + 1));
      piVar14 = local_20c;
      local_8 = CONCAT31(local_8._1_3_,0x24);
      if (local_208 == 0x7ffffff) {
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list too long");
      }
      local_1ec = &local_20c;
      local_8._0_1_ = 0x25;
      local_1e8 = 0;
      puVar4 = (undefined4 *)FUN_00a0f4c0(0x20);
      FUN_00417100(local_2c);
      local_208 = local_208 + 1;
      puVar6 = (undefined4 *)piVar14[1];
      *puVar4 = piVar14;
      puVar4[1] = puVar6;
      local_8._0_1_ = 0x23;
      piVar14[1] = (int)puVar4;
      local_1e8 = 0;
      *puVar6 = puVar4;
      if (0xf < local_18) {
        uVar12 = local_18 + 1;
        iVar5 = local_2c[0];
        if (0xfff < uVar12) {
          iVar5 = *(int *)(local_2c[0] + -4);
          uVar12 = local_18 + 0x24;
          uVar2 = (undefined1)local_8;
          if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
        }
        FUN_00aef15c(iVar5,uVar12);
      }
    }
    uVar12 = local_1c4;
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0x1f);
  if ((*(int *)(local_1c4 + 0xc) < DAT_00c80254) &&
     (FUN_00aef29d(&DAT_00c80254), DAT_00c80254 == -1)) {
    FUN_0040ccd0("1000:Rock",9);
    local_8._0_1_ = 0x26;
    _DAT_00c5cd98 = 0;
    _DAT_00c5cd9c = 0xf;
    _DAT_00c5cd88 = 0;
    FUN_0040ccd0("1001:Rock Bomb",0xe);
    local_8._0_1_ = 0x27;
    _DAT_00c5cdb0 = 0;
    _DAT_00c5cdb4 = 0xf;
    _DAT_00c5cda0 = 0;
    FUN_0040ccd0("1002:Alt Rock",0xd);
    local_8._0_1_ = 0x28;
    _DAT_00c5cdc8 = 0;
    _DAT_00c5cdcc = 0xf;
    _DAT_00c5cdb8 = 0;
    FUN_0040ccd0("1003:Tainted Rock",0x11);
    local_8._0_1_ = 0x29;
    _DAT_00c5cde0 = 0;
    _DAT_00c5cde4 = 0xf;
    _DAT_00c5cdd0 = 0;
    FUN_0040ccd0("1004:Super Tainted Rock",0x17);
    local_8._0_1_ = 0x2a;
    _DAT_00c5cdf8 = 0;
    _DAT_00c5cdfc = 0xf;
    _DAT_00c5cde8 = 0;
    FUN_0040ccd0("1300:TNT",8);
    local_8._0_1_ = 0x2b;
    _DAT_00c5ce10 = 0;
    _DAT_00c5ce14 = 0xf;
    _DAT_00c5ce00 = 0;
    FUN_0040ccd0("1400:Fireplace1498:White Poop",0x1d);
    local_8._0_1_ = 0x2c;
    _DAT_00c5ce28 = 0;
    _DAT_00c5ce2c = 0xf;
    _DAT_00c5ce18 = 0;
    FUN_0040ccd0("1497:Black Poop",0xf);
    local_8._0_1_ = 0x2d;
    _DAT_00c5ce40 = 0;
    _DAT_00c5ce44 = 0xf;
    _DAT_00c5ce30 = 0;
    FUN_0040ccd0("1496:Golden Poop",0x10);
    local_8._0_1_ = 0x2e;
    _DAT_00c5ce58 = 0;
    _DAT_00c5ce5c = 0xf;
    _DAT_00c5ce48 = 0;
    FUN_0040ccd0("1495:Chunky Poop",0x10);
    local_8._0_1_ = 0x2f;
    _DAT_00c5ce70 = 0;
    _DAT_00c5ce74 = 0xf;
    _DAT_00c5ce60 = 0;
    FUN_0040ccd0("1494:Rainbow Poop",0x11);
    local_8._0_1_ = 0x30;
    _DAT_00c5ce88 = 0;
    _DAT_00c5ce8c = 0xf;
    _DAT_00c5ce78 = 0;
    FUN_0040ccd0("1490:Red Poop",0xd);
    local_8._0_1_ = 0x31;
    _DAT_00c5cea0 = 0;
    _DAT_00c5cea4 = 0xf;
    _DAT_00c5ce90 = 0;
    FUN_0040ccd0("1500:Brown Poop",0xf);
    local_8._0_1_ = 0x32;
    _DAT_00c5ceb8 = 0;
    _DAT_00c5cebc = 0xf;
    _DAT_00c5cea8 = 0;
    FUN_0040ccd0("1900:Block",10);
    local_8._0_1_ = 0x33;
    _DAT_00c5ced0 = 0;
    _DAT_00c5ced4 = 0xf;
    _DAT_00c5cec0 = 0;
    FUN_0040ccd0("1930:Spikes",0xb);
    local_8._0_1_ = 0x34;
    _DAT_00c5cee8 = 0;
    _DAT_00c5ceec = 0xf;
    _DAT_00c5ced8 = 0;
    FUN_0040ccd0("1931:On/Off Spikes",0x12);
    local_8._0_1_ = 0x35;
    _DAT_00c5cf00 = 0;
    _DAT_00c5cf04 = 0xf;
    _DAT_00c5cef0 = 0;
    FUN_0040ccd0("1940:Spider Web",0xf);
    local_8._0_1_ = 0x36;
    _DAT_00c5cf18 = 0;
    _DAT_00c5cf1c = 0xf;
    _DAT_00c5cf08 = 0;
    FUN_0040ccd0("3000:Pit",8);
    local_8._0_1_ = 0x37;
    _DAT_00c5cf30 = 0;
    _DAT_00c5cf34 = 0xf;
    _DAT_00c5cf20 = 0;
    FUN_0040ccd0("4000:Lock",9);
    local_8._0_1_ = 0x38;
    _DAT_00c5cf48 = 0;
    _DAT_00c5cf4c = 0xf;
    _DAT_00c5cf38 = 0;
    FUN_0040ccd0("4500:Pressure Plate",0x13);
    local_8._0_1_ = 0x39;
    _DAT_00c5cf60 = 0;
    _DAT_00c5cf64 = 0xf;
    _DAT_00c5cf50 = 0;
    FUN_0040ccd0("4500.1:Reward Plate",0x13);
    local_8._0_1_ = 0x3a;
    _DAT_00c5cf78 = 0;
    _DAT_00c5cf7c = 0xf;
    _DAT_00c5cf68 = 0;
    FUN_0040ccd0("5000:Devil Statue",0x11);
    local_8._0_1_ = 0x3b;
    _DAT_00c5cf90 = 0;
    _DAT_00c5cf94 = 0xf;
    _DAT_00c5cf80 = 0;
    FUN_0040ccd0("5001:Angel Statue",0x11);
    local_8._0_1_ = 0x3c;
    _DAT_00c5cfa8 = 0;
    _DAT_00c5cfac = 0xf;
    _DAT_00c5cf98 = 0;
    FUN_0040ccd0("9000:Trap Door",0xe);
    local_8._0_1_ = 0x3d;
    _DAT_00c5cfc0 = 0;
    _DAT_00c5cfc4 = 0xf;
    _DAT_00c5cfb0 = 0;
    FUN_0040ccd0("9100:Staircase",0xe);
    local_8._0_1_ = 0x3e;
    _DAT_00c5cfd8 = 0;
    _DAT_00c5cfdc = 0xf;
    _DAT_00c5cfc8 = 0;
    FUN_0040ccd0("10000:Gravity",0xd);
    local_8._0_1_ = 0x23;
    _atexit(FUN_00b15670);
    FUN_00aef253(&DAT_00c80254);
  }
  FUN_00693f00(&DAT_00c5cd70,&DAT_00c5cfe0);
  local_8._0_1_ = 0x3f;
  uVar16 = 0x20;
  local_1cc = (int *)0x0;
  local_1c8 = 0;
  local_1cc = (int *)FUN_00a0f4c0(0x20);
  *local_1cc = (int)local_1cc;
  local_1cc[1] = (int)local_1cc;
  local_8._0_1_ = 0x40;
  FUN_00693280(uVar16);
  FUN_0041e420(local_54,0x20,"%d:Entity Positions",1);
  pcVar10 = local_54;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_54,(int)pcVar10 - (int)(local_54 + 1));
  local_8._0_1_ = 0x41;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x40;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  FUN_0041e420(local_54,0x20,"%d:Grid",2);
  pcVar10 = local_54;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_54,(int)pcVar10 - (int)(local_54 + 1));
  local_8._0_1_ = 0x42;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x40;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  FUN_0041e420(local_54,0x20,"%d:Infinite HP",3);
  pcVar10 = local_54;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_54,(int)pcVar10 - (int)(local_54 + 1));
  local_8._0_1_ = 0x43;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x40;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) goto LAB_006874b3;
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  FUN_0041e420(local_54,0x20,"%d:High Damage",4);
  pcVar10 = local_54;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_54,(int)pcVar10 - (int)(local_54 + 1));
  local_8._0_1_ = 0x44;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x40;
  if (0xf < local_18) {
    uVar11 = local_18 + 1;
    iVar5 = local_2c[0];
    if (0xfff < uVar11) {
      iVar5 = *(int *)(local_2c[0] + -4);
      uVar11 = local_18 + 0x24;
      uVar2 = (undefined1)local_8;
      if (0x1f < (local_2c[0] - iVar5) - 4U) {
LAB_006874b3:
        local_8._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar11);
  }
  FUN_0041e420(local_54,0x20,"%d:Show Room Info",5);
  pcVar10 = local_54;
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_54,(int)pcVar10 - (int)(local_54 + 1));
  local_8._0_1_ = 0x45;
  FUN_00693470(local_2c);
  local_8._0_1_ = 0x40;
  if (0xf < local_18) {
    FUN_0040d000(local_2c[0],local_18 + 1);
  }
  FUN_0041e420(local_54,0x20,"%d:Show Hitspheres",6);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x46;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Show Damage Values",7);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x47;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Infinite Item Charges",8);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x48;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:High Luck",9);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x49;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Quick Kill",10);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x4a;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Grid Info",0xb);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x4b;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Player Item Info",0xc);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x4c;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Show Grid Collision Points",0xd);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x4d;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  FUN_0041e420(local_54,0x20,"%d:Show Lua Memory Usage",0xe);
  FUN_0040c340(local_54);
  local_8._0_1_ = 0x4e;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x40;
  FUN_0040d040();
  if ((*(int *)(uVar12 + 0xc) < DAT_00c80258) && (FUN_00aef29d(&DAT_00c80258), DAT_00c80258 == -1))
  {
    FUN_0040c340("0:None");
    local_8._0_1_ = 0x4f;
    FUN_0040c340("1:Darkness");
    local_8._0_1_ = 0x50;
    FUN_0040c340("2:Labyrinth");
    local_8._0_1_ = 0x51;
    FUN_0040c340("4:Lost");
    local_8._0_1_ = 0x52;
    FUN_0040c340("8:Unknown");
    local_8._0_1_ = 0x53;
    FUN_0040c340("16:Cursed");
    local_8._0_1_ = 0x54;
    FUN_0040c340("32:Maze");
    local_8._0_1_ = 0x55;
    FUN_0040c340("64:Blind");
    local_8._0_1_ = 0x40;
    _atexit(FUN_00b15650);
    FUN_00aef253(&DAT_00c80258);
  }
  FUN_00693f00(&DAT_00c80260,&DAT_00c80320);
  local_8._0_1_ = 0x56;
  FUN_0040c340("128:Giant");
  local_8._0_1_ = 0x57;
  FUN_00693470(local_14c);
  local_8._0_1_ = 0x56;
  FUN_0040d040();
  uVar16 = extraout_ECX;
  if ((*(int *)(uVar12 + 0xc) < DAT_00c80320) &&
     (FUN_00aef29d(&DAT_00c80320), uVar16 = extraout_ECX_07, DAT_00c80320 == -1)) {
    FUN_0040c340("0: None");
    local_8._0_1_ = 0x58;
    FUN_0040c340("1: Monstro");
    local_8._0_1_ = 0x59;
    FUN_0040c340("2: LarryJr");
    local_8._0_1_ = 0x5a;
    FUN_0040c340("3: Chub");
    local_8._0_1_ = 0x5b;
    FUN_0040c340("4: Gurdy");
    local_8._0_1_ = 0x5c;
    FUN_0040c340("5: Monstro 2");
    local_8._0_1_ = 0x5d;
    FUN_0040c340("6: Scolex");
    local_8._0_1_ = 0x5e;
    FUN_0040c340("7: Famine");
    local_8._0_1_ = 0x5f;
    FUN_0040c340("8: Pestilence");
    local_8._0_1_ = 0x60;
    FUN_0040c340("9: War");
    local_8._0_1_ = 0x61;
    FUN_0040c340("10: Death");
    local_8._0_1_ = 0x62;
    FUN_0040c340("11: Duke");
    local_8._0_1_ = 99;
    FUN_0040c340("12: Peep");
    local_8._0_1_ = 100;
    FUN_0040c340("13: Loki");
    local_8._0_1_ = 0x65;
    FUN_0040c340("14: Blastocyst");
    local_8._0_1_ = 0x66;
    FUN_0040c340("15: Gemini");
    local_8._0_1_ = 0x67;
    FUN_0040c340("16: Fistula");
    local_8._0_1_ = 0x68;
    FUN_0040c340("17: Gish");
    local_8._0_1_ = 0x69;
    FUN_0040c340("18: Steven");
    local_8._0_1_ = 0x6a;
    FUN_0040c340("19: Chad");
    local_8._0_1_ = 0x6b;
    FUN_0040c340("20: Headless Horseman");
    local_8._0_1_ = 0x6c;
    FUN_0040c340("21: Fallen");
    local_8._0_1_ = 0x6d;
    FUN_0040c340("22: Hollow");
    local_8._0_1_ = 0x6e;
    FUN_0040c340("23: Carrion queen");
    local_8._0_1_ = 0x6f;
    FUN_0040c340("24: Gurdy Jr.");
    local_8._0_1_ = 0x70;
    FUN_0040c340("25: Husk");
    local_8._0_1_ = 0x71;
    FUN_0040c340("26: Bloat");
    local_8._0_1_ = 0x72;
    FUN_0040c340("27: Lokii");
    local_8._0_1_ = 0x73;
    FUN_0040c340("28: Blighted Ovum");
    local_8._0_1_ = 0x74;
    FUN_0040c340("29: Teratoma");
    local_8._0_1_ = 0x75;
    FUN_0040c340("30: The Widow");
    local_8._0_1_ = 0x76;
    FUN_0040c340("31: Mask of Infamy");
    local_8._0_1_ = 0x77;
    FUN_0040c340("32: Wretched");
    local_8._0_1_ = 0x78;
    FUN_0040c340("33: Pin");
    local_8._0_1_ = 0x79;
    FUN_0040c340("34: Conquest");
    local_8._0_1_ = 0x7a;
    FUN_0040c340("35: Daddy Long Legs");
    local_8._0_1_ = 0x7b;
    FUN_0040c340("36: Triachnid");
    local_8._0_1_ = 0x7c;
    FUN_0040c340("37: The Haunt");
    local_8._0_1_ = 0x7d;
    FUN_0040c340("38: Dingle");
    local_8._0_1_ = 0x7e;
    FUN_0040c340("39: Mega Maw");
    local_8._0_1_ = 0x7f;
    FUN_0040c340("40: Gate");
    local_8._0_1_ = 0x80;
    FUN_0040c340("41: Mega Fatty");
    local_8._0_1_ = 0x81;
    FUN_0040c340("42: Cage");
    local_8._0_1_ = 0x82;
    FUN_0040c340("43: Mama Gurdy");
    local_8._0_1_ = 0x83;
    FUN_0040c340("44: Dark One");
    local_8._0_1_ = 0x84;
    FUN_0040c340("45: Adversary");
    local_8._0_1_ = 0x85;
    FUN_0040c340("46: Polycephalus");
    local_8._0_1_ = 0x86;
    FUN_0040c340("47: Mr. Fred");
    local_8._0_1_ = 0x87;
    FUN_0040c340("48: Mega Satan");
    local_8._0_1_ = 0x88;
    FUN_0040c340("49: Gurgling");
    local_8._0_1_ = 0x89;
    FUN_0040c340("50: Stain");
    local_8._0_1_ = 0x8a;
    FUN_0040c340("51: Brownie");
    local_8._0_1_ = 0x8b;
    FUN_0040c340("52: Forsaken");
    local_8._0_1_ = 0x8c;
    FUN_0040c340("53: Little Horn");
    local_8._0_1_ = 0x8d;
    FUN_0040c340("54: Rag Man");
    local_8._0_1_ = 0x8e;
    FUN_0040c340("55: Hush");
    local_8._0_1_ = 0x8f;
    FUN_0040c340("56: Dangle");
    local_8._0_1_ = 0x90;
    FUN_0040c340("57: Turdling");
    local_8._0_1_ = 0x91;
    FUN_0040c340("58: Frail");
    local_8._0_1_ = 0x92;
    FUN_0040c340("59: Rag Mega");
    local_8._0_1_ = 0x93;
    FUN_0040c340("60: Sisters Vis");
    local_8._0_1_ = 0x94;
    FUN_0040c340("61: Big Horn");
    local_8._0_1_ = 0x56;
    _atexit(FUN_00b15630);
    FUN_00aef253(&DAT_00c80320);
    uVar16 = extraout_ECX_08;
  }
  FUN_00694040(&DAT_00c80328,&DAT_00c808f8,uVar16);
  local_8._0_1_ = 0x95;
  uVar16 = extraout_ECX_00;
  if ((*(int *)(uVar12 + 0xc) < DAT_00c808f8) &&
     (FUN_00aef29d(&DAT_00c808f8), uVar16 = extraout_ECX_09, DAT_00c808f8 == -1)) {
    FUN_0040c340("0:Treasure");
    local_8._0_1_ = 0x96;
    FUN_0040c340("1:Shop");
    local_8._0_1_ = 0x97;
    FUN_0040c340("2:Boss");
    local_8._0_1_ = 0x98;
    FUN_0040c340("3:Devil");
    local_8._0_1_ = 0x99;
    FUN_0040c340("4:Angel");
    local_8._0_1_ = 0x9a;
    FUN_0040c340("5:Secret");
    local_8._0_1_ = 0x9b;
    FUN_0040c340("6:Library");
    local_8._0_1_ = 0x9c;
    FUN_0040c340("7:Challenge");
    local_8._0_1_ = 0x9d;
    FUN_0040c340("8:Golden_Chest");
    local_8._0_1_ = 0x9e;
    FUN_0040c340("9:Red_Chest");
    local_8._0_1_ = 0x9f;
    FUN_0040c340("10:Beggar");
    local_8._0_1_ = 0xa0;
    FUN_0040c340("11:Demon_Beggar");
    local_8._0_1_ = 0xa1;
    FUN_0040c340("12:Curse");
    local_8._0_1_ = 0xa2;
    FUN_0040c340("13:Key_Master");
    local_8._0_1_ = 0xa3;
    FUN_0040c340("14:Boss_Rush");
    local_8._0_1_ = 0xa4;
    FUN_0040c340("15:Dungeon");
    local_8._0_1_ = 0x95;
    _atexit(FUN_00b15610);
    FUN_00aef253(&DAT_00c808f8);
    uVar16 = extraout_ECX_10;
  }
  FUN_00694040(&DAT_00c80900,&DAT_00c80a80,uVar16);
  local_8._0_1_ = 0xa5;
  this = (SimpleString *)(local_1bc + 0x1d);
  do {
    FUN_0040c2f0();
  } while (extraout_EDX != 1);
  FUN_0067f580(0x20);
  local_8 = CONCAT31(local_8._1_3_,0xa6);
  iVar5 = FUN_00414410();
  if ((local_1bc[0xb] == 0) ||
     (pcVar10 = (char *)FUN_004170e0(local_1bc[0xb] + -1), *pcVar10 == ' ')) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 1) {
    for (puVar6 = (undefined4 *)*local_214; puVar6 != local_214; puVar6 = (undefined4 *)*puVar6) {
      iVar5 = FUN_00414410();
      if (iVar5 == 0) {
LAB_00687925:
        FUN_00651af0(puVar6 + 2);
        SimpleString::operator=(this,"#");
      }
      else {
        uVar16 = FUN_004143f0(0);
        iVar5 = FUN_00693650(uVar16,0);
        if (iVar5 == 0) goto LAB_00687925;
      }
    }
    goto LAB_00689dd6;
  }
  if (iVar5 < 2) goto LAB_00689dd6;
  FUN_004143f0(0);
  cVar3 = FUN_004561b0();
  if (cVar3 != '\0') {
    local_1e0 = DAT_00c7169c;
    local_1c4 = **(int **)(DAT_00c7169c + 0x2a670);
    if ((int *)local_1c4 != *(int **)(DAT_00c7169c + 0x2a670)) {
      do {
        piVar14 = (int *)(local_1c4 + 0x18);
        local_1bc = piVar14;
        cVar3 = FUN_00685fa0();
        if (cVar3 != '\0') {
          uVar11 = 1;
          local_1dc = 1;
          iVar5 = FUN_00414410();
          if (iVar5 == 2) {
            uVar16 = 0x2e;
            FUN_004143f0(1);
            FUN_0067f580(uVar16);
            uVar12 = FUN_00414410();
            if (1 < uVar12) {
              iVar5 = FUN_00499330();
              uVar11 = iVar5 + 1;
              local_1dc = uVar11;
            }
            FUN_004147f0();
          }
          local_1e4 = (int *)0x0;
          if (0 < (int)uVar11) {
            do {
              if ((int)uVar11 < 2) {
                piVar17 = (int *)piVar14[2];
                iVar5 = piVar14[1];
                iVar8 = *piVar14;
                if (piVar17 != (int *)0x0) goto LAB_00687a42;
                FUN_0041e420(local_b4,0x20,"%d.%d",iVar8,iVar5);
              }
              else {
                iVar5 = piVar14[1];
                iVar8 = *piVar14;
                piVar17 = local_1e4;
LAB_00687a42:
                FUN_0041e420(local_b4,0x20,"%d.%d.%d",iVar8,iVar5,piVar17);
              }
              FUN_0040c340(local_b4);
              local_1c = 0;
              local_18 = 0xf;
              local_2c[0] = 0;
              local_8 = CONCAT31(local_8._1_3_,0xa8);
              uVar11 = FUN_00414410();
              if (1 < uVar11) {
                uVar16 = FUN_004143f0(1);
                FUN_0040c310(uVar16);
                uVar11 = FUN_00414410();
                if (2 < uVar11) {
                  uVar12 = 2;
                  uVar11 = FUN_00414410();
                  piVar14 = local_1bc;
                  if (2 < uVar11) {
                    do {
                      uVar16 = FUN_004143f0(uVar12);
                      FUN_00421620(&DAT_00b656ec);
                      local_8._0_1_ = 0xa9;
                      uVar16 = FUN_00651d50(uVar16);
                      FUN_004215a0(uVar16);
                      FUN_0040d040();
                      local_8 = CONCAT31(local_8._1_3_,0xa8);
                      FUN_0040d040();
                      uVar12 = uVar12 + 1;
                      uVar11 = FUN_00414410();
                      piVar14 = local_1bc;
                    } while (uVar12 < uVar11);
                  }
                }
                puVar6 = (undefined4 *)FUN_00684e50(local_204);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_2c);
                uVar15 = FUN_00684e50(local_1fc);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
              }
              FUN_00694d20(local_6c,0);
              local_8._0_1_ = 0xaa;
              FUN_0040cf50(local_6c);
              local_8 = CONCAT31(local_8._1_3_,0xab);
              puVar6 = (undefined4 *)FUN_00684e50(local_1f4);
              uVar16 = *puVar6;
              std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end(local_6c);
              uVar15 = FUN_00684e50(local_1d0);
              FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
              uVar11 = FUN_00414410();
              if (uVar11 < 2) {
LAB_00687c54:
                uVar16 = FUN_0040d0c0();
                FUN_0041e420(local_134,0x80,"%s:%s",local_b4,uVar16);
                SimpleString::operator=(this,local_134);
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if ((iVar5 == 0) || (iVar5 = FUN_00693650(local_2c,0), iVar5 != -1))
                goto LAB_00687c54;
              }
              FUN_0040d040();
              FUN_0040d040();
              FUN_0040d040();
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
              local_1e4 = (int *)((int)local_1e4 + 1);
              uVar11 = local_1dc;
            } while ((int)local_1e4 < (int)local_1dc);
          }
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_1c4);
      } while (local_1c4 != *(uint *)(local_1e0 + 0x2a670));
    }
    goto LAB_00689dd6;
  }
  FUN_004143f0(0);
  cVar3 = FUN_004561b0();
  if (cVar3 == '\0') {
    if (iVar5 != 2) {
      if (iVar5 < 2) {
LAB_00689a8a:
        if (iVar5 < 2) goto LAB_00689dd6;
LAB_00689a90:
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if ((cVar3 != '\0') &&
           (local_1bc = (int *)0x0,
           *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0)) {
          do {
            piVar14 = local_1bc;
            local_1e0 = FUN_0072fd10(local_1bc);
            if (local_1e0 != 0) {
              FUN_0041e420(local_94,0x20,&DAT_00b66204,*(undefined4 *)(local_1e0 + 4));
              FUN_0040c340(local_94);
              local_8._0_1_ = 0xd4;
              uVar11 = FUN_00414410();
              if (uVar11 < 2) {
LAB_00689d47:
                FUN_0072ff10(local_17c,0);
                uVar16 = FUN_0040d0c0();
                FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
                FUN_0040d040();
                SimpleString::operator=(this,local_134);
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_00689d47;
                uVar16 = FUN_004143f0(1);
                FUN_0040cf50(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xd5);
                uVar11 = FUN_00414410();
                if (2 < uVar11) {
                  uVar12 = 2;
                  uVar11 = FUN_00414410();
                  piVar14 = local_1bc;
                  if (2 < uVar11) {
                    do {
                      uVar16 = FUN_004143f0(uVar12);
                      FUN_00421620(&DAT_00b656ec);
                      local_8._0_1_ = 0xd6;
                      uVar16 = FUN_00651d50(uVar16);
                      FUN_004215a0(uVar16);
                      FUN_0040d040();
                      local_8 = CONCAT31(local_8._1_3_,0xd5);
                      FUN_0040d040();
                      uVar12 = uVar12 + 1;
                      uVar11 = FUN_00414410();
                      piVar14 = local_1bc;
                    } while (uVar12 < uVar11);
                  }
                }
                puVar6 = (undefined4 *)FUN_00684e50(&local_1e8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_2c);
                uVar15 = FUN_00684e50(local_1f0);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                FUN_0072ff10(local_194,0);
                local_8._0_1_ = 0xd7;
                FUN_0040cf50(local_194);
                local_8._0_1_ = 0xd8;
                puVar6 = (undefined4 *)FUN_00684e50(local_1f8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_194);
                uVar15 = FUN_00684e50(local_200);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                iVar5 = FUN_00693650(local_2c,0);
                if (iVar5 != -1) {
                  uVar16 = FUN_0040d0c0();
                  FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
                  SimpleString::operator=(this,local_134);
                  SimpleString::operator=(this,"#");
                }
                FUN_0040d040();
                FUN_0040d040();
                FUN_0040d040();
              }
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
            }
            local_1bc = (int *)((int)piVar14 + 1);
          } while (local_1bc <
                   (int *)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)
                  );
        }
      }
      else {
LAB_00688ee4:
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 == '\0') {
          FUN_004143f0(0);
          cVar3 = FUN_004561b0();
          if (cVar3 == '\0') {
            FUN_004143f0(0);
            cVar3 = FUN_004561b0();
            if (cVar3 == '\0') {
              FUN_004143f0(0);
              cVar3 = FUN_004561b0();
              if (cVar3 == '\0') {
                FUN_004143f0(0);
                cVar3 = FUN_004561b0();
                if (cVar3 == '\0') {
                  FUN_004143f0(0);
                  cVar3 = FUN_004561b0();
                  if (cVar3 == '\0') {
                    FUN_004143f0(0);
                    cVar3 = FUN_004561b0();
                    if (cVar3 == '\0') {
                      FUN_004143f0(0);
                      cVar3 = FUN_004561b0();
                      if (cVar3 == '\0') {
                        if (iVar5 != 2) goto LAB_00689a8a;
                        FUN_004143f0(0);
                        cVar3 = FUN_004561b0();
                        if (cVar3 != '\0') {
                          uVar11 = FUN_00414410();
                          if (uVar11 < 2) {
                            uVar11 = 0;
                            iVar5 = FUN_00414410();
                            if (iVar5 != 0) {
                              do {
                                uVar16 = FUN_004143f0(uVar11);
                                FUN_00651af0(uVar16);
                                SimpleString::operator=(this,"#");
                                uVar11 = uVar11 + 1;
                                uVar12 = FUN_00414410();
                              } while (uVar11 < uVar12);
                            }
                          }
                          else {
                            uVar16 = 0x2e;
                            FUN_004143f0(1);
                            FUN_0067f580(uVar16);
                            local_8 = CONCAT31(local_8._1_3_,0xd2);
                            iVar5 = FUN_00414410();
                            if (((iVar5 != 0) && (uVar11 = FUN_00414410(), uVar11 < 2)) &&
                               (iVar5 = FUN_004143f0(0), *(int *)(iVar5 + 0x10) != 0)) {
                              FUN_004143f0(0);
                              pcVar10 = (char *)FUN_0040d0c0();
                              iVar5 = atoi(pcVar10);
                              if ((-1 < iVar5) && (iVar8 = FUN_00414410(), iVar5 < iVar8)) {
                                uVar16 = FUN_004143f0(iVar5);
                                FUN_00651af0(uVar16);
                                SimpleString::operator=(this,"#");
                              }
                            }
                            local_8 = CONCAT31(local_8._1_3_,0xa6);
                            FUN_004147f0();
                          }
                          goto LAB_00689dd6;
                        }
                        FUN_004143f0(0);
                        cVar3 = FUN_004561b0();
                        if (cVar3 != '\0') {
                          uVar11 = 1;
                          do {
                            FUN_0041e420(local_94,0x20,&DAT_00b66130,uVar11);
                            FUN_0040c340(local_94);
                            local_8 = CONCAT31(local_8._1_3_,0xd3);
                            uVar12 = FUN_00414410();
                            if (uVar12 < 2) {
LAB_00689197:
                              uVar16 = FUN_0040d0c0();
                              FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
                              SimpleString::operator=(this,local_134);
                              SimpleString::operator=(this,"#");
                            }
                            else {
                              uVar18 = 0;
                              uVar16 = FUN_004143f0(1);
                              iVar5 = FUN_00693650(uVar16,uVar18);
                              if (iVar5 == 0) goto LAB_00689197;
                            }
                            local_8 = CONCAT31(local_8._1_3_,0xa6);
                            FUN_0040d040();
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < 0x1b);
                          goto LAB_00689dd6;
                        }
                        goto LAB_00689a90;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        local_1bc = (int *)0x0;
        iVar5 = DAT_00c7169c;
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0) {
          do {
            piVar14 = local_1bc;
            local_1c4 = FUN_0072fd10(local_1bc);
            if (local_1c4 != 0) {
              FUN_0041e420(local_b4,0x20,&DAT_00b66204,*(undefined4 *)(local_1c4 + 4));
              FUN_0040c340(local_b4);
              local_8._0_1_ = 0xc4;
              uVar11 = FUN_00414410();
              if (uVar11 < 2) {
LAB_006894b9:
                FUN_0072ff10(local_17c,0);
                uVar16 = FUN_0040d0c0();
                FUN_0041e420(local_134,0x80,"%s:%s",local_b4,uVar16);
                FUN_0040d040();
                SimpleString::operator=(this,local_134);
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_006894b9;
                uVar16 = FUN_004143f0(1);
                FUN_0040cf50(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xc5);
                uVar11 = FUN_00414410();
                if (2 < uVar11) {
                  uVar12 = 2;
                  uVar11 = FUN_00414410();
                  piVar14 = local_1bc;
                  if (2 < uVar11) {
                    do {
                      uVar16 = FUN_004143f0(uVar12);
                      FUN_00421620(&DAT_00b656ec);
                      local_8._0_1_ = 0xc6;
                      uVar16 = FUN_00651d50(uVar16);
                      FUN_004215a0(uVar16);
                      FUN_0040d040();
                      local_8 = CONCAT31(local_8._1_3_,0xc5);
                      FUN_0040d040();
                      uVar12 = uVar12 + 1;
                      uVar11 = FUN_00414410();
                      piVar14 = local_1bc;
                    } while (uVar12 < uVar11);
                  }
                }
                puVar6 = (undefined4 *)FUN_00684e50(&local_1e8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_2c);
                uVar15 = FUN_00684e50(local_1f0);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                FUN_0072ff10(local_17c,0);
                local_8._0_1_ = 199;
                uVar16 = FUN_0040d0c0();
                FUN_0040c340(uVar16);
                local_8._0_1_ = 0xc9;
                FUN_0040d040();
                FUN_0040cf50(local_194);
                local_8._0_1_ = 0xca;
                puVar6 = (undefined4 *)FUN_00684e50(local_1f8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_194);
                uVar15 = FUN_00684e50(local_200);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                iVar5 = FUN_00693650(local_2c,0);
                if (iVar5 != -1) {
                  uVar16 = FUN_0040d0c0();
                  FUN_0041e420(local_134,0x80,"%s:%s",local_b4,uVar16);
                  SimpleString::operator=(this,local_134);
                  SimpleString::operator=(this,"#");
                }
                FUN_0040d040();
                FUN_0040d040();
                FUN_0040d040();
              }
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
              iVar5 = DAT_00c7169c;
            }
            local_1bc = (int *)((int)piVar14 + 1);
          } while (local_1bc < (uint)(*(int *)(iVar5 + 0x2a408) - *(int *)(iVar5 + 0x2a404) >> 2));
        }
        local_1bc = (int *)0x0;
        if (*(int *)(iVar5 + 0x2a414) - *(int *)(iVar5 + 0x2a410) >> 2 != 0) {
          do {
            piVar14 = local_1bc;
            local_1c4 = FUN_0072fd70(local_1bc);
            if (local_1c4 != 0) {
              FUN_0041e420(local_94,0x20,&DAT_00b66208,*(undefined4 *)(local_1c4 + 4));
              FUN_0040c340(local_94);
              local_8._0_1_ = 0xcb;
              uVar11 = FUN_00414410();
              if (uVar11 < 2) {
LAB_006897e1:
                FUN_0072ff10(local_17c,0);
                uVar16 = FUN_0040d0c0();
                FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
                FUN_0040d040();
                SimpleString::operator=(this,local_134);
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_006897e1;
                uVar16 = FUN_004143f0(1);
                FUN_0040cf50(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xcc);
                uVar11 = FUN_00414410();
                if (2 < uVar11) {
                  uVar12 = 2;
                  uVar11 = FUN_00414410();
                  piVar14 = local_1bc;
                  if (2 < uVar11) {
                    do {
                      uVar16 = FUN_004143f0(uVar12);
                      FUN_00421620(&DAT_00b656ec);
                      local_8._0_1_ = 0xcd;
                      uVar16 = FUN_00651d50(uVar16);
                      FUN_004215a0(uVar16);
                      FUN_0040d040();
                      local_8 = CONCAT31(local_8._1_3_,0xcc);
                      FUN_0040d040();
                      uVar12 = uVar12 + 1;
                      uVar11 = FUN_00414410();
                      piVar14 = local_1bc;
                    } while (uVar12 < uVar11);
                  }
                }
                puVar6 = (undefined4 *)FUN_00684e50(&local_1e8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_2c);
                uVar15 = FUN_00684e50(local_1f0);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                FUN_0072ff10(local_194,0);
                local_8._0_1_ = 0xce;
                FUN_0040cf50(local_194);
                local_8._0_1_ = 0xcf;
                puVar6 = (undefined4 *)FUN_00684e50(local_1f8);
                uVar16 = *puVar6;
                std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                          ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                           local_194);
                uVar15 = FUN_00684e50(local_200);
                FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
                iVar5 = FUN_00693650(local_2c,0);
                if (iVar5 != -1) {
                  uVar16 = FUN_0040d0c0();
                  FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
                  SimpleString::operator=(this,local_134);
                  SimpleString::operator=(this,"#");
                }
                FUN_0040d040();
                FUN_0040d040();
                FUN_0040d040();
              }
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
              iVar5 = DAT_00c7169c;
            }
            local_1bc = (int *)((int)piVar14 + 1);
          } while (local_1bc < (int *)(*(int *)(iVar5 + 0x2a414) - *(int *)(iVar5 + 0x2a410) >> 2));
        }
        uVar11 = 0;
        if (*(int *)(iVar5 + 0x2a438) - *(int *)(iVar5 + 0x2a434) >> 2 != 0) {
          do {
            FUN_0041e420(local_34,0x20,&DAT_00b6620c,uVar11);
            FUN_0040c340(local_34);
            local_8 = CONCAT31(local_8._1_3_,0xd0);
            uVar12 = FUN_00414410();
            if (uVar12 < 2) {
LAB_006898e4:
              FUN_0072fdd0(uVar11);
              FUN_00724af0(local_17c,0);
              uVar16 = FUN_0040d0c0();
              FUN_0041e420(local_134,0x80,"%s:%s",local_34,uVar16);
              FUN_0040d040();
              SimpleString::operator=(this,local_134);
              SimpleString::operator=(this,"#");
            }
            else {
              uVar18 = 0;
              uVar16 = FUN_004143f0(1);
              iVar5 = FUN_00693650(uVar16,uVar18);
              if (iVar5 == 0) goto LAB_006898e4;
            }
            local_8 = CONCAT31(local_8._1_3_,0xa6);
            FUN_0040d040();
            uVar11 = uVar11 + 1;
            iVar5 = DAT_00c7169c;
          } while (uVar11 < (uint)(*(int *)(DAT_00c7169c + 0x2a438) -
                                   *(int *)(DAT_00c7169c + 0x2a434) >> 2));
        }
        uVar11 = 0;
        if (*(int *)(iVar5 + 0x2a42c) - *(int *)(iVar5 + 0x2a428) >> 2 != 0) {
          do {
            FUN_0041e420(local_74,0x20,&DAT_00b66210,uVar11);
            FUN_0040c340(local_74);
            local_8 = CONCAT31(local_8._1_3_,0xd1);
            uVar12 = FUN_00414410();
            if (uVar12 < 2) {
LAB_006899ea:
              FUN_0072fe00(uVar11);
              FUN_00724af0(local_17c,0);
              uVar16 = FUN_0040d0c0();
              FUN_0041e420(local_134,0x80,"%s:%s",local_74,uVar16);
              FUN_0040d040();
              SimpleString::operator=(this,local_134);
              SimpleString::operator=(this,"#");
            }
            else {
              uVar18 = 0;
              uVar16 = FUN_004143f0(1);
              iVar5 = FUN_00693650(uVar16,uVar18);
              if (iVar5 == 0) goto LAB_006899ea;
            }
            local_8 = CONCAT31(local_8._1_3_,0xa6);
            FUN_0040d040();
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)(*(int *)(DAT_00c7169c + 0x2a42c) -
                                   *(int *)(DAT_00c7169c + 0x2a428) >> 2));
        }
      }
      goto LAB_00689dd6;
    }
    FUN_004143f0(0);
    cVar3 = FUN_004561b0();
    if (cVar3 == '\0') {
      FUN_004143f0(0);
      cVar3 = FUN_004561b0();
      if (cVar3 == '\0') {
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 != '\0') {
          cVar3 = FUN_006f8120();
          uVar11 = 1;
          if (cVar3 == '\0') {
            do {
              FUN_0041e420(local_15c,0x10,&DAT_00b66130,uVar11);
              FUN_0040c340(local_15c);
              local_8 = CONCAT31(local_8._1_3_,0xbd);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_006883e6:
                FUN_00651af0(local_14c);
                SimpleString::operator=(this,":");
                uVar15 = FUN_0082d030(0xffffffff);
                uVar16 = FUN_0082d000(local_17c,uVar15);
                local_8._0_1_ = 0xbe;
                FUN_00651af0(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xbd);
                FUN_0040d040();
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_006883e6;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b66138,uVar11);
              FUN_0040c340(local_15c);
              local_8 = CONCAT31(local_8._1_3_,0xbf);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_006884a9:
                FUN_00651af0(local_2c);
                SimpleString::operator=(this,":");
                uVar16 = FUN_0082d030(0xffffffff);
                uVar16 = FUN_0082d000(local_17c,uVar16,0);
                local_8._0_1_ = 0xc0;
                FUN_00651af0(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xbf);
                FUN_0040d040();
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (((iVar5 == 0) && (uVar11 != 9)) && (uVar11 != 0xc)) goto LAB_006884a9;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b6613c,uVar11);
              SimpleString::operator=((SimpleString *)local_2c,local_15c);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_0068855f:
                if (uVar11 < 9) {
                  FUN_00651af0(local_2c);
                  SimpleString::operator=(this,":");
                  uVar16 = FUN_0082d030(0xffffffff);
                  uVar16 = FUN_0082d000(local_17c,uVar16,0);
                  local_8._0_1_ = 0xc1;
                  FUN_00651af0(uVar16);
                  local_8 = CONCAT31(local_8._1_3_,0xbf);
                  FUN_0040d040();
                  SimpleString::operator=(this,"#");
                }
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_0068855f;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b66170,uVar11);
              SimpleString::operator=((SimpleString *)local_2c,local_15c);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_0068861a:
                if (uVar11 < 9) {
                  FUN_00651af0(local_2c);
                  SimpleString::operator=(this,":");
                  uVar16 = FUN_0082d030(0xffffffff);
                  uVar16 = FUN_0082d000(local_17c,uVar16,0);
                  local_8._0_1_ = 0xc2;
                  FUN_00651af0(uVar16);
                  local_8 = CONCAT31(local_8._1_3_,0xbf);
                  FUN_0040d040();
                  SimpleString::operator=(this,"#");
                }
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_0068861a;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b66174,uVar11);
              SimpleString::operator=((SimpleString *)local_2c,local_15c);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_006886d5:
                if (uVar11 < 7) {
                  FUN_00651af0(local_2c);
                  SimpleString::operator=(this,":");
                  uVar16 = FUN_0082d030(0xffffffff);
                  uVar16 = FUN_0082d000(local_17c,uVar16,0);
                  local_8._0_1_ = 0xc3;
                  FUN_00651af0(uVar16);
                  local_8 = CONCAT31(local_8._1_3_,0xbf);
                  FUN_0040d040();
                  SimpleString::operator=(this,"#");
                }
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_006886d5;
              }
              FUN_0040d040();
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
              uVar11 = uVar11 + 1;
            } while (uVar11 < 0xe);
          }
          else {
            do {
              FUN_0041e420(local_15c,0x10,&DAT_00b66130,uVar11);
              FUN_0040c340(local_15c);
              local_8 = CONCAT31(local_8._1_3_,0xb8);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_00688186:
                FUN_00651af0(local_14c);
                SimpleString::operator=(this,":");
                uVar15 = FUN_0082d030(0xffffffff);
                uVar16 = FUN_0082d000(local_17c,uVar15);
                local_8._0_1_ = 0xb9;
                FUN_00651af0(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xb8);
                FUN_0040d040();
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if (iVar5 == 0) goto LAB_00688186;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b66138,uVar11);
              FUN_0040c340(local_15c);
              local_8 = CONCAT31(local_8._1_3_,0xba);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_00688244:
                FUN_00651af0(local_2c);
                SimpleString::operator=(this,":");
                uVar16 = FUN_0082d030(0xffffffff);
                uVar16 = FUN_0082d000(local_17c,uVar16,0);
                local_8._0_1_ = 0xbb;
                FUN_00651af0(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xba);
                FUN_0040d040();
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if ((iVar5 == 0) && (uVar11 < 6)) goto LAB_00688244;
              }
              FUN_0041e420(local_15c,0x10,&DAT_00b6613c,uVar11);
              SimpleString::operator=((SimpleString *)local_2c,local_15c);
              uVar12 = FUN_00414410();
              if (uVar12 < 2) {
LAB_006882ff:
                FUN_00651af0(local_2c);
                SimpleString::operator=(this,":");
                uVar16 = FUN_0082d030(0xffffffff);
                uVar16 = FUN_0082d000(local_17c,uVar16,0);
                local_8._0_1_ = 0xbc;
                FUN_00651af0(uVar16);
                local_8 = CONCAT31(local_8._1_3_,0xba);
                FUN_0040d040();
                SimpleString::operator=(this,"#");
              }
              else {
                uVar18 = 0;
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,uVar18);
                if ((iVar5 == 0) && (uVar11 < 6)) goto LAB_006882ff;
              }
              FUN_0040d040();
              local_8 = CONCAT31(local_8._1_3_,0xa6);
              FUN_0040d040();
              uVar11 = uVar11 + 1;
            } while (uVar11 < 8);
          }
          goto LAB_00689dd6;
        }
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 != '\0') {
          for (puVar6 = (undefined4 *)*local_230; puVar6 != local_230;
              puVar6 = (undefined4 *)*puVar6) {
            uVar11 = FUN_00414410();
            if (uVar11 < 2) {
LAB_006887c6:
              FUN_00651af0(puVar6 + 2);
              SimpleString::operator=(this,"#");
            }
            else {
              uVar16 = FUN_004143f0(1);
              iVar5 = FUN_00693650(uVar16,0);
              if (iVar5 == 0) goto LAB_006887c6;
            }
          }
          goto LAB_00689dd6;
        }
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 != '\0') {
          piVar14 = (int *)*local_1cc;
          if (piVar14 != local_1cc) {
            do {
              uVar11 = FUN_00414410();
              if (uVar11 < 2) {
LAB_00688846:
                FUN_00651af0(piVar14 + 2);
                SimpleString::operator=(this,"#");
              }
              else {
                uVar16 = FUN_004143f0(1);
                iVar5 = FUN_00693650(uVar16,0);
                if (iVar5 == 0) goto LAB_00688846;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != local_1cc);
          }
          goto LAB_00689dd6;
        }
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 != '\0') {
          for (puVar6 = (undefined4 *)*local_21c; puVar6 != local_21c;
              puVar6 = (undefined4 *)*puVar6) {
            uVar11 = FUN_00414410();
            if (uVar11 < 2) {
LAB_006888c6:
              FUN_00651af0(puVar6 + 2);
              SimpleString::operator=(this,"#");
            }
            else {
              uVar16 = FUN_004143f0(1);
              iVar5 = FUN_00693650(uVar16,0);
              if (iVar5 == 0) goto LAB_006888c6;
            }
          }
          goto LAB_00689dd6;
        }
        goto LAB_00688ee4;
      }
    }
    uVar11 = FUN_00414410();
    if (uVar11 < 2) {
      SimpleString::operator=(this,"s#d#x");
      goto LAB_00689dd6;
    }
    uVar16 = 0x2e;
    FUN_004143f0(1);
    FUN_0067f580(uVar16);
    local_8._0_1_ = 0xb1;
    iVar5 = FUN_00414410();
    FUN_004143f0(1);
    iVar8 = FUN_004143f0(1);
    pcVar10 = (char *)FUN_004170e0(*(int *)(iVar8 + 0x10) + -1);
    if (*pcVar10 == '.') {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 == 2) {
      FUN_004143f0(0);
      cVar3 = FUN_004561b0();
      if (cVar3 == '\0') {
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 == '\0') {
          FUN_004143f0(0);
          cVar3 = FUN_004561b0();
          if (cVar3 == '\0') goto LAB_00688ecd;
        }
        piVar14 = (int *)*local_20c;
        if (piVar14 != local_20c) {
          do {
            uVar11 = FUN_00414410();
            if (uVar11 < 2) {
LAB_00688ad6:
              FUN_00651af0(piVar14 + 2);
              SimpleString::operator=(this,"#");
            }
            else {
              uVar16 = FUN_004143f0(1);
              iVar5 = FUN_00693650(uVar16,0);
              if (iVar5 == 0) goto LAB_00688ad6;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != local_20c);
          local_8 = CONCAT31(local_8._1_3_,0xa6);
          FUN_004147f0();
          goto LAB_00689dd6;
        }
      }
      else {
        uVar16 = FUN_0042a020();
        uVar18 = FUN_00738470(extraout_ECX_01);
        FUN_0082ce40(&local_158,uVar18,1,0xd,0,0xffffffff,1,10,uVar16,0xffffffff,0xffffffff);
        local_8._0_1_ = 0xb2;
        uVar11 = 0xffffffff;
        uVar12 = 0;
        local_1c4 = 0xffffffff;
        local_1dc = 0;
        local_1e4 = local_158;
        if (local_158 != local_154) {
          do {
            puVar13 = (uint *)(*local_1e4 + 0xc);
            uVar1 = *puVar13;
            puVar7 = &local_1c4;
            if (uVar1 < uVar11) {
              puVar7 = puVar13;
            }
            uVar11 = *puVar7;
            puVar7 = &local_1dc;
            if (uVar12 < uVar1) {
              puVar7 = puVar13;
            }
            local_1c4 = uVar11;
            uVar12 = *puVar7;
            local_1dc = uVar12;
            FUN_005cbb80(local_1d0,uVar1);
          } while (local_1e4 != local_154);
        }
        FUN_0041e420(local_94,0x20,"%u..%u",uVar11,uVar12);
        SimpleString::operator=(this,local_94);
LAB_00688ec2:
        FID_conflict__Tidy();
      }
    }
    else if (iVar5 == 3) {
      FUN_004143f0(0);
      cVar3 = FUN_004561b0();
      if (cVar3 == '\0') {
        FUN_004143f0(0);
        cVar3 = FUN_004561b0();
        if (cVar3 == '\0') goto LAB_00688ecd;
      }
      uVar16 = FUN_0042a020();
      FUN_004143f0(1);
      local_1e0 = FUN_0082d100();
      FUN_004143f0(0);
      cVar3 = FUN_004561b0();
      if (cVar3 == '\0') {
        uVar18 = 0;
      }
      else {
        uVar18 = FUN_00738470(extraout_ECX_02);
      }
      FUN_0082ce40(&local_158,uVar18,local_1e0,0xd,0,0xffffffff,1,10,uVar16,0xffffffff,0xffffffff);
      local_8._0_1_ = 0xb3;
      local_1bc = local_158;
      piVar14 = local_158;
      if (local_158 != local_154) {
        do {
          FUN_0041e420(local_24,0x10,&DAT_00b66130,*(undefined4 *)(*piVar14 + 0xc));
          FUN_0040c340(local_24);
          local_8._0_1_ = 0xb4;
          uVar11 = FUN_00414410();
          uVar16 = extraout_ECX_03;
          if (uVar11 < 3) {
LAB_00688d78:
            FUN_005cbb80(&local_1dc,uVar16);
            piVar14 = local_1bc;
          }
          else {
            uVar18 = 0;
            uVar16 = FUN_004143f0(2);
            iVar5 = FUN_00693650(uVar16,uVar18);
            uVar16 = extraout_ECX_04;
            if (iVar5 == 0) goto LAB_00688d78;
            uVar16 = FUN_004143f0(2);
            FUN_0040cf50(uVar16);
            local_8._0_1_ = 0xb5;
            puVar6 = (undefined4 *)FUN_00684e50(local_1d0);
            uVar16 = *puVar6;
            std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end(local_14c);
            uVar15 = FUN_00684e50(local_1f4);
            FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
            FUN_0040cf50(*piVar14 + 0x14);
            local_8._0_1_ = 0xb6;
            puVar6 = (undefined4 *)FUN_00684e50(local_1fc);
            uVar16 = *puVar6;
            std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                      ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_194)
            ;
            uVar15 = FUN_00684e50(local_204);
            FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
            iVar5 = FUN_00693650(local_14c,0);
            if (iVar5 == -1) {
              puVar6 = (undefined4 *)
                       std::vector<CHN*,std::allocator<CHN*>_>::erase
                                 ((vector<CHN*,std::allocator<CHN*>_> *)&local_158,&local_1c4,
                                  piVar14);
              local_1bc = (int *)*puVar6;
            }
            else {
              FUN_005cbb80(&local_1dc,extraout_ECX_05);
            }
            piVar14 = local_1bc;
            FUN_0040d040();
            FUN_0040d040();
          }
          local_8._0_1_ = 0xb3;
          FUN_0040d040();
        } while (piVar14 != local_154);
      }
      iVar5 = (int)local_154 - (int)local_158;
      local_184 = 0;
      local_180 = 0xf;
      local_194[0] = 0;
      local_8._0_1_ = 0xb7;
      local_1bc = local_158;
      if (local_158 != local_154) {
        do {
          piVar14 = local_1bc;
          if ((((uint)(iVar5 >> 2) < 8) || (*(int *)(*local_1bc + 0x24) == 0)) ||
             (cVar3 = FUN_0040c790(), cVar3 == '\0')) {
            FUN_0040c310(*piVar14 + 0x14);
            FUN_0041e420(local_24,0x10,&DAT_00b66130,*(undefined4 *)(*piVar14 + 0xc));
            SimpleString::operator=(this,local_24);
            if (*(int *)(*piVar14 + 0x24) != 0) {
              SimpleString::operator=(this,":");
              FUN_00651af0(*piVar14 + 0x14);
            }
            SimpleString::operator=(this,"#");
            FUN_005cbb80(local_1d0,extraout_ECX_06);
          }
          else {
            puVar6 = (undefined4 *)
                     std::vector<CHN*,std::allocator<CHN*>_>::erase
                               ((vector<CHN*,std::allocator<CHN*>_> *)&local_158,&local_1e8,piVar14)
            ;
            local_1bc = (int *)*puVar6;
          }
        } while (local_1bc != local_154);
      }
      FUN_0040d040();
      goto LAB_00688ec2;
    }
LAB_00688ecd:
    local_8 = CONCAT31(local_8._1_3_,0xa6);
    FUN_004147f0();
    goto LAB_00689dd6;
  }
  local_1bc = (int *)0x0;
  do {
    piVar14 = local_1bc;
    FUN_0041e420(local_94,0x20,"%d.%d",local_1bc[0x30cf60],local_1bc[0x30cf61]);
    FUN_0040c340(local_94);
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    local_8 = CONCAT31(local_8._1_3_,0xad);
    uVar11 = FUN_00414410();
    if (1 < uVar11) {
      uVar16 = FUN_004143f0(1);
      FUN_0040c310(uVar16);
      uVar11 = FUN_00414410();
      if (2 < uVar11) {
        uVar12 = 2;
        uVar11 = FUN_00414410();
        piVar14 = local_1bc;
        if (2 < uVar11) {
          do {
            uVar16 = FUN_004143f0(uVar12);
            FUN_00421620(&DAT_00b656ec);
            local_8._0_1_ = 0xae;
            uVar16 = FUN_00651d50(uVar16);
            FUN_004215a0(uVar16);
            FUN_0040d040();
            local_8 = CONCAT31(local_8._1_3_,0xad);
            FUN_0040d040();
            uVar12 = uVar12 + 1;
            uVar11 = FUN_00414410();
            piVar14 = local_1bc;
          } while (uVar12 < uVar11);
        }
      }
      puVar6 = (undefined4 *)FUN_00684e50(&local_1e8);
      uVar16 = *puVar6;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)local_2c);
      uVar15 = FUN_00684e50(local_1f0);
      FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
    }
    iVar5 = FUN_00694fb0(piVar14[0x30cf60],piVar14[0x30cf61],0);
    FUN_0040c340("unknown");
    local_8._0_1_ = 0xaf;
    if (iVar5 != 0) {
      uVar16 = FUN_00694d20(local_17c,0);
      FUN_004215a0(uVar16);
      FUN_0040d040();
    }
    FUN_0040cf50(local_164);
    local_8 = CONCAT31(local_8._1_3_,0xb0);
    puVar6 = (undefined4 *)FUN_00684e50(local_1f8);
    uVar16 = *puVar6;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end(local_164);
    uVar15 = FUN_00684e50(local_200);
    FUN_00693eb0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar16);
    uVar11 = FUN_00414410();
    if (uVar11 < 2) {
LAB_00687f92:
      uVar16 = FUN_0040d0c0();
      FUN_0041e420(local_134,0x80,"%s:%s",local_94,uVar16);
      SimpleString::operator=(this,local_134);
      SimpleString::operator=(this,"#");
    }
    else {
      uVar18 = 0;
      uVar16 = FUN_004143f0(1);
      iVar5 = FUN_00693650(uVar16,uVar18);
      if ((iVar5 == 0) || (iVar5 = FUN_00693650(local_2c,0), iVar5 != -1)) goto LAB_00687f92;
    }
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    local_8 = CONCAT31(local_8._1_3_,0xa6);
    FUN_0040d040();
    local_1bc = piVar14 + 4;
  } while (local_1bc < (int *)0x3b0);
  uVar11 = FUN_00414410();
  if (uVar11 < 2) {
LAB_00688069:
    local_1bd = '\x01';
  }
  else {
    FUN_0040c340(&DAT_00b660ec);
    local_1d8 = 1;
    uVar16 = FUN_004143f0(1);
    iVar5 = FUN_00693650(uVar16,0);
    local_1bd = '\0';
    if (iVar5 != -1) goto LAB_00688069;
  }
  if ((local_1d8 & 1) != 0) {
    local_1d8 = local_1d8 & 0xfffffffe;
    FUN_0040d040();
  }
  if (local_1bd != '\0') {
    SimpleString::operator=(this,"kill#");
  }
LAB_00689dd6:
  FUN_006867b0();
  FUN_0067f580(0x23);
  local_8 = CONCAT31(local_8._1_3_,0xd9);
  uVar11 = 0;
  local_1d1 = 0x20;
  local_1d2 = 0x23;
  local_1c4 = 6;
LAB_00689e10:
  FUN_0040c2f0();
  do {
    uVar12 = FUN_00414410();
    if (uVar11 < uVar12) {
      uVar16 = FUN_004143f0(uVar11);
      FUN_00694120(uVar16);
      local_1d8 = local_1d8 | 2;
      uVar16 = FUN_0040d0c0();
      iVar5 = FUN_00a1ae80(uVar16);
      local_1bd = '\x01';
      if (DAT_00c78dc4 - 20.0 < (float)iVar5) goto LAB_00689e7f;
    }
    else {
LAB_00689e7f:
      local_1bd = '\0';
    }
    if ((local_1d8 & 2) != 0) {
      local_1d8 = local_1d8 & 0xfffffffd;
      FUN_0040d040();
    }
    if (local_1bd == '\0') break;
    FUN_004143f0(uVar11);
    uVar11 = uVar11 + 1;
    uVar16 = FUN_00421620(&DAT_00b66110);
    local_8._0_1_ = 0xda;
    FUN_00651af0(uVar16);
    local_8 = CONCAT31(local_8._1_3_,0xd9);
    FUN_0040d040();
  } while( true );
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)this);
  uVar15 = FUN_00684e50(local_1d0);
  FUN_006851c0(*(undefined4 *)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  this = this + 0x18;
  local_1c4 = local_1c4 - 1;
  if (local_1c4 == 0) {
    FUN_004147f0();
    FUN_004147f0();
    FUN_004147f0();
    FUN_004147f0();
    FUN_00693420();
    FUN_00693420();
    FUN_00693420();
    FUN_00693420();
    FUN_00693420();
    ExceptionList = local_10;
    return;
  }
  goto LAB_00689e10;
}


