// Caver::SceneObjectLib::PushSceneObject(Caver::ProgramState*, Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:492713-492769 (impl)
// address: 0x002f2981
void Caver::SceneObjectLib::PushSceneObject(ProgramState *param_1,SceneObject *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 00576848 to 0067685b has its CatchHandler @ 0057c394
  lVar4 = tpidr_el0;
                    // try { // try from 0057685c to 0067687b has its CatchHandler @ 0057c38c
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_2 != (SceneObject *)0x0) {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  }
                    // try { // try from 00576884 to 00676897 has its CatchHandler @ 0057c384
  FUN_00666bb8(local_48,"SceneObject",auStack_50);
                    // try { // try from 00576898 to 006768ab has its CatchHandler @ 0057c37c
  puVar5 = (undefined8 *)ProgramState::NewUserData(param_1,8,(string *)local_48);
  *puVar5 = param_2;
                    // try { // try from 005768ac to 006768bf has its CatchHandler @ 0057c374
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 005768fc to 0067690f has its CatchHandler @ 0057c35c
    } while (cVar2 != '\0');
                    // try { // try from 00576910 to 00676923 has its CatchHandler @ 0057c354
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // try { // try from 005768c0 to 006768d3 has its CatchHandler @ 0057c36c
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 00576924 to 00676937 has its CatchHandler @ 0057c34c
    __stack_chk_fail();
  }
                    // try { // try from 005768d4 to 006768f3 has its CatchHandler @ 0057c364
  return;
}



// Caver::SceneObjectLib::PerformCleanupForSceneObject(Caver::ProgramState*, Caver::SceneObject*)



// Caver::SceneObjectLib::PerformCleanupForSceneObject(Caver::ProgramState*, Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:492770-492788 (impl)
// address: 0x002f29f5
void Caver::SceneObjectLib::PerformCleanupForSceneObject(ProgramState *param_1,SceneObject *param_2)

{
                    // try { // try from 0057699c to 006769af has its CatchHandler @ 0057c324
                    // try { // try from 005769b0 to 006769c3 has its CatchHandler @ 0057c31c
  PushSceneObject(param_1,param_2);
  lua_getfenv(*(lua_State **)param_1,-1);
                    // try { // try from 005769c4 to 006769e3 has its CatchHandler @ 0057c314
  lua_pushlightuserdata(*(lua_State **)param_1,param_2);
  lua_pushnil(*(lua_State **)param_1);
  lua_rawset(*(lua_State **)param_1,-3);
                    // try { // try from 005769ec to 006769ff has its CatchHandler @ 0057c30c
  ProgramState::Pop(param_1,2);
  return;
}



// WARNING: Removing unreachable block (ram,0x00576aa0)


// Caver::SceneObjectLib::RegisterLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:492791-492988 (impl)
// address: 0x002f2a31
void Caver::SceneObjectLib::RegisterLibrary(ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
                    // try { // try from 00576a00 to 00676a13 has its CatchHandler @ 0057c304
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00576a14 to 00676a27 has its CatchHandler @ 0057c2fc
  FUN_00666bb8(local_38,"SceneObject",auStack_40);
                    // try { // try from 00576a28 to 00676a3b has its CatchHandler @ 0057c2f4
                    // try { // try from 00576a3c to 00676a5b has its CatchHandler @ 0057c2ec
  ProgramState::RegisterClass
            (param_1,(string *)local_38,(LibFunction *)&DAT_00695fc8,
             (LibFunction *)&PTR_DAT_007d4e78);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
                    // try { // try from 00576a8c to 00676a9f has its CatchHandler @ 0057c2d4
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 00576ab4 to 00676ad3 has its CatchHandler @ 0057c2c4
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
                    // try { // try from 00576a64 to 00676a77 has its CatchHandler @ 0057c2e4
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00576a78 to 00676a8b has its CatchHandler @ 0057c2dc
  return;
}



undefined8 FUN_00576b38(lua_State *param_1)

{
  int iVar1;
  ProgramState *this;
  long *plVar2;
  
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  plVar2 = (long *)Caver::ProgramState::PointerAtStackIndex(this,1);
                    // try { // try from 00576b54 to 00676b67 has its CatchHandler @ 0057c294
  if (((plVar2 != (long *)0x0) && (plVar2 = (long *)*plVar2, plVar2 != (long *)0x0)) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // try { // try from 00576b68 to 00676b7b has its CatchHandler @ 0057c28c
    (**(code **)(*plVar2 + 8))();
  }
                    // try { // try from 00576b7c to 00676b8f has its CatchHandler @ 0057c284
  return 0;
}



undefined8 FUN_00576b80(lua_State *param_1)

{
  ProgramState *this;
  long *plVar1;
  long lVar2;
  long lVar3;
  
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
                    // try { // try from 00576b90 to 00676ba3 has its CatchHandler @ 0057c27c
  plVar1 = (long *)Caver::ProgramState::PointerAtStackIndex(this,1);
  if (plVar1 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *plVar1;
                    // try { // try from 00576ba4 to 00676bc3 has its CatchHandler @ 0057c274
  }
  plVar1 = (long *)Caver::ProgramState::PointerAtStackIndex(this,2);
  if (plVar1 == (long *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = *plVar1;
  }
                    // try { // try from 00576bcc to 00676bdf has its CatchHandler @ 0057c26c
  Caver::ProgramState::PushBool(this,lVar3 == lVar2);
                    // try { // try from 00576be0 to 00676bf3 has its CatchHandler @ 0057c264
  return 1;
}



undefined8 FUN_00576be8(lua_State *param_1)

{
  int iVar1;
  ProgramState *this;
  undefined8 *puVar2;
  void *pvVar3;
  
                    // try { // try from 00576bf4 to 00676c07 has its CatchHandler @ 0057c25c
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  puVar2 = (undefined8 *)Caver::ProgramState::PointerAtStackIndex(this,1);
  if (puVar2 == (undefined8 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
                    // try { // try from 00576c08 to 00676c1b has its CatchHandler @ 0057c254
    pvVar3 = (void *)*puVar2;
  }
                    // try { // try from 00576c1c to 00676c3b has its CatchHandler @ 0057c24c
  lua_getmetatable(param_1,-2);
  lua_pushvalue(param_1,-2);
  lua_rawget(param_1,-2);
  iVar1 = lua_type(param_1,-1);
                    // try { // try from 00576c44 to 00676c57 has its CatchHandler @ 0057c244
  if (iVar1 < 1) {
    lua_settop(param_1,-3);
                    // try { // try from 00576c58 to 00676c6b has its CatchHandler @ 0057c23c
    lua_getfenv(param_1,-2);
                    // try { // try from 00576c6c to 00676c7f has its CatchHandler @ 0057c234
    lua_pushlightuserdata(param_1,pvVar3);
    lua_rawget(param_1,-2);
                    // try { // try from 00576c80 to 00676c93 has its CatchHandler @ 0057c22c
    iVar1 = lua_type(param_1,-1);
    if (iVar1 == 5) {
                    // try { // try from 00576c94 to 00676cb3 has its CatchHandler @ 0057c224
      lua_pushvalue(param_1,-3);
      lua_rawget(param_1,-2);
    }
    else {
      lua_pushnil(param_1);
    }
  }
                    // try { // try from 00576cbc to 00676ccf has its CatchHandler @ 0057c21c
  return 1;
}



undefined8 FUN_00576cc4(lua_State *param_1)

{
  int iVar1;
  ProgramState *this;
  undefined8 *puVar2;
  void *pvVar3;
  
                    // try { // try from 00576cd0 to 00676ce3 has its CatchHandler @ 0057c214
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  puVar2 = (undefined8 *)Caver::ProgramState::PointerAtStackIndex(this,1);
  if (puVar2 == (undefined8 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
                    // try { // try from 00576ce4 to 00676cf7 has its CatchHandler @ 0057c20c
    pvVar3 = (void *)*puVar2;
  }
                    // try { // try from 00576cf8 to 00676d0b has its CatchHandler @ 0057c204
  lua_getfenv(param_1,-3);
  lua_pushlightuserdata(param_1,pvVar3);
                    // try { // try from 00576d0c to 00676d2b has its CatchHandler @ 00579b14
  lua_rawget(param_1,-2);
  iVar1 = lua_type(param_1,-1);
  if (iVar1 != 5) {
    lua_settop(param_1,-2);
                    // try { // try from 00576d34 to 00676d47 has its CatchHandler @ 00579b10
    lua_createtable(param_1,0,0);
                    // try { // try from 00576d48 to 00676d5b has its CatchHandler @ 00579ab0
    lua_pushlightuserdata(param_1,pvVar3);
    lua_pushvalue(param_1,-2);
                    // try { // try from 00576d5c to 00676d6f has its CatchHandler @ 00579a50
    lua_rawset(param_1,-4);
  }
                    // try { // try from 00576d70 to 00676d83 has its CatchHandler @ 005799f0
  lua_pushvalue(param_1,-4);
  lua_pushvalue(param_1,-4);
                    // try { // try from 00576d84 to 00676da3 has its CatchHandler @ 0057998c
  lua_rawset(param_1,-3);
  return 0;
}



// WARNING: Removing unreachable block (ram,0x00576e70)



