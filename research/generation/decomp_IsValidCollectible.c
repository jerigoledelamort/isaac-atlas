
undefined4 * __fastcall FUN_0087ac70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)lua_newuserdata(*param_1,4);
  *puVar2 = FUN_0072fe30;
  lua_pushcclosure(*param_1,FUN_0089e300,1);
  uVar1 = *param_1;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"IsValidCollectible");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return param_1;
}


