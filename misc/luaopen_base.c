// luaopen_base(lua_State*)
// source: libswordigo_v1.4.12.so.c:599872-600991 (impl)
undefined8 luaopen_base(lua_State *param_1)

{
                    // try { // try from 005fa13c to 006fa14f has its CatchHandler @ 005faebc
  lua_pushvalue(param_1,-0x2712);
                    // try { // try from 005fa15c to 006fa16f has its CatchHandler @ 005fafb4
  lua_setfield(param_1,-0x2712,"_G");
  luaL_register(param_1,"_G",(luaL_Reg *)&PTR_s_assert_007d89a8);
  lua_pushlstring(param_1,"Lua 5.1",7);
  lua_setfield(param_1,-0x2712,"_VERSION");
                    // try { // try from 005fa1a8 to 006fa1cf has its CatchHandler @ 005fab10
  lua_pushcclosure(param_1,FUN_005fa304,0);
  lua_pushcclosure(param_1,FUN_005fa2b4,1);
  lua_setfield(param_1,-2,"ipairs");
  lua_pushcclosure(param_1,FUN_005fa3c8,0);
                    // try { // try from 005fa1f0 to 006fa217 has its CatchHandler @ 005fafb4
  lua_pushcclosure(param_1,FUN_005fa37c,1);
  lua_setfield(param_1,-2,"pairs");
  lua_createtable(param_1,0,1);
  lua_pushvalue(param_1,-1);
  lua_setmetatable(param_1,-2);
  lua_pushlstring(param_1,"kv",2);
                    // try { // try from 005fa250 to 006fa25b has its CatchHandler @ 005fae6c
                    // try { // try from 005fa25c to 006fa2b3 has its CatchHandler @ 005f9c98
  lua_setfield(param_1,-2,"__mode");
  lua_pushcclosure(param_1,FUN_005fa420,1);
  lua_setfield(param_1,-0x2712,"newproxy");
  luaL_register(param_1,"coroutine",(luaL_Reg *)&PTR_s_create_007d8938);
  return 2;
}



undefined8 FUN_005fa2b4(lua_State *param_1)

{
                    // try { // try from 005fa2b4 to 006fa2b7 has its CatchHandler @ 005fae58
                    // try { // try from 005fa2b8 to 006fa353 has its CatchHandler @ 005f9c98
  luaL_checktype(param_1,1,5);
  lua_pushvalue(param_1,-0x2713);
  lua_pushvalue(param_1,1);
  lua_pushinteger(param_1,0);
  return 3;
}



undefined4 FUN_005fa304(lua_State *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = luaL_checkinteger(param_1,2);
  luaL_checktype(param_1,1,5);
  lua_pushinteger(param_1,(long)(iVar1 + 1));
                    // try { // try from 005fa354 to 006fa35f has its CatchHandler @ 005fae08
  lua_rawgeti(param_1,1,iVar1 + 1);
                    // try { // try from 005fa360 to 006fa3bb has its CatchHandler @ 005f9c98
  iVar1 = lua_type(param_1,-1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}



undefined8 FUN_005fa37c(lua_State *param_1)

{
  luaL_checktype(param_1,1,5);
  lua_pushvalue(param_1,-0x2713);
  lua_pushvalue(param_1,1);
  lua_pushnil(param_1);
                    // try { // try from 005fa3bc to 006fa3bf has its CatchHandler @ 005fadfc
                    // try { // try from 005fa3c0 to 006fa433 has its CatchHandler @ 005f9c98
  return 3;
}



undefined8 FUN_005fa3c8(lua_State *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  luaL_checktype(param_1,1,5);
  uVar2 = 2;
  lua_settop(param_1,2);
  iVar1 = lua_next(param_1,1);
  if (iVar1 == 0) {
    lua_pushnil(param_1);
    uVar2 = 1;
  }
  return uVar2;
}



undefined8 FUN_005fa420(lua_State *param_1)

{
  int iVar1;
  
                    // try { // try from 005fa434 to 006fa447 has its CatchHandler @ 005fadf8
  lua_settop(param_1,1);
  lua_newuserdata(param_1,0);
                    // try { // try from 005fa448 to 006fa45b has its CatchHandler @ 005fad94
  iVar1 = lua_toboolean(param_1,1);
  if (iVar1 == 0) {
    return 1;
  }
                    // try { // try from 005fa45c to 006fa46b has its CatchHandler @ 005fad38
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 1) {
                    // try { // try from 005fa46c to 006fa4a3 has its CatchHandler @ 005f9c98
    lua_createtable(param_1,0,0);
    lua_pushvalue(param_1,-1);
    lua_pushboolean(param_1,1);
    lua_rawset(param_1,-0x2713);
    goto LAB_005fa4fc;
  }
                    // try { // try from 005fa4a4 to 006fa4a7 has its CatchHandler @ 005fad34
                    // try { // try from 005fa4a8 to 006fa517 has its CatchHandler @ 005f9c98
  iVar1 = lua_getmetatable(param_1,1);
  if (iVar1 == 0) {
LAB_005fa4dc:
    luaL_argerror(param_1,1,"boolean or proxy expected");
  }
  else {
    lua_rawget(param_1,-0x2713);
    iVar1 = lua_toboolean(param_1,-1);
    lua_settop(param_1,-2);
    if (iVar1 == 0) goto LAB_005fa4dc;
  }
  lua_getmetatable(param_1,1);
LAB_005fa4fc:
  lua_setmetatable(param_1,2);
  return 1;
}



void FUN_005fa518(lua_State *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
                    // try { // try from 005fa518 to 006fa52b has its CatchHandler @ 005fad30
                    // try { // try from 005fa52c to 006fa53f has its CatchHandler @ 005facf8
  luaL_checkany(param_1,1);
  iVar1 = lua_toboolean(param_1,1);
  if (iVar1 != 0) {
                    // try { // try from 005fa540 to 006fa54f has its CatchHandler @ 005fac9c
    lua_gettop(param_1);
    return;
  }
                    // try { // try from 005fa550 to 006fa587 has its CatchHandler @ 005f9c98
  uVar2 = luaL_optlstring(param_1,2,"assertion failed!",(ulong *)0x0);
  luaL_error(param_1,"%s",uVar2);
  return;
}



undefined8 FUN_005fa584(lua_State *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
                    // try { // try from 005fa588 to 006fa58b has its CatchHandler @ 005fac98
                    // try { // try from 005fa58c to 006fa5fb has its CatchHandler @ 005f9c98
  iVar1 = luaL_checkoption(param_1,1,"collect",(char **)&DAT_007d8b38);
  iVar2 = luaL_optinteger(param_1,2,0);
  iVar1 = *(int *)(&DAT_0069aa0c + (long)iVar1 * 4);
  iVar2 = lua_gc(param_1,iVar1,iVar2);
  if (iVar1 == 5) {
                    // try { // try from 005fa624 to 006fa633 has its CatchHandler @ 005fac00
    lua_pushboolean(param_1,iVar2);
  }
  else {
    if (iVar1 == 3) {
                    // try { // try from 005fa5fc to 006fa60f has its CatchHandler @ 005fac94
      iVar1 = lua_gc(param_1,4,0);
                    // try { // try from 005fa610 to 006fa623 has its CatchHandler @ 005fac5c
      dVar3 = (double)iVar1 * 0.0009765625 + (double)iVar2;
    }
    else {
      dVar3 = (double)iVar2;
    }
                    // try { // try from 005fa634 to 006fab33 has its CatchHandler @ 005f9c98
    lua_pushnumber(param_1,dVar3);
  }
  return 1;
}



int FUN_005fa650(lua_State *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)luaL_optlstring(param_1,1,(char *)0x0,(ulong *)0x0);
  iVar1 = lua_gettop(param_1);
  iVar2 = luaL_loadfile(param_1,pcVar3);
  if (iVar2 != 0) {
    lua_error(param_1);
  }
  lua_call(param_1,0,-1);
  iVar2 = lua_gettop(param_1);
  return iVar2 - iVar1;
}



void FUN_005fa6c8(lua_State *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = luaL_optinteger(param_1,2,1);
  lua_settop(param_1,1);
  iVar2 = lua_isstring(param_1,1);
  if ((0 < iVar1) && (iVar2 != 0)) {
    luaL_where(param_1,iVar1);
    lua_pushvalue(param_1,1);
    lua_concat(param_1,2);
  }
  lua_error(param_1);
  return;
}



undefined8 FUN_005fa740(lua_State *param_1)

{
  int iVar1;
  
  iVar1 = lua_gc(param_1,3,0);
  lua_pushinteger(param_1,(long)iVar1);
  return 1;
}



undefined8 FUN_005fa778(lua_State *param_1)

{
  int iVar1;
  
  FUN_005fb244(param_1,1);
  iVar1 = lua_iscfunction(param_1,-1);
  if (iVar1 == 0) {
    lua_getfenv(param_1,-1);
  }
  else {
    lua_pushvalue(param_1,-0x2712);
  }
  return 1;
}



undefined8 FUN_005fa7cc(lua_State *param_1)

{
  int iVar1;
  
  luaL_checkany(param_1,1);
  iVar1 = lua_getmetatable(param_1,1);
  if (iVar1 == 0) {
    lua_pushnil(param_1);
  }
  else {
    luaL_getmetafield(param_1,1,"__metatable");
  }
  return 1;
}



undefined8 FUN_005fa824(lua_State *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  uVar3 = 1;
  pcVar2 = (char *)luaL_optlstring(param_1,1,(char *)0x0,(ulong *)0x0);
  iVar1 = luaL_loadfile(param_1,pcVar2);
  if (iVar1 != 0) {
    lua_pushnil(param_1);
    lua_insert(param_1,-2);
    uVar3 = 2;
  }
  return uVar3;
}



undefined8 FUN_005fa880(lua_State *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  pcVar2 = (char *)luaL_optlstring(param_1,2,"=(load)",(ulong *)0x0);
  uVar3 = 1;
  luaL_checktype(param_1,1,6);
  lua_settop(param_1,3);
  iVar1 = lua_load(param_1,FUN_005fb35c,(void *)0x0,pcVar2);
  if (iVar1 != 0) {
    lua_pushnil(param_1);
    lua_insert(param_1,-2);
    uVar3 = 2;
  }
  return uVar3;
}



undefined8 FUN_005fa914(lua_State *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar5 = 1;
  pcVar3 = (char *)luaL_checklstring(param_1,1,&local_40);
  pcVar4 = (char *)luaL_optlstring(param_1,2,pcVar3,(ulong *)0x0);
  iVar2 = luaL_loadbuffer(param_1,pcVar3,local_40,pcVar4);
  if (iVar2 != 0) {
    lua_pushnil(param_1);
    lua_insert(param_1,-2);
    uVar5 = 2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005fa9bc(lua_State *param_1)

{
  int iVar1;
  
  luaL_checkany(param_1,1);
  iVar1 = lua_gettop(param_1);
  iVar1 = lua_pcall(param_1,iVar1 + -1,-1,0);
  lua_pushboolean(param_1,(uint)(iVar1 == 0));
  lua_insert(param_1,1);
  lua_gettop(param_1);
  return;
}



undefined8 FUN_005faa1c(lua_State *param_1)

{
  int iVar1;
  char *__s;
  undefined8 uVar2;
  int iVar3;
  
  iVar1 = lua_gettop(param_1);
  lua_getfield(param_1,-0x2712,"tostring");
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      lua_pushvalue(param_1,-1);
      lua_pushvalue(param_1,iVar3 + 1U);
      lua_call(param_1,1,1);
      __s = (char *)lua_tolstring(param_1,-1,(ulong *)0x0);
      if (__s == (char *)0x0) {
                    // try { // try from 005fab34 to 006fabfb has its CatchHandler @ 005fb16c
        uVar2 = luaL_error(param_1,"\'tostring\' must return a string to \'print\'");
        return uVar2;
      }
      if (1 < iVar3 + 1U) {
        fputc(9,(FILE *)AAsset_read);
      }
      fputs(__s,(FILE *)AAsset_read);
      lua_settop(param_1,-2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  fputc(10,(FILE *)AAsset_read);
                    // catch() { ... } // from try @ 005fa1a8 with catch @ 005fab10
  return 0;
}



undefined8 FUN_005fab3c(lua_State *param_1)

{
  int iVar1;
  
  luaL_checkany(param_1,1);
  luaL_checkany(param_1,2);
                    // catch() { ... } // from try @ 005fa024 with catch @ 005fab60
  iVar1 = lua_rawequal(param_1,1,2);
  lua_pushboolean(param_1,iVar1);
  return 1;
}



undefined8 FUN_005fab8c(lua_State *param_1)

{
  luaL_checktype(param_1,1,5);
                    // catch() { ... } // from try @ 005f9dcc with catch @ 005fabb0
  luaL_checkany(param_1,2);
  lua_settop(param_1,2);
  lua_rawget(param_1,1);
  return 1;
}



undefined8 FUN_005fabdc(lua_State *param_1)

{
  luaL_checktype(param_1,1,5);
                    // try { // try from 005fabfc to 006fae2b has its CatchHandler @ 005f9c98
                    // catch() { ... } // from try @ 005fa624 with catch @ 005fac00
  luaL_checkany(param_1,2);
  luaL_checkany(param_1,3);
  lua_settop(param_1,3);
  lua_rawset(param_1,1);
  return 1;
}



int FUN_005fac38(lua_State *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar2 = lua_gettop(param_1);
                    // catch() { ... } // from try @ 005fa610 with catch @ 005fac5c
  iVar3 = lua_type(param_1,1);
  if ((iVar3 == 4) && (pcVar5 = (char *)lua_tolstring(param_1,1,(ulong *)0x0), *pcVar5 == '#')) {
    lua_pushinteger(param_1,(long)(iVar2 + -1));
                    // catch() { ... } // from try @ 005fa5fc with catch @ 005fac94
    iVar2 = 1;
                    // catch() { ... } // from try @ 005fa588 with catch @ 005fac98
  }
  else {
                    // catch() { ... } // from try @ 005fa540 with catch @ 005fac9c
    iVar4 = luaL_checkinteger(param_1,1);
    iVar3 = iVar2;
    if (iVar4 <= iVar2) {
      iVar3 = iVar4;
    }
    iVar1 = iVar2 + iVar4;
    if (-1 < iVar4) {
      iVar1 = iVar3;
    }
    if (iVar1 < 1) {
      luaL_argerror(param_1,1,"index out of range");
    }
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}



undefined8 FUN_005facec(lua_State *param_1)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  
                    // catch() { ... } // from try @ 005fa52c with catch @ 005facf8
  luaL_checktype(param_1,2,5);
  FUN_005fb244(param_1,0);
  lua_pushvalue(param_1,2);
  iVar1 = lua_isnumber(param_1,1);
                    // catch() { ... } // from try @ 005fa518 with catch @ 005fad30
                    // catch() { ... } // from try @ 005fa4a4 with catch @ 005fad34
                    // catch() { ... } // from try @ 005fa45c with catch @ 005fad38
  if ((iVar1 == 0) || (dVar3 = (double)lua_tonumber(param_1,1), dVar3 != 0.0)) {
    iVar1 = lua_iscfunction(param_1,-2);
                    // catch() { ... } // from try @ 005fa448 with catch @ 005fad94
    if ((iVar1 != 0) || (iVar1 = lua_setfenv(param_1,-2), iVar1 == 0)) {
      luaL_error(param_1,"\'setfenv\' cannot change environment of given object");
    }
    uVar2 = 1;
  }
  else {
    lua_pushthread(param_1);
    lua_insert(param_1,-2);
    lua_setfenv(param_1,-2);
    uVar2 = 0;
  }
  return uVar2;
}



undefined8 FUN_005fadb0(lua_State *param_1)

{
  int iVar1;
  
  iVar1 = lua_type(param_1,2);
  luaL_checktype(param_1,1,5);
  if ((iVar1 != 0) && (iVar1 != 5)) {
                    // catch() { ... } // from try @ 005fa434 with catch @ 005fadf8
    luaL_argerror(param_1,2,"nil or table expected");
  }
                    // catch() { ... } // from try @ 005fa3bc with catch @ 005fadfc
                    // catch() { ... } // from try @ 005fa354 with catch @ 005fae08
  iVar1 = luaL_getmetafield(param_1,1,"__metatable");
  if (iVar1 != 0) {
    luaL_error(param_1,"cannot change a protected metatable");
  }
                    // try { // try from 005fae2c to 006fae53 has its CatchHandler @ 005fb16c
  lua_settop(param_1,2);
  lua_setmetatable(param_1,1);
  return 1;
}



undefined8 FUN_005fae4c(lua_State *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  ulong uVar4;
  byte *pbVar5;
  double dVar6;
  byte *local_50;
  long local_48;
  
                    // try { // try from 005fae54 to 006fae8f has its CatchHandler @ 005f9c98
                    // catch() { ... } // from try @ 005fa2b4 with catch @ 005fae58
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005fa250 with catch @ 005fae6c
  iVar3 = luaL_optinteger(param_1,2,10);
                    // try { // try from 005fae90 to 006faeb7 has its CatchHandler @ 005fb16c
  if (iVar3 == 10) {
    luaL_checkany(param_1,1);
    iVar3 = lua_isnumber(param_1,1);
    if (iVar3 != 0) {
      dVar6 = (double)lua_tonumber(param_1,1);
LAB_005faf3c:
      lua_pushnumber(param_1,dVar6);
      goto LAB_005faf44;
    }
  }
  else {
                    // try { // try from 005faeb8 to 006faee3 has its CatchHandler @ 005f9c98
                    // catch() { ... } // from try @ 005fa13c with catch @ 005faebc
    __nptr = (byte *)luaL_checklstring(param_1,1,(ulong *)0x0);
                    // catch() { ... } // from try @ 005fa0ec with catch @ 005faec0
    if (0x22 < iVar3 - 2U) {
      luaL_argerror(param_1,2,"base out of range");
    }
                    // try { // try from 005faee4 to 006faeef has its CatchHandler @ 005fb16c
                    // try { // try from 005faef0 to 006faf23 has its CatchHandler @ 005f9c98
    uVar4 = strtoul((char *)__nptr,(char **)&local_50,iVar3);
    pbVar5 = local_50;
                    // catch() { ... } // from try @ 005f9fc8 with catch @ 005faefc
                    // catch() { ... } // from try @ 005f9f68 with catch @ 005faf00
    if (__nptr != local_50) {
      bVar1 = *local_50;
      iVar3 = isspace((uint)bVar1);
      while (iVar3 != 0) {
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
        iVar3 = isspace((uint)bVar1);
        local_50 = pbVar5;
      }
      if (bVar1 == 0) {
        dVar6 = (double)uVar4;
        goto LAB_005faf3c;
      }
    }
  }
  lua_pushnil(param_1);
LAB_005faf44:
                    // catch() { ... } // from try @ 005f9efc with catch @ 005faf50
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005faf74(lua_State *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  
                    // try { // try from 005faf80 to 006fb073 has its CatchHandler @ 005f9c98
  luaL_checkany(param_1,1);
                    // catch() { ... } // from try @ 005f9d5c with catch @ 005faf8c
                    // catch() { ... } // from try @ 005f9d54 with catch @ 005faf90
  iVar1 = luaL_callmeta(param_1,1,"__tostring");
                    // catch() { ... } // from try @ 005f9d2c with catch @ 005fafa0
  if (iVar1 != 0) {
    return 1;
  }
                    // catch() { ... } // from try @ 005fa15c with catch @ 005fafb4
                    // catch() { ... } // from try @ 005fa1f0 with catch @ 005fafb4
  uVar2 = lua_type(param_1,1);
  switch(uVar2) {
  case 0:
                    // catch() { ... } // from try @ 005f9fdc with catch @ 005fafec
                    // catch() { ... } // from try @ 005fa06c with catch @ 005fafec
    lua_pushlstring(param_1,"nil",3);
    break;
  case 1:
    iVar1 = lua_toboolean(param_1,1);
    pcVar5 = "false";
    if (iVar1 != 0) {
      pcVar5 = "true";
    }
    goto LAB_005fb078;
  default:
    iVar1 = lua_type(param_1,1);
    uVar3 = lua_typename(param_1,iVar1);
    uVar4 = lua_topointer(param_1,1);
                    // catch() { ... } // from try @ 005f9d84 with catch @ 005fb050
                    // catch() { ... } // from try @ 005f9e14 with catch @ 005fb050
    lua_pushfstring(param_1,"%s: %p",uVar3,uVar4);
    break;
  case 3:
    pcVar5 = (char *)lua_tolstring(param_1,1,(ulong *)0x0);
                    // try { // try from 005fb074 to 006fb0b3 has its CatchHandler @ 005fb16c
LAB_005fb078:
    lua_pushstring(param_1,pcVar5);
    break;
  case 4:
    lua_pushvalue(param_1,1);
  }
                    // catch() { ... } // from try @ 005f9d70 with catch @ 005fafa4
                    // catch() { ... } // from try @ 005f9e5c with catch @ 005fafa4
                    // catch() { ... } // from try @ 005f9d40 with catch @ 005fafac
                    // catch() { ... } // from try @ 005f9e98 with catch @ 005fafac
  return 1;
}



undefined8 FUN_005fb094(lua_State *param_1)

{
  int iVar1;
  char *pcVar2;
  
  luaL_checkany(param_1,1);
                    // try { // try from 005fb0b4 to 006fb16f has its CatchHandler @ 005f9c98
  iVar1 = lua_type(param_1,1);
  pcVar2 = (char *)lua_typename(param_1,iVar1);
  lua_pushstring(param_1,pcVar2);
  return 1;
}



ulong FUN_005fb0e0(lua_State *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  
  luaL_checktype(param_1,1,5);
  iVar1 = luaL_optinteger(param_1,2,1);
  iVar2 = lua_type(param_1,3);
  if (iVar2 < 1) {
    iVar2 = lua_objlen(param_1,1);
  }
  else {
    iVar2 = luaL_checkinteger(param_1,3);
  }
  if (iVar1 <= iVar2) {
    if (-1 < iVar2 - iVar1) {
                    // catch() { ... } // from try @ 005fab34 with catch @ 005fb16c
                    // catch() { ... } // from try @ 005fae2c with catch @ 005fb16c
                    // catch() { ... } // from try @ 005fae90 with catch @ 005fb16c
                    // catch() { ... } // from try @ 005faee4 with catch @ 005fb16c
                    // catch() { ... } // from try @ 005faf24 with catch @ 005fb16c
                    // catch() { ... } // from try @ 005fb074 with catch @ 005fb16c
      uVar5 = (iVar2 - iVar1) + 1;
      iVar3 = lua_checkstack(param_1,uVar5);
      if (iVar3 != 0) {
        lua_rawgeti(param_1,1,iVar1);
        if (iVar1 < iVar2) {
          do {
            iVar1 = iVar1 + 1;
            lua_rawgeti(param_1,1,iVar1);
          } while (iVar2 != iVar1);
        }
        goto LAB_005fb154;
      }
    }
    uVar4 = luaL_error(param_1,"too many results to unpack");
    return uVar4;
  }
  uVar5 = 0;
LAB_005fb154:
  return (ulong)uVar5;
}



void FUN_005fb1d4(lua_State *param_1)

{
  int iVar1;
  
  luaL_checkany(param_1,2);
                    // try { // try from 005fb1f0 to 006fb227 has its CatchHandler @ 005fb1f0
                    // catch() { ... } // from try @ 005fb1f0 with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fb22c with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fb2fc with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fb33c with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fbbe0 with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fbfe4 with catch @ 005fb1f0
                    // catch() { ... } // from try @ 005fc1ac with catch @ 005fb1f0
  lua_settop(param_1,2);
  lua_insert(param_1,1);
  iVar1 = lua_pcall(param_1,0,-1,1);
  lua_pushboolean(param_1,(uint)(iVar1 == 0));
                    // try { // try from 005fb228 to 006fb22b has its CatchHandler @ 005fbfec
                    // try { // try from 005fb22c to 006fb29f has its CatchHandler @ 005fb1f0
  lua_replace(param_1,1);
  lua_gettop(param_1);
  return;
}



void FUN_005fb244(lua_State *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  lua_Debug alStack_b0 [120];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 6) {
    lua_pushvalue(param_1,1);
  }
  else {
    if (param_2 == 0) {
      uVar3 = luaL_checkinteger(param_1,1);
                    // try { // try from 005fb34c to 006fb357 has its CatchHandler @ 005fc150
    }
    else {
      uVar3 = luaL_optinteger(param_1,1,1);
                    // try { // try from 005fb2a0 to 006fb2b3 has its CatchHandler @ 005fbfe8
    }
    if ((int)uVar3 < 0) {
                    // try { // try from 005fb2b4 to 006fb2c7 has its CatchHandler @ 005fc000
      luaL_argerror(param_1,1,"level must be non-negative");
    }
                    // try { // try from 005fb2c8 to 006fb2d7 has its CatchHandler @ 005fbfb8
    iVar2 = lua_getstack(param_1,uVar3,alStack_b0);
    if (iVar2 == 0) {
      luaL_argerror(param_1,1,"invalid level");
    }
    lua_getinfo(param_1,"f",alStack_b0);
                    // try { // try from 005fb2f8 to 006fb2fb has its CatchHandler @ 005fc000
                    // try { // try from 005fb2fc to 006fb337 has its CatchHandler @ 005fb1f0
    iVar2 = lua_type(param_1,-1);
    if (iVar2 == 0) {
      luaL_error(param_1,"no function environment for tail call at level %d",(ulong)uVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005fb338 to 006fb33b has its CatchHandler @ 005fbfb4
                    // try { // try from 005fb33c to 006fb34b has its CatchHandler @ 005fb1f0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005fb35c(lua_State *param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  luaL_checkstack(param_1,2,"too many nested functions");
  lua_pushvalue(param_1,1);
  lua_call(param_1,0,1);
                    // try { // try from 005fb3a0 to 006fb3cf has its CatchHandler @ 005fbe34
  iVar1 = lua_type(param_1,-1);
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    iVar1 = lua_isstring(param_1,-1);
    if (iVar1 != 0) {
      lua_replace(param_1,3);
      uVar2 = lua_tolstring(param_1,3,param_3);
      return uVar2;
    }
                    // try { // try from 005fb3f0 to 006fb417 has its CatchHandler @ 005fc150
    luaL_error(param_1,"reader function must return a string");
  }
  return 0;
}



undefined8 FUN_005fb408(lua_State *param_1)

{
  int iVar1;
  lua_State *plVar2;
  
  plVar2 = (lua_State *)lua_newthread(param_1);
  iVar1 = lua_type(param_1,1);
  if ((iVar1 != 6) || (iVar1 = lua_iscfunction(param_1,1), iVar1 != 0)) {
    luaL_argerror(param_1,1,"Lua function expected");
  }
  lua_pushvalue(param_1,1);
  lua_xmove(param_1,plVar2,1);
                    // try { // try from 005fb478 to 006fb4a7 has its CatchHandler @ 005fc160
  return 1;
}



int FUN_005fb484(lua_State *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = lua_tothread(param_1,1);
  if (lVar3 == 0) {
    luaL_argerror(param_1,1,"coroutine expected");
  }
  iVar1 = lua_gettop(param_1);
                    // try { // try from 005fb4cc to 006fb4d3 has its CatchHandler @ 005fbfb0
  uVar2 = FUN_005fb6b4(param_1,lVar3,iVar1 + -1);
  if ((int)uVar2 < 0) {
    lua_pushboolean(param_1,0);
    lua_insert(param_1,-2);
    iVar1 = 2;
  }
  else {
                    // try { // try from 005fb4e4 to 006fb4eb has its CatchHandler @ 005fbfac
    lua_pushboolean(param_1,1);
                    // try { // try from 005fb4f0 to 006fb503 has its CatchHandler @ 005fbfa8
    iVar1 = uVar2 + 1;
    lua_insert(param_1,~uVar2);
  }
  return iVar1;
}



undefined8 FUN_005fb52c(lua_State *param_1)

{
  int iVar1;
  
                    // try { // try from 005fb530 to 006fb53f has its CatchHandler @ 005fc0dc
  iVar1 = lua_pushthread(param_1);
  if (iVar1 != 0) {
    lua_pushnil(param_1);
  }
  return 1;
}



undefined8 FUN_005fb55c(lua_State *param_1)

{
  long lVar1;
  int iVar2;
  lua_State *plVar3;
  long lVar4;
  lua_Debug alStack_b0 [120];
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005fb574 to 006fb57b has its CatchHandler @ 005fbf58
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (lua_State *)lua_tothread(param_1,1);
  if (plVar3 == (lua_State *)0x0) {
                    // try { // try from 005fb5d0 to 006fb5d7 has its CatchHandler @ 005fbf40
                    // try { // try from 005fb5d8 to 006fb63f has its CatchHandler @ 005fc160
    luaL_argerror(param_1,1,"coroutine expected");
    if (param_1 == (lua_State *)0x0) goto LAB_005fb5e8;
  }
  else if (plVar3 == param_1) {
LAB_005fb5e8:
    lVar4 = 0;
    goto LAB_005fb614;
  }
                    // try { // try from 005fb59c to 006fb5c3 has its CatchHandler @ 005fbd90
  iVar2 = lua_status(plVar3);
  if (iVar2 == 1) {
    lVar4 = 1;
  }
  else if (iVar2 == 0) {
    iVar2 = lua_getstack(plVar3,0,alStack_b0);
    if (iVar2 < 1) {
      iVar2 = lua_gettop(plVar3);
      lVar4 = 3;
      if (iVar2 != 0) {
        lVar4 = 1;
      }
    }
    else {
                    // try { // try from 005fb5c4 to 006fb5cf has its CatchHandler @ 005fc160
      lVar4 = 2;
    }
  }
  else {
    lVar4 = 3;
  }
LAB_005fb614:
  lua_pushstring(param_1,(&PTR_s_running_007d8b78)[lVar4]);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005fb644 to 006fb64f has its CatchHandler @ 005fc14c
  return 1;
}



undefined8 FUN_005fb654(lua_State *param_1)

{
  FUN_005fb408();
  lua_pushcclosure(param_1,FUN_005fb850,1);
  return 1;
}



void FUN_005fb68c(lua_State *param_1)

{
  int iVar1;
  
                    // try { // try from 005fb698 to 006fb6c7 has its CatchHandler @ 005fbde4
  iVar1 = lua_gettop(param_1);
  lua_yield(param_1,iVar1);
  return;
}



int FUN_005fb6b4(lua_State *param_1,lua_State *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  lua_Debug alStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005fb6e8 to 006fb70f has its CatchHandler @ 005fc14c
  if (param_1 == param_2) {
    iVar2 = 0;
  }
  else {
    iVar2 = lua_status(param_2);
    if (iVar2 == 1) {
      iVar2 = 1;
    }
    else if (iVar2 == 0) {
      iVar2 = lua_getstack(param_2,0,alStack_c0);
      if (iVar2 < 1) {
        iVar3 = lua_gettop(param_2);
        iVar2 = 3;
        if (iVar3 != 0) {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  iVar3 = lua_checkstack(param_2,param_3);
  if (iVar3 == 0) {
                    // try { // try from 005fb7e0 to 006fb7e7 has its CatchHandler @ 005fbf38
    luaL_error(param_1,"too many arguments to resume");
    if (iVar2 == 1) goto LAB_005fb764;
LAB_005fb7ec:
                    // try { // try from 005fb7ec to 006fb7ff has its CatchHandler @ 005fbf34
    lua_pushfstring(param_1,"cannot resume %s coroutine",(&PTR_s_running_007d8b78)[iVar2]);
  }
  else {
    if (iVar2 != 1) goto LAB_005fb7ec;
LAB_005fb764:
                    // try { // try from 005fb770 to 006fb79f has its CatchHandler @ 005fc160
    lua_xmove(param_1,param_2,param_3);
    lua_setlevel(param_1,param_2);
    uVar4 = lua_resume(param_2,param_3);
    if (uVar4 < 2) {
      iVar2 = lua_gettop(param_2);
      iVar3 = lua_checkstack(param_1,iVar2 + 1);
      if (iVar3 == 0) {
                    // try { // try from 005fb7bc to 006fb7c3 has its CatchHandler @ 005fbf3c
        luaL_error(param_1,"too many results to resume");
      }
                    // try { // try from 005fb7cc to 006fb7cf has its CatchHandler @ 005fc160
      lua_xmove(param_2,param_1,iVar2);
      goto LAB_005fb820;
    }
    lua_xmove(param_2,param_1,1);
  }
  iVar2 = -1;
LAB_005fb820:
                    // try { // try from 005fb82c to 006fb83b has its CatchHandler @ 005fc0a4
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return iVar2;
}



int FUN_005fb850(lua_State *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = lua_tothread(param_1,-0x2713);
  uVar1 = lua_gettop(param_1);
                    // try { // try from 005fb878 to 006fb87f has its CatchHandler @ 005fbee4
  iVar2 = FUN_005fb6b4(param_1,uVar4,uVar1);
  if (iVar2 < 0) {
    iVar3 = lua_isstring(param_1,-1);
    if (iVar3 != 0) {
                    // try { // try from 005fb8a0 to 006fb8c7 has its CatchHandler @ 005fbd8c
      luaL_where(param_1,1);
      lua_insert(param_1,-2);
      lua_concat(param_1,2);
    }
    lua_error(param_1);
  }
                    // try { // try from 005fb8c8 to 006fb8d3 has its CatchHandler @ 005fc160
                    // try { // try from 005fb8d4 to 006fb8db has its CatchHandler @ 005fbee0
  return iVar2;
}



// luaopen_string(lua_State*)



