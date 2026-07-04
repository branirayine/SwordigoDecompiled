// Caver::Scene::LoadFromProtobufMessage(Caver::Proto::Scene const&)
// source: libswordigo_v1.4.12.so.c:477703-478025 (impl)
// address: 0x002e959d
void __thiscall Caver::Scene::LoadFromProtobufMessage(Scene *this,Scene *param_1)

{
  Scene *pSVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  SceneObject *pSVar5;
  SceneObjectGroup *this_00;
  Scene *pSVar6;
  Program *pPVar7;
  SceneObject *pSVar8;
  long lVar9;
  SceneObjectGroup *pSVar10;
  long lVar11;
  long *local_80;
  SceneObject *local_78;
  long *local_70;
  long local_68;
  
                    // try { // try from 00563824 to 0066382b has its CatchHandler @ 0056388c
                    // try { // try from 0056382c to 0066396b has its CatchHandler @ 005637f4
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  DefaultComponents::RegisterAll();
  pSVar1 = Proto::Scene::default_instance_;
  if (*(long *)(param_1 + 0x88) != 0) {
    pSVar1 = param_1;
  }
  local_78 = *(SceneObject **)(*(long *)(pSVar1 + 0x88) + 0xc);
  local_70 = *(long **)(*(long *)(pSVar1 + 0x88) + 0x14);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563824 with catch @ 0056388c
  (**(code **)(*(long *)this + 0x38))(this,&local_78);
  pSVar1 = Proto::Scene::default_instance_;
  if (*(long *)(param_1 + 0x80) != 0) {
    pSVar1 = param_1;
  }
  ObjectLibrary::LoadFromProtobufMessage
            (*(ObjectLibrary **)(this + 0xa0),*(ObjectLibrary **)(pSVar1 + 0x80));
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar9 = 0;
    do {
      pSVar8 = *(SceneObject **)(*(long *)(param_1 + 0x10) + lVar9 * 8);
      pSVar5 = operator_new(0x128);
      SceneObject::SceneObject(pSVar5);
      *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
      local_78 = pSVar5;
      SceneObject::LoadFromProtobufMessage(pSVar5,pSVar8);
      if ((((byte)pSVar8[0x88] & 1) != 0) &&
         (ObjectLibrary::TemplateForName
                    (*(string **)(this + 0xa0),SUB81(*(undefined8 *)(pSVar8 + 0x10),0)),
         local_80 != (long *)0x0)) {
        SceneObject::InitWithTemplate(local_78,(intrusive_ptr *)&local_80);
        if ((local_80 != (long *)0x0) &&
           (iVar3 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar3, iVar3 == 0)) {
          (**(code **)(*local_80 + 8))();
        }
      }
      (**(code **)(*(long *)this + 0x28))(this,&local_78);
                    // try { // try from 0056396c to 0066396f has its CatchHandler @ 00563988
      if ((local_78 != (SceneObject *)0x0) &&
         (iVar3 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0056396c with catch @ 00563988
      lVar9 = lVar9 + 1;
                    // try { // try from 0056398c to 0066398f has its CatchHandler @ 00563998
                    // try { // try from 00563990 to 0066399b has its CatchHandler @ 005637f4
    } while (lVar9 < *(int *)(param_1 + 0x18));
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0056398c with catch @ 00563998
  if (0 < *(int *)(param_1 + 0x50)) {
    lVar9 = 0;
    do {
      pSVar10 = *(SceneObjectGroup **)(*(long *)(param_1 + 0x48) + lVar9 * 8);
      this_00 = operator_new(0x50);
      SceneObjectGroup::SceneObjectGroup(this_00);
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
      local_78 = (SceneObject *)this_00;
      SceneObjectGroup::LoadFromProtobufMessage(this_00,pSVar10);
      if (0 < *(int *)(pSVar10 + 0x20)) {
        lVar11 = 0;
        do {
          pSVar6 = (Scene *)std::_Rb_tree<>::find
                                      ((_Rb_tree<> *)(this + 0xb0),
                                       *(string **)(*(long *)(pSVar10 + 0x18) + lVar11 * 8));
          if ((this + 0xb8 != pSVar6) &&
             (pSVar5 = *(SceneObject **)(pSVar6 + 0x28), pSVar5 != (SceneObject *)0x0)) {
            *(int *)(pSVar5 + 8) = *(int *)(pSVar5 + 8) + 1;
            SceneObjectGroup::AddObject(this_00,pSVar5);
            iVar3 = *(int *)(pSVar5 + 8);
            *(int *)(pSVar5 + 8) = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              (**(code **)(*(long *)pSVar5 + 8))(pSVar5);
            }
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < *(int *)(pSVar10 + 0x20));
      }
      AddGroup(this,(intrusive_ptr *)&local_78);
      iVar3 = *(int *)(this_00 + 8);
      *(int *)(this_00 + 8) = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 0x50));
  }
  if (((byte)param_1[0x98] >> 4 & 1) != 0) {
    pPVar7 = operator_new(0x28);
    *(undefined8 *)(pPVar7 + 0x18) = 0;
    *(undefined8 *)(pPVar7 + 0x20) = 0;
    *(undefined8 *)(pPVar7 + 8) = 0;
    *(undefined8 *)(pPVar7 + 0x10) = 0;
    *(undefined1 **)pPVar7 = &DAT_007fd2f8;
    local_78 = (SceneObject *)pPVar7;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_70,pPVar7);
    boost::detail::sp_enable_shared_from_this(&local_78,pPVar7,pPVar7);
    pSVar5 = *(SceneObject **)(this + 0x80);
    plVar2 = *(long **)(this + 0x88);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563c40 with catch @ 00563aec
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563ebc with catch @ 00563aec
    *(SceneObject **)(this + 0x80) = local_78;
    *(long **)(this + 0x88) = local_70;
    local_78 = pSVar5;
    local_70 = plVar2;
    if ((plVar2 != (long *)0x0) && (lVar9 = plVar2[1], plVar2[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar9 = plVar2[2];
      plVar2[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    pSVar1 = Proto::Scene::default_instance_;
    if (*(long *)(param_1 + 0x90) != 0) {
      pSVar1 = param_1;
    }
    Program::LoadFromProtobufMessage(*(Program **)(this + 0x80),*(Program **)(pSVar1 + 0x90));
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Scene::SaveToFile(std::string const&) const

uint __thiscall Caver::Scene::SaveToFile(Scene *this,string *param_1)

{
  long lVar1;
  uint uVar2;
  Scene aSStack_d8 [160];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Proto::Scene::Scene(aSStack_d8);
  SaveToProtobufMessage(this,aSStack_d8);
  uVar2 = SaveProtobufMessageToFile((MessageLite *)aSStack_d8,param_1);
  Proto::Scene::~Scene(aSStack_d8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Scene::SaveToProtobufMessage(Caver::Proto::Scene*) const

void __thiscall Caver::Scene::SaveToProtobufMessage(Scene *this,Scene *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  Program *this_00;
  Rectangle *this_01;
  ObjectLibrary *this_02;
  Scene *pSVar4;
  Program *this_03;
  ObjectLibrary *this_04;
  SceneObject *this_05;
  SceneObjectGroup *this_06;
  SceneObject *this_07;
  SceneObjectGroup *this_08;
  
  this_01 = *(Rectangle **)(param_1 + 0x88);
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 8;
  if (this_01 == (Rectangle *)0x0) {
    this_01 = operator_new(0x20);
    Proto::Rectangle::Rectangle(this_01);
    *(Rectangle **)(param_1 + 0x88) = this_01;
  }
  *(undefined8 *)(this_01 + 0xc) = *(undefined8 *)(this + 0x90);
  uVar3 = *(undefined8 *)(this + 0x98);
  *(uint *)(this_01 + 0x1c) = *(uint *)(this_01 + 0x1c) | 0xf;
  *(undefined8 *)(this_01 + 0x14) = uVar3;
  this_04 = *(ObjectLibrary **)(param_1 + 0x80);
  this_02 = *(ObjectLibrary **)(this + 0xa0);
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 4;
  if (this_04 == (ObjectLibrary *)0x0) {
    this_04 = operator_new(0x100);
    Proto::ObjectLibrary::ObjectLibrary(this_04);
    *(ObjectLibrary **)(param_1 + 0x80) = this_04;
  }
  ObjectLibrary::SaveToProtobufMessage(this_02,this_04);
  pSVar4 = *(Scene **)(this + 200);
  if (this + 0xb8 != pSVar4) {
    do {
      this_05 = *(SceneObject **)(pSVar4 + 0x28);
      if (this_05 != (SceneObject *)0x0) {
        *(int *)(this_05 + 8) = *(int *)(this_05 + 8) + 1;
      }
      if (this_05[0x18] != (SceneObject)0x0) {
        iVar1 = *(int *)(param_1 + 0x18);
        iVar2 = *(int *)(param_1 + 0x1c);
        if (iVar1 < iVar2) {
          *(int *)(param_1 + 0x18) = iVar1 + 1;
          this_07 = *(SceneObject **)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8);
        }
        else {
          if (iVar2 == *(int *)(param_1 + 0x20)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x10),iVar2 + 1);
            iVar2 = *(int *)(param_1 + 0x1c);
          }
          *(int *)(param_1 + 0x1c) = iVar2 + 1;
          this_07 = operator_new(0x90);
          Proto::SceneObject::SceneObject(this_07);
          iVar1 = *(int *)(param_1 + 0x18);
          *(int *)(param_1 + 0x18) = iVar1 + 1;
          *(SceneObject **)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8) = this_07;
        }
        SceneObject::SaveToProtobufMessage(this_05,this_07);
      }
      iVar1 = *(int *)(this_05 + 8);
      *(int *)(this_05 + 8) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563c18 with catch @ 00563e68
        (**(code **)(*(long *)this_05 + 8))(this_05);
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563bac with catch @ 00563e74
      pSVar4 = (Scene *)FUN_0064c6a0(pSVar4);
    } while (this + 0xb8 != pSVar4);
  }
  pSVar4 = *(Scene **)(this + 0xf8);
                    // try { // try from 00563e94 to 00663ebb has its CatchHandler @ 00563ec4
  if (this + 0xe8 != pSVar4) {
    do {
      this_06 = *(SceneObjectGroup **)(pSVar4 + 0x28);
      if (this_06 != (SceneObjectGroup *)0x0) {
        *(int *)(this_06 + 8) = *(int *)(this_06 + 8) + 1;
      }
      if (this_06[0x4a] != (SceneObjectGroup)0x0) {
        iVar1 = *(int *)(param_1 + 0x50);
        iVar2 = *(int *)(param_1 + 0x54);
                    // try { // try from 00563ebc to 00663ec7 has its CatchHandler @ 00563aec
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563e94 with catch @ 00563ec4
        if (iVar1 < iVar2) {
                    // catch() { ... } // from try @ 00563f78 with catch @ 00563ec8
          *(int *)(param_1 + 0x50) = iVar1 + 1;
          this_08 = *(SceneObjectGroup **)(*(long *)(param_1 + 0x48) + (long)iVar1 * 8);
        }
        else {
                    // try { // try from 00563ee0 to 00663ee7 has its CatchHandler @ 00563f84
          if (iVar2 == *(int *)(param_1 + 0x58)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x48),iVar2 + 1);
            iVar2 = *(int *)(param_1 + 0x54);
          }
          *(int *)(param_1 + 0x54) = iVar2 + 1;
          this_08 = operator_new(0x68);
          Proto::SceneObjectGroup::SceneObjectGroup(this_08);
                    // try { // try from 00563f14 to 00663f1f has its CatchHandler @ 00563f2c
          iVar1 = *(int *)(param_1 + 0x50);
          *(int *)(param_1 + 0x50) = iVar1 + 1;
          *(SceneObjectGroup **)(*(long *)(param_1 + 0x48) + (long)iVar1 * 8) = this_08;
        }
                    // catch() { ... } // from try @ 00563f14 with catch @ 00563f2c
        SceneObjectGroup::SaveToProtobufMessage(this_06,this_08);
      }
      iVar1 = *(int *)(this_06 + 8);
      *(int *)(this_06 + 8) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
                    // try { // try from 00563f50 to 00663f77 has its CatchHandler @ 00563f80
        (**(code **)(*(long *)this_06 + 8))(this_06);
      }
      pSVar4 = (Scene *)FUN_0064c6a0(pSVar4);
    } while (this + 0xe8 != pSVar4);
  }
  this_00 = *(Program **)(this + 0x80);
  if (this_00 != (Program *)0x0) {
    this_03 = *(Program **)(param_1 + 0x90);
                    // try { // try from 00563f78 to 00663f93 has its CatchHandler @ 00563ec8
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x10;
                    // catch() { ... } // from try @ 00563f50 with catch @ 00563f80
    if (this_03 == (Program *)0x0) {
                    // catch() { ... } // from try @ 00563ee0 with catch @ 00563f84
      this_03 = operator_new(0x30);
      Proto::Program::Program(this_03);
                    // try { // try from 00563f94 to 00663f9f has its CatchHandler @ 00563fa0
      *(Program **)(param_1 + 0x90) = this_03;
    }
                    // catch() { ... } // from try @ 00563f94 with catch @ 00563fa0
                    // try { // try from 00563fa4 to 00663fa7 has its CatchHandler @ 00563fac
                    // catch() { ... } // from try @ 00563fa4 with catch @ 00563fac
    Program::SaveToProtobufMessage(this_00,this_03);
    return;
  }
  return;
}



// Caver::Scene::ObjectWithIdentifier(std::string const&)



