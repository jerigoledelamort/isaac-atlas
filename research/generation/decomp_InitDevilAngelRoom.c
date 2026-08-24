
undefined4 * __fastcall FUN_00892790(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined4 *)lua_newuserdata(uVar1,4);
  *puVar2 = FUN_007499a0;
  lua_pushcclosure(uVar1,FUN_008b5ed0,1);
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"InitializeDevilAngelRoom");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return param_1;
}


