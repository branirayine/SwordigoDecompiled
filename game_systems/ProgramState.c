// Caver::ProgramState::ProgramState(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:551517-551571 (impl)
// address: 0x00319531
void __thiscall Caver::ProgramState::ProgramState(ProgramState *this,ProgramState *param_1)

{
  undefined8 uVar1;
  lua_State *plVar2;
  void *pvVar3;
  
  *(undefined8 *)this = 0;
  *(ProgramState **)(this + 8) = param_1;
  *(ProgramState **)(this + 0x10) = this + 0x10;
  *(ProgramState **)(this + 0x18) = this + 0x10;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c0d28 with catch @ 005c0dc0
  *(undefined2 *)(this + 0x51) = 1;
                    // try { // try from 005c0dc4 to 006c0dcb has its CatchHandler @ 005c0dd4
  *(undefined4 *)(this + 0x30) = 0;
                    // try { // try from 005c0dcc to 006c0dd7 has its CatchHandler @ 005c0ce0
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c0dc4 with catch @ 005c0dd4
  this[0x50] = (ProgramState)0x0;
                    // try { // try from 005c0dd8 to 006c0dff has its CatchHandler @ 005c0dd8
                    // catch() { ... } // from try @ 005c0dd8 with catch @ 005c0dd8
                    // catch() { ... } // from try @ 005c0e14 with catch @ 005c0dd8
  *(undefined8 *)(this + 0x48) = 0;
  this[0x53] = (ProgramState)0x0;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  if (param_1 == (ProgramState *)0x0) {
    plVar2 = (lua_State *)luaL_newstate();
                    // try { // try from 005c0e14 to 006c0f07 has its CatchHandler @ 005c0dd8
    *(lua_State **)this = plVar2;
    lua_atpanic(plVar2,ProgramPanic);
    RegisterProgramLibrary(this);
    ProgramMath::RegisterLibraries(this);
  }
  else {
    lua_pushlightuserdata(*(lua_State **)param_1,this);
    uVar1 = lua_newthread(*(lua_State **)param_1);
    *(undefined8 *)this = uVar1;
                    // try { // try from 005c0e00 to 006c0e13 has its CatchHandler @ 005c0e98
    lua_settable(*(lua_State **)param_1,-10000);
  }
  pvVar3 = *(void **)this;
  *(undefined4 *)(this + 0x30) = 0xffffd8ee;
  *(void **)(this + 0x28) = pvVar3;
  *(void **)(this + 0x38) = pvVar3;
  *(undefined4 *)(this + 0x40) = 0xffffd8f0;
  ProgramTable::SetPointerForPointerKey((ProgramTable *)(this + 0x28),pvVar3,this);
  return;
}



// WARNING: Removing unreachable block (ram,0x005c1004)


// Caver::ProgramState::RegisterProgramLibrary()
// source: libswordigo_v1.4.12.so.c:551574-551689 (impl)
// address: 0x003195f5
void __thiscall Caver::ProgramState::RegisterProgramLibrary(ProgramState *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  char *local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,"Program",auStack_40);
  luaL_register(*(lua_State **)this,local_38[0],(luaL_Reg *)&PTR_DAT_007d7bd8);
  lua_settop(*(lua_State **)this,-2);
  if (local_38[0] + -0x18 != (char *)&DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 005c0ffc to 006c0fff has its CatchHandler @ 005c14f8
    } while (cVar2 != '\0');
                    // try { // try from 005c1000 to 006c103b has its CatchHandler @ 005c0f08
    if (iVar1 < 1) {
      operator_delete(local_38[0] + -0x18);
    }
  }
  luaopen_string(*(lua_State **)this);
  lua_pushcclosure(*(lua_State **)this,luaopen_base,0);
  lua_pushstring(*(lua_State **)this,"");
  lua_call(*(lua_State **)this,1,0);
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ProgramState::~ProgramState()

void __thiscall Caver::ProgramState::~ProgramState(ProgramState *this)

{
  int iVar1;
  long *plVar2;
  lua_State *plVar3;
  ProgramState *pPVar4;
  long lVar5;
  ProgramState *pPVar6;
  ProgramState *pPVar7;
  
  pPVar7 = this + 0x10;
  for (pPVar6 = *(ProgramState **)pPVar7; pPVar7 != pPVar6; pPVar6 = *(ProgramState **)pPVar6) {
    plVar2 = *(long **)(*(long *)(pPVar6 + 0x10) + 0x20);
    *(undefined8 *)(*(long *)(pPVar6 + 0x10) + 0x20) = 0;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  plVar3 = *(lua_State **)this;
  if (plVar3 != (lua_State *)0x0) {
    if (*(long *)(this + 8) == 0) {
      lua_close(plVar3);
    }
    else {
      ProgramTable::SetPointerForPointerKey((ProgramTable *)(this + 0x38),plVar3,(void *)0x0);
      ProgramTable::SetPointerForPointerKey
                ((ProgramTable *)(this + 0x28),*(void **)this,(void *)0x0);
    }
  }
  pPVar6 = *(ProgramState **)pPVar7;
  for (pPVar4 = pPVar6; pPVar7 != pPVar4; pPVar4 = *(ProgramState **)pPVar4) {
                    // try { // try from 005c1148 to 006c1163 has its CatchHandler @ 005c15ac
    **(undefined8 **)(pPVar4 + 0x10) = 0;
  }
  plVar2 = *(long **)(this + 0x20);
                    // try { // try from 005c1164 to 006c119f has its CatchHandler @ 005c0f08
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
    pPVar6 = *(ProgramState **)pPVar7;
  }
  while (pPVar6 != pPVar7) {
    plVar2 = *(long **)(pPVar6 + 0x18);
    pPVar4 = *(ProgramState **)pPVar6;
                    // try { // try from 005c11a0 to 006c11bb has its CatchHandler @ 005c1574
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
                    // try { // try from 005c11bc to 006c11f7 has its CatchHandler @ 005c0f08
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    operator_delete(pPVar6);
    pPVar6 = pPVar4;
  }
                    // try { // try from 005c11f8 to 006c1213 has its CatchHandler @ 005c153c
  return;
}



// Caver::ProgramState::PrepareForRemoval()



// Caver::ProgramState::PrepareForRemoval()
// source: libswordigo_v1.4.12.so.c:551690-551706 (impl)
// address: 0x0031973d
void __thiscall Caver::ProgramState::PrepareForRemoval(ProgramState *this)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x005c12dc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::ProgramState::FromLuaState(lua_State*)
// source: libswordigo_v1.4.12.so.c:551712-551737 (impl)
// address: 0x003197a9
void Caver::ProgramState::FromLuaState(lua_State *param_1)

{
  long lVar1;
  lua_State *local_38;
  undefined4 local_30;
  long local_28;
  
                    // try { // try from 005c12f0 to 006c12f3 has its CatchHandler @ 005c1654
  lVar1 = tpidr_el0;
                    // try { // try from 005c12f4 to 006c139b has its CatchHandler @ 005c0f08
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xffffd8ee;
  local_38 = param_1;
  ProgramTable::PointerForPointerKey((ProgramTable *)&local_38,param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProgramState::CreateChildState()



// Caver::ProgramState::CreateChildState()
// source: libswordigo_v1.4.12.so.c:551738-551768 (impl)
// address: 0x003197ed
void Caver::ProgramState::CreateChildState(void)

{
  long lVar1;
  ProgramState *in_x0;
  ProgramState *this;
  void *pvVar2;
  undefined8 *in_x8;
  
  this = operator_new(0x58);
  ProgramState(this,in_x0);
  *in_x8 = this;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),this);
  boost::detail::sp_enable_shared_from_this();
  pvVar2 = operator_new(0x20);
  lVar1 = in_x8[1];
  *(undefined8 *)((long)pvVar2 + 0x10) = *in_x8;
  *(long *)((long)pvVar2 + 0x18) = lVar1;
                    // try { // try from 005c139c to 006c139f has its CatchHandler @ 005c14f4
  if (lVar1 != 0) {
                    // try { // try from 005c13a0 to 006c1667 has its CatchHandler @ 005c0f08
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  FUN_0062a9ac(pvVar2,in_x0 + 0x10);
  return;
}



// Caver::ProgramState::SetParentObject(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::ProgramState::SetParentObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:551769-551790 (impl)
// address: 0x0031984d
void __thiscall Caver::ProgramState::SetParentObject(ProgramState *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x20);
  *(long *)(this + 0x20) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x005c1464. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::ProgramState::RemoveChildState(boost::shared_ptr<Caver::ProgramState> const&)
// source: libswordigo_v1.4.12.so.c:551796-551810 (impl)
// address: 0x00319853
void __thiscall Caver::ProgramState::RemoveChildState(ProgramState *this,shared_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)param_1 + 0x20);
  *(undefined8 *)(*(long *)param_1 + 0x20) = 0;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  std::list<>::remove((list<> *)(this + 0x10),param_1);
  return;
}


// Caver::ProgramState::Update(float)
// source: libswordigo_v1.4.12.so.c:551876-551949 (impl)
// address: 0x003198bd
void __thiscall Caver::ProgramState::Update(ProgramState *this,float param_1)

{
  int iVar1;
  ProgramState *pPVar2;
  long *plVar3;
  long lVar4;
  ProgramState *pPVar5;
  float fVar6;
  float fVar7;
  
  if ((this[0x51] != (ProgramState)0x0) || (this[0x52] != (ProgramState)0x0)) {
    if (*(SceneObject **)(this + 0x20) != (SceneObject *)0x0) {
      fVar6 = (float)SceneObject::updateSpeedMultiplier(*(SceneObject **)(this + 0x20));
      param_1 = fVar6 * param_1;
    }
    fVar6 = *(float *)(this + 0x54);
                    // catch() { ... } // from try @ 005c12f0 with catch @ 005c1654
    if ((*(int *)(this + 0x48) == 1) &&
       (fVar7 = *(float *)(this + 0x4c) - param_1 * fVar6, *(float *)(this + 0x4c) = fVar7,
       fVar7 < 0.0)) {
                    // try { // try from 005c1668 to 006c1693 has its CatchHandler @ 005c1668
                    // catch() { ... } // from try @ 005c1668 with catch @ 005c1668
                    // catch() { ... } // from try @ 005c16a8 with catch @ 005c1668
      *(undefined4 *)(this + 0x48) = 0;
      iVar1 = lua_resume(*(lua_State **)this,0);
      if (iVar1 != 1) {
        this[0x53] = (ProgramState)0x1;
      }
    }
    pPVar5 = *(ProgramState **)(this + 0x10);
    while (this + 0x10 != pPVar5) {
                    // try { // try from 005c1694 to 006c16a7 has its CatchHandler @ 005c16cc
      pPVar2 = *(ProgramState **)(pPVar5 + 0x10);
      if ((this[0x50] == (ProgramState)0x0) || (pPVar2[0x52] != (ProgramState)0x0)) {
                    // try { // try from 005c16a8 to 006c173b has its CatchHandler @ 005c1668
        Update(pPVar2,param_1 * fVar6);
        pPVar2 = *(ProgramState **)(pPVar5 + 0x10);
      }
      if (pPVar2[0x53] == (ProgramState)0x0) {
        pPVar5 = *(ProgramState **)pPVar5;
      }
      else {
        plVar3 = *(long **)(pPVar2 + 0x20);
        *(undefined8 *)(pPVar2 + 0x20) = 0;
                    // catch() { ... } // from try @ 005c1694 with catch @ 005c16cc
        if ((plVar3 != (long *)0x0) &&
           (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
        pPVar2 = *(ProgramState **)pPVar5;
        FUN_0062a9c8(pPVar5);
        plVar3 = *(long **)(pPVar5 + 0x18);
        if ((plVar3 != (long *)0x0) && (lVar4 = plVar3[1], plVar3[1] = lVar4 + -1, lVar4 + -1 == 0))
        {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          lVar4 = plVar3[2];
          plVar3[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
        operator_delete(pPVar5);
        pPVar5 = pPVar2;
      }
    }
  }
  return;
}



// Caver::ProgramState::Resume(int)



// Caver::ProgramState::Resume(int)
// source: libswordigo_v1.4.12.so.c:551950-551961 (impl)
// address: 0x00319969
void __thiscall Caver::ProgramState::Resume(ProgramState *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x48) = 0;
  iVar1 = lua_resume(*(lua_State **)this,param_1);
  if (iVar1 != 1) {
    this[0x53] = (ProgramState)0x1;
  }
  return;
}


// Caver::ProgramState::ExecuteString(std::string const&)
// source: libswordigo_v1.4.12.so.c:551967-551979 (impl)
void __thiscall Caver::ProgramState::ExecuteString(ProgramState *this,string *param_1)

{
  int iVar1;
  
  luaL_loadstring(*(lua_State **)this,*(char **)param_1);
  *(undefined4 *)(this + 0x48) = 0;
  iVar1 = lua_resume(*(lua_State **)this,0);
  if (iVar1 != 1) {
    this[0x53] = (ProgramState)0x1;
  }
  return;
}


// Caver::ProgramState::LoadProgram(Caver::Program const&)
// source: libswordigo_v1.4.12.so.c:551985-551990 (impl)
// address: 0x003199ab
void __thiscall Caver::ProgramState::LoadProgram(ProgramState *this,Program *param_1)

{
  Program::LoadIntoState(param_1,*(lua_State **)this);
  return;
}


// Caver::ProgramState::Execute(int)
// source: libswordigo_v1.4.12.so.c:551996-552025 (impl)
// address: 0x003199b5
void __thiscall Caver::ProgramState::Execute(ProgramState *this,int param_1)

{
  int iVar1;
  
  if (*(long *)(this + 8) == 0) {
    iVar1 = lua_pcall(*(lua_State **)this,param_1,0,0);
    if (iVar1 != 0) {
      lua_settop(*(lua_State **)this,-2);
      return;
    }
  }
  else {
    *(undefined4 *)(this + 0x48) = 0;
    iVar1 = lua_resume(*(lua_State **)this,param_1);
    if (iVar1 != 1) {
      this[0x53] = (ProgramState)0x1;
    }
  }
                    // try { // try from 005c1890 to 006c190b has its CatchHandler @ 005c1890
                    // catch() { ... } // from try @ 005c1890 with catch @ 005c1890
                    // catch() { ... } // from try @ 005c1ae0 with catch @ 005c1890
                    // catch() { ... } // from try @ 005c1c6c with catch @ 005c1890
  return;
}



// Caver::ProgramState::Pop(int)



// Caver::ProgramState::Pop(int)
// source: libswordigo_v1.4.12.so.c:552026-552031 (impl)
// address: 0x003199e5
void __thiscall Caver::ProgramState::Pop(ProgramState *this,int param_1)

{
  lua_settop(*(lua_State **)this,~param_1);
  return;
}


// Caver::ProgramState::ExecuteProgram(Caver::Program const&)
// source: libswordigo_v1.4.12.so.c:552037-552048 (impl)
// address: 0x003199ed
void __thiscall Caver::ProgramState::ExecuteProgram(ProgramState *this,Program *param_1)

{
  ulong uVar1;
  
  uVar1 = Program::LoadIntoState(param_1,*(lua_State **)this);
  if ((uVar1 & 1) != 0) {
    Execute(this,0);
    return;
  }
  return;
}


// Caver::ProgramState::Wait(float)
// source: libswordigo_v1.4.12.so.c:552054-552060 (impl)
// address: 0x00319a0d
void __thiscall Caver::ProgramState::Wait(ProgramState *this,float param_1)

{
  *(undefined4 *)(this + 0x48) = 1;
  *(float *)(this + 0x4c) = param_1;
  return;
}


// Caver::ProgramState::Abort()
// source: libswordigo_v1.4.12.so.c:552066-552078 (impl)
// address: 0x00319a15
void __thiscall Caver::ProgramState::Abort(ProgramState *this)

{
                    // try { // try from 005c190c to 006c1adf has its CatchHandler @ 005c1bcc
  this[0x53] = (ProgramState)0x1;
  *(undefined4 *)(this + 0x48) = 2;
  return;
}



// Caver::ProgramState::StringAtStackIndex(int)



// Caver::ProgramState::StringAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552079-552096 (impl)
// address: 0x00319a21
void Caver::ProgramState::StringAtStackIndex(int param_1)

{
  long lVar1;
  int in_w1;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lua_tolstring(*(lua_State **)(ulong)(uint)param_1,in_w1,&local_30);
  FUN_00666a7c();
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProgramState::PointerAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552102-552107 (impl)
// address: 0x00319a6d
void __thiscall Caver::ProgramState::PointerAtStackIndex(ProgramState *this,int param_1)

{
  lua_touserdata(*(lua_State **)this,param_1);
  return;
}


// Caver::ProgramState::IsIntAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552113-552120 (impl)
// address: 0x00319a73
bool __thiscall Caver::ProgramState::IsIntAtStackIndex(ProgramState *this,int param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber(*(lua_State **)this,param_1);
  return iVar1 != 0;
}


// Caver::ProgramState::IntAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552126-552131 (impl)
// address: 0x00319a85
void __thiscall Caver::ProgramState::IntAtStackIndex(ProgramState *this,int param_1)

{
  lua_tointeger(*(lua_State **)this,param_1);
  return;
}


// Caver::ProgramState::IsFloatAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552137-552144 (impl)
// address: 0x00319a8b
bool __thiscall Caver::ProgramState::IsFloatAtStackIndex(ProgramState *this,int param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber(*(lua_State **)this,param_1);
  return iVar1 != 0;
}


// Caver::ProgramState::FloatAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552150-552157 (impl)
// address: 0x00319a9d
float __thiscall Caver::ProgramState::FloatAtStackIndex(ProgramState *this,int param_1)

{
  double dVar1;
  
  dVar1 = (double)lua_tonumber(*(lua_State **)this,param_1);
  return (float)dVar1;
}


// Caver::ProgramState::IsBoolAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552163-552170 (impl)
// address: 0x00319ab5
bool __thiscall Caver::ProgramState::IsBoolAtStackIndex(ProgramState *this,int param_1)

{
  int iVar1;
  
  iVar1 = lua_type(*(lua_State **)this,param_1);
  return iVar1 == 1;
}


// Caver::ProgramState::BoolAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552176-552191 (impl)
// address: 0x00319ac7
bool __thiscall Caver::ProgramState::BoolAtStackIndex(ProgramState *this,int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = lua_type(*(lua_State **)this,param_1);
  if (iVar2 == 1) {
    iVar2 = lua_toboolean(*(lua_State **)this,param_1);
    bVar1 = iVar2 != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// Caver::ProgramState::PushString(std::string const&)
// source: libswordigo_v1.4.12.so.c:552197-552202 (impl)
void __thiscall Caver::ProgramState::PushString(ProgramState *this,string *param_1)

{
  lua_pushlstring(*(lua_State **)this,*(char **)param_1,*(ulong *)(*(char **)param_1 + -0x18));
  return;
}


// Caver::ProgramState::PushPointer(void*)
// source: libswordigo_v1.4.12.so.c:552208-552213 (impl)
// address: 0x00319af9
void __thiscall Caver::ProgramState::PushPointer(ProgramState *this,void *param_1)

{
  lua_pushlightuserdata(*(lua_State **)this,param_1);
  return;
}


// Caver::ProgramState::PushInt(int)
// source: libswordigo_v1.4.12.so.c:552219-552224 (impl)
// address: 0x00319aff
void __thiscall Caver::ProgramState::PushInt(ProgramState *this,int param_1)

{
  lua_pushinteger(*(lua_State **)this,(long)param_1);
  return;
}


// Caver::ProgramState::PushFloat(float)
// source: libswordigo_v1.4.12.so.c:552230-552235 (impl)
// address: 0x00319b05
void __thiscall Caver::ProgramState::PushFloat(ProgramState *this,float param_1)

{
  lua_pushnumber(*(lua_State **)this,(double)param_1);
  return;
}


// Caver::ProgramState::PushBool(bool)
// source: libswordigo_v1.4.12.so.c:552241-552246 (impl)
// address: 0x00319b17
void __thiscall Caver::ProgramState::PushBool(ProgramState *this,bool param_1)

{
  lua_pushboolean(*(lua_State **)this,(uint)param_1);
  return;
}


// Caver::ProgramState::PushValueAtStackIndex(int)
// source: libswordigo_v1.4.12.so.c:552252-552257 (impl)
// address: 0x00319b1d
void __thiscall Caver::ProgramState::PushValueAtStackIndex(ProgramState *this,int param_1)

{
  lua_pushvalue(*(lua_State **)this,param_1);
  return;
}


// Caver::ProgramState::PushVector3(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:552263-552268 (impl)
// address: 0x00319b23
void __thiscall Caver::ProgramState::PushVector3(ProgramState *this,Vector3 *param_1)

{
  ProgramMath::PushVector3(this,param_1);
  return;
}


// Caver::ProgramState::PushRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:552274-552279 (impl)
// address: 0x00319b27
void __thiscall Caver::ProgramState::PushRectangle(ProgramState *this,Rectangle *param_1)

{
  ProgramMath::PushRectangle(this,param_1);
  return;
}


// Caver::ProgramState::SetTable(int)
// source: libswordigo_v1.4.12.so.c:552285-552290 (impl)
// address: 0x00319b2b
void __thiscall Caver::ProgramState::SetTable(ProgramState *this,int param_1)

{
  lua_settable(*(lua_State **)this,param_1);
  return;
}


// Caver::ProgramState::NewMetatable(std::string const&)
// source: libswordigo_v1.4.12.so.c:552296-552301 (impl)
void __thiscall Caver::ProgramState::NewMetatable(ProgramState *this,string *param_1)

{
  luaL_newmetatable(*(lua_State **)this,*(char **)param_1);
  return;
}


// Caver::ProgramState::NewUserData(unsigned long, std::string const&)
// source: libswordigo_v1.4.12.so.c:552307-552325 (impl)
undefined8 __thiscall
Caver::ProgramState::NewUserData(ProgramState *this,ulong param_1,string *param_2)

{
  undefined8 uVar1;
  
                    // try { // try from 005c1ae0 to 006c1bbf has its CatchHandler @ 005c1890
  uVar1 = lua_newuserdata(*(lua_State **)this,param_1);
  if (*(long *)(*(char **)param_2 + -0x18) != 0) {
    lua_getfield(*(lua_State **)this,-10000,*(char **)param_2);
    lua_setmetatable(*(lua_State **)this,-2);
  }
  return uVar1;
}



// Caver::ProgramState::RegisterFunctions(Caver::LibFunction const*)



// Caver::ProgramState::RegisterFunctions(Caver::LibFunction const*)
// source: libswordigo_v1.4.12.so.c:552326-552332 (impl)
// address: 0x00319b75
void __thiscall Caver::ProgramState::RegisterFunctions(ProgramState *this,LibFunction *param_1)

{
  luaL_register(*(lua_State **)this,(char *)0x0,(luaL_Reg *)param_1);
  lua_settop(*(lua_State **)this,-2);
  return;
}


// Caver::ProgramState::RegisterLibrary(std::string const&, Caver::LibFunction const*)
// source: libswordigo_v1.4.12.so.c:552338-552345 (impl)
void __thiscall
Caver::ProgramState::RegisterLibrary(ProgramState *this,string *param_1,LibFunction *param_2)

{
  luaL_register(*(lua_State **)this,*(char **)param_1,(luaL_Reg *)param_2);
  lua_settop(*(lua_State **)this,-2);
  return;
}


