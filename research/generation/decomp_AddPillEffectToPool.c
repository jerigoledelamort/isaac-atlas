
undefined4 * __fastcall FUN_00896150(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)lua_newuserdata(*param_1,4);
  *puVar2 = FUN_0086fc40;
  lua_pushcclosure(*param_1,FUN_008984e0,1);
  uVar1 = *param_1;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"AddPillEffectToPool");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return param_1;
}


