
undefined4 * __fastcall FUN_008927f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propget");
  lua_rawget(uVar1,uVar2);
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"__propget");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*param_1,4);
  *puVar3 = &LAB_0070c5b0;
  lua_pushcclosure(*param_1,FUN_00899560,1);
  lua_pushvalue(*param_1,0xffffffff);
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"GreedModeWave");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"GreedModeWave");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*param_1,0xfffffffd);
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__propset");
  lua_rawget(uVar1,uVar2);
  puVar3 = (undefined4 *)lua_newuserdata(*param_1,4);
  *puVar3 = FUN_00753800;
  lua_pushcclosure(*param_1,FUN_008994f0,1);
  uVar1 = *param_1;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"GreedModeWave");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_settop(*param_1,0xfffffffe);
  return param_1;
}


