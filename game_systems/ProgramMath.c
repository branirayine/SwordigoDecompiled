// Caver::ProgramMath::PushVector3(Caver::ProgramState*, Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:567160-567208 (impl)
// address: 0x0032366d
void Caver::ProgramMath::PushVector3(ProgramState *param_1,Vector3 *param_2)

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
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005d4c10 to 006d4cb3 has its CatchHandler @ 005d4c10
                    // catch() { ... } // from try @ 005d4c10 with catch @ 005d4c10
                    // catch() { ... } // from try @ 005d53e0 with catch @ 005d4c10
                    // catch() { ... } // from try @ 005d5760 with catch @ 005d4c10
  FUN_00666bb8(local_48,"Vector3",auStack_50);
  puVar5 = (undefined8 *)ProgramState::NewUserData(param_1,0xc,(string *)local_48);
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
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005d4cb4 to 006d4cb7 has its CatchHandler @ 005d5714
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  *puVar5 = *(undefined8 *)param_2;
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 8);
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005d4df0)


// Caver::ProgramMath::PushRectangle(Caver::ProgramState*, Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:567211-567252 (impl)
// address: 0x003236e5
void Caver::ProgramMath::PushRectangle(ProgramState *param_1,Rectangle *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"Rectangle",auStack_50);
  puVar5 = (undefined8 *)ProgramState::NewUserData(param_1,0x10,(string *)local_48);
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
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  uVar7 = *(undefined8 *)param_2;
  puVar5[1] = *(undefined8 *)(param_2 + 8);
  *puVar5 = uVar7;
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProgramMath::RegisterVector3Library(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:567259-567297 (impl)
// address: 0x00323755
void Caver::ProgramMath::RegisterVector3Library(ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,"Vector3",auStack_40);
  ProgramState::RegisterClass
            (param_1,(string *)local_38,(LibFunction *)&PTR_DAT_007d8038,
             (LibFunction *)&PTR_DAT_007d8068);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProgramMath::RegisterRectangleLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:567784-567925 (impl)
// address: 0x00323e19
void Caver::ProgramMath::RegisterRectangleLibrary(ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,"Rectangle",auStack_40);
                    // try { // try from 005d5a50 to 006d5a77 has its CatchHandler @ 005d5e50
  ProgramState::RegisterClass
            (param_1,(string *)local_38,(LibFunction *)&PTR_DAT_007d8158,
             (LibFunction *)&PTR_s_left_00692570_0xc_007d8178);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005d5a98 to 006d5abf has its CatchHandler @ 005d5e40
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



undefined8 FUN_005d5b54(lua_State *param_1)

{
  long lVar1;
  ProgramState *this;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005d5b70 to 006d5b97 has its CatchHandler @ 005d5e10
  local_48 = *(long *)(lVar1 + 0x28);
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  fVar2 = (float)Caver::ProgramState::FloatAtStackIndex(this,1);
  fVar3 = (float)Caver::ProgramState::FloatAtStackIndex(this,2);
  fVar4 = (float)Caver::ProgramState::FloatAtStackIndex(this,3);
  fStack_4c = (float)Caver::ProgramState::FloatAtStackIndex(this,4);
                    // try { // try from 005d5bb8 to 006d5bdf has its CatchHandler @ 005d5e00
  local_50 = fVar3 - fVar2;
  fStack_4c = fStack_4c - fVar4;
  local_58 = fVar2;
  fStack_54 = fVar4;
  Caver::ProgramMath::PushRectangle(this,(Rectangle *)&local_58);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005d5c00 to 006d5c27 has its CatchHandler @ 005d5df0
  __stack_chk_fail();
}



undefined8 FUN_005d5c04(lua_State *param_1)

{
  ProgramState *this;
  float *pfVar1;
  
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  pfVar1 = (float *)Caver::ProgramState::PointerAtStackIndex(this,1);
  Caver::ProgramState::PushFloat(this,*pfVar1);
  return 1;
}



undefined8 FUN_005d5c3c(lua_State *param_1)

{
  ProgramState *this;
  long lVar1;
  
                    // try { // try from 005d5c48 to 006d5c6f has its CatchHandler @ 005d5de0
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  lVar1 = Caver::ProgramState::PointerAtStackIndex(this,1);
  Caver::ProgramState::PushFloat(this,*(float *)(lVar1 + 4));
  return 1;
}



undefined8 FUN_005d5c74(lua_State *param_1)

{
  ProgramState *this;
  float *pfVar1;
  
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  pfVar1 = (float *)Caver::ProgramState::PointerAtStackIndex(this,1);
                    // try { // try from 005d5c90 to 006d5cb7 has its CatchHandler @ 005d5dd0
  Caver::ProgramState::PushFloat(this,*pfVar1 + pfVar1[2]);
  return 1;
}



undefined8 FUN_005d5cb4(lua_State *param_1)

{
  ProgramState *this;
  long lVar1;
  
  this = (ProgramState *)Caver::ProgramState::FromLuaState(param_1);
  lVar1 = Caver::ProgramState::PointerAtStackIndex(this,1);
                    // try { // try from 005d5cd8 to 006d5cff has its CatchHandler @ 005d5dc0
  Caver::ProgramState::PushFloat(this,*(float *)(lVar1 + 4) + *(float *)(lVar1 + 0xc));
  return 1;
}



// WARNING: Removing unreachable block (ram,0x005d5f08)


// Caver::ProgramMath::RegisterMathLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:568043-568079 (impl)
// address: 0x003240e1
void Caver::ProgramMath::RegisterMathLibrary(ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,&DAT_00698251,auStack_40);
  ProgramState::RegisterLibrary(param_1,(string *)local_38,(LibFunction *)&PTR_DAT_007d81d8);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProgramMath::RegisterLibraries(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:568157-568164 (impl)
// address: 0x0032422d
void Caver::ProgramMath::RegisterLibraries(ProgramState *param_1)

{
  RegisterVector3Library(param_1);
  RegisterRectangleLibrary(param_1);
  RegisterMathLibrary(param_1);
  return;
}


