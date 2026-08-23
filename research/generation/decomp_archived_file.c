
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00a68cf0(uint param_1)

{
  byte *pbVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint local_8c;
  byte local_88 [128];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar12 = *(uint *)(*(int *)(param_1 + 0xc) + 0x10);
  if (uVar12 <= *(uint *)(param_1 + 0x18)) {
    *(undefined1 *)(param_1 + 0xc28) = 1;
    return;
  }
  piVar3 = *(int **)(param_1 + 8);
  cVar2 = *(char *)(*(int *)(param_1 + 4) + 4);
  local_8c = param_1;
  if (cVar2 == '\x01') {
    (**(code **)(*piVar3 + 0x14))(&local_8c,4,1);
    if (0x7ff < local_8c) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"ArchivedFile::refill_buffer LZW compressed buffer overflow.\n");
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_1 + 0x1c,1,local_8c);
    uVar4 = FUN_00a85320(param_1 + 0x81c,param_1 + 0x1c,local_8c);
    *(undefined4 *)(param_1 + 0xc20) = uVar4;
  }
  else if (cVar2 == '\x02') {
    (**(code **)(*piVar3 + 0x14))(&local_8c,4,1);
    uVar9 = local_8c & 0x7fffffff;
    uVar12 = local_8c >> 0x1f;
    local_8c = uVar9;
    if (0x7ff < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00a112c0(0x10,"ArchivedFile::refill_buffer MiniZ compressed buffer overflow.\n");
    }
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_1 + 0x1c,1,uVar9);
    uVar4 = FUN_00a89f80(param_1 + 0x81c,0x400,param_1 + 0x1c,local_8c,uVar12);
    *(undefined4 *)(param_1 + 0xc20) = uVar4;
  }
  else if (cVar2 == '\x05') {
    uVar4 = (**(code **)(*piVar3 + 0x14))(param_1 + 0x81c,1,0x400);
    *(undefined4 *)(param_1 + 0xc20) = uVar4;
    local_88[0] = 0xb0;
    local_88[1] = 0x22;
    local_88[2] = 0x5d;
    local_88[3] = 0x47;
    local_88[4] = 0xd3;
    local_88[5] = 0x1b;
    local_88[6] = 0x59;
    local_88[7] = 0xd1;
    local_88[8] = 0x97;
    local_88[9] = 0x37;
    local_88[10] = 0xfb;
    local_88[0xb] = 0xd2;
    iVar14 = -0x81c - param_1;
    local_88[0xc] = 0xc0;
    local_88[0xd] = 0x31;
    local_88[0xe] = 0x86;
    local_88[0xf] = 0xfd;
    iVar13 = -0x81b - param_1;
    local_88[0x10] = 0xb5;
    local_88[0x11] = 0xdd;
    local_88[0x12] = 0xac;
    local_88[0x13] = 0x4b;
    iVar5 = -0x81a - param_1;
    local_88[0x14] = 0xb4;
    local_88[0x15] = 1;
    local_88[0x16] = 0x15;
    local_88[0x17] = 0x52;
    local_88[0x18] = 1;
    local_88[0x19] = 10;
    local_88[0x1a] = 0x75;
    local_88[0x1b] = 8;
    iVar10 = -0x81d - param_1;
    local_88[0x1c] = 0x5d;
    local_88[0x1d] = 0x50;
    local_88[0x1e] = 0xfe;
    local_88[0x1f] = 0x8c;
    local_88[0x20] = 0xa8;
    local_88[0x21] = 0xaf;
    local_88[0x22] = 0xd5;
    local_88[0x23] = 0xcb;
    local_88[0x24] = 9;
    local_88[0x25] = 0xee;
    local_88[0x26] = 0xdc;
    local_88[0x27] = 0xca;
    local_88[0x28] = 0x76;
    local_88[0x29] = 0xc4;
    local_88[0x2a] = 0x3f;
    local_88[0x2b] = 0x67;
    local_88[0x2c] = 0xed;
    local_88[0x2d] = 9;
    local_88[0x2e] = 0x8f;
    local_88[0x2f] = 100;
    local_88[0x30] = 0x43;
    local_88[0x31] = 0x56;
    local_88[0x32] = 0x30;
    local_88[0x33] = 0x1a;
    local_88[0x34] = 0x89;
    local_88[0x35] = 0x2e;
    local_88[0x36] = 0xdf;
    local_88[0x37] = 0xf9;
    local_88[0x38] = 0xe4;
    local_88[0x39] = 0xb8;
    local_88[0x3a] = 0x13;
    local_88[0x3b] = 0x1a;
    local_88[0x3c] = 0xbe;
    local_88[0x3d] = 0xaf;
    local_88[0x3e] = 0xa4;
    local_88[0x3f] = 2;
    local_88[0x40] = 0xff;
    local_88[0x41] = 0x60;
    local_88[0x42] = 0x22;
    local_88[0x43] = 0xe0;
    local_88[0x44] = 0xb;
    local_88[0x45] = 0xff;
    local_88[0x46] = 0xae;
    local_88[0x47] = 0xc9;
    local_88[0x48] = 0x7d;
    local_88[0x49] = 0xa0;
    local_88[0x4a] = 0x27;
    local_88[0x4b] = 0xf9;
    local_88[0x4c] = 0x11;
    local_88[0x4d] = 99;
    local_88[0x4e] = 0x2f;
    local_88[0x4f] = 0xe1;
    local_88[0x50] = 0x20;
    local_88[0x51] = 0x7e;
    local_88[0x52] = 0x51;
    local_88[0x53] = 0xd7;
    local_88[0x54] = 0xe;
    local_88[0x55] = 0xcd;
    local_88[0x56] = 0xc4;
    local_88[0x57] = 0xd4;
    local_88[0x58] = 0xcf;
    local_88[0x59] = 0xcf;
    local_88[0x5a] = 0xa1;
    local_88[0x5b] = 0x88;
    local_88[0x5c] = 0x99;
    local_88[0x5d] = 0x42;
    local_88[0x5e] = 0x96;
    local_88[0x5f] = 0xcf;
    local_88[0x60] = 0xf0;
    local_88[0x61] = 0xc1;
    local_88[0x62] = 0x54;
    local_88[99] = 0xc3;
    local_88[100] = 0x36;
    local_88[0x65] = 0x94;
    local_88[0x66] = 0xc2;
    local_88[0x67] = 0x92;
    local_88[0x68] = 0xdc;
    local_88[0x69] = 0xb8;
    local_88[0x6a] = 99;
    local_88[0x6b] = 0xca;
    local_88[0x6c] = 0xca;
    local_88[0x6d] = 0x32;
    local_88[0x6e] = 0x12;
    local_88[0x6f] = 0x7a;
    local_88[0x70] = 0x3c;
    local_88[0x71] = 0x88;
    local_88[0x72] = 0x5f;
    local_88[0x73] = 0xd2;
    local_88[0x74] = 0x4b;
    local_88[0x75] = 0xc3;
    local_88[0x76] = 0xe4;
    local_88[0x77] = 0x69;
    local_88[0x78] = 0x74;
    local_88[0x79] = 0x32;
    local_88[0x7a] = 0xbd;
    local_88[0x7b] = 0x2c;
    local_88[0x7c] = 0x42;
    local_88[0x7d] = 0x28;
    local_88[0x7e] = 0xb2;
    local_88[0x7f] = 0x34;
    pbVar7 = (byte *)(param_1 + 0x81d);
    do {
      pbVar7[-1] = pbVar7[-1] ^ local_88[(uint)(pbVar7 + iVar10) & 0x7f];
      *pbVar7 = *pbVar7 ^ local_88[(uint)(pbVar7 + iVar14) & 0x7f];
      pbVar7[1] = pbVar7[1] ^ local_88[(uint)(pbVar7 + iVar13) & 0x7f];
      pbVar1 = pbVar7 + 4;
      pbVar7[2] = pbVar7[2] ^ local_88[(uint)(pbVar7 + iVar5) & 0x7f];
      pbVar7 = pbVar1;
      param_1 = local_8c;
    } while ((int)(pbVar1 + iVar10) < 0x400);
  }
  else {
    uVar9 = (uVar12 - *(uint *)(param_1 + 0x18)) + 3 & 0xfffffffc;
    uVar12 = 0x400;
    if (uVar9 < 0x400) {
      uVar12 = uVar9;
    }
    uVar4 = (**(code **)(*piVar3 + 0x14))(param_1 + 0x81c,1,uVar12);
    uVar12 = *(uint *)(param_1 + 0xc24);
    *(undefined4 *)(param_1 + 0xc20) = uVar4;
    puVar6 = (undefined1 *)(param_1 + 0x81d);
    iVar5 = 0x100;
    do {
      uVar11 = *(uint *)(puVar6 + -1) ^ uVar12;
      uVar9 = uVar12 & 0xf;
      *(uint *)(puVar6 + -1) = uVar11;
      uVar8 = (undefined1)uVar11;
      if (uVar9 == 2) {
        puVar6[2] = uVar8;
        puVar6[-1] = (char)(uVar11 >> 0x18);
        uVar8 = puVar6[1];
        puVar6[1] = *puVar6;
LAB_00a6904c:
        *puVar6 = uVar8;
      }
      else if (uVar9 == 9) {
        *puVar6 = uVar8;
        uVar8 = puVar6[1];
        puVar6[-1] = (char)(uVar11 >> 8);
        puVar6[1] = puVar6[2];
        puVar6[2] = uVar8;
      }
      else if (uVar9 == 0xd) {
        puVar6[1] = uVar8;
        puVar6[-1] = (char)(uVar11 >> 0x10);
        uVar8 = puVar6[2];
        puVar6[2] = *puVar6;
        goto LAB_00a6904c;
      }
      puVar6 = puVar6 + 4;
      uVar12 = uVar12 << 8 ^ uVar12;
      uVar12 = uVar12 ^ uVar12 >> 9;
      uVar12 = uVar12 << 0x17 ^ uVar12;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(uint *)(param_1 + 0xc24) = uVar12;
  }
  *(undefined4 *)(param_1 + 0xc1c) = 0;
  return;
}


