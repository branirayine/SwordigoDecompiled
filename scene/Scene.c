// Caver::Proto::Scene::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229989-230003 (impl)
// address: 0x00249a6d
void __thiscall Caver::Proto::Scene::InitAsDefaultInstance(Scene *this)

{
  undefined8 uVar1;
  
  if (ObjectLibrary::default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  *(long *)(this + 0x80) = ObjectLibrary::default_instance_;
  uVar1 = Rectangle::default_instance();
  *(undefined8 *)(this + 0x88) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x90) = uVar1;
  return;
}


// Caver::Proto::Scene::Scene()
// source: libswordigo_v1.4.12.so.c:236442-236458 (impl)
// address: 0x0024e02d
void __thiscall Caver::Proto::Scene::Scene(Scene *this)

{
  *(Scene **)(this + 0x10) = this + 0x28;
  *(Scene **)(this + 0x48) = this + 0x60;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined ***)this = &PTR__Scene_007c74e8;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}


// Caver::Proto::Scene::SharedCtor()
// source: libswordigo_v1.4.12.so.c:236464-236473 (impl)
// address: 0x0024e06d
void __thiscall Caver::Proto::Scene::SharedCtor(Scene *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}


// Caver::Proto::Scene::Scene(Caver::Proto::Scene const&)
// source: libswordigo_v1.4.12.so.c:236479-236496 (impl)
// address: 0x0024e07d
void __thiscall Caver::Proto::Scene::Scene(Scene *this,Scene *param_1)

{
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(Scene **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(Scene **)(this + 0x48) = this + 0x60;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined ***)this = &PTR__Scene_007c74e8;
  *(undefined4 *)(this + 0x98) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Scene::MergeFrom(Caver::Proto::Scene const&)
// source: libswordigo_v1.4.12.so.c:236502-236644 (impl)
// address: 0x0024e0f1
void __thiscall Caver::Proto::Scene::MergeFrom(Scene *this,Scene *param_1)

{
  Scene *pSVar1;
  long lVar2;
  LogMessage *pLVar3;
  SceneObject *this_00;
  ObjectLibrary *this_01;
  int iVar4;
  uint uVar5;
  Rectangle *this_02;
  Program *this_03;
  SceneObject *pSVar6;
  long lVar7;
  int iVar8;
  LogFinisher aLStack_90 [8];
  LogMessage aLStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_88,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x9e9);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_88,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_90,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_88);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x10),*(int *)(param_1 + 0x18) + *(int *)(this + 0x18))
  ;
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar7 = 0;
    do {
      iVar8 = *(int *)(this + 0x18);
      iVar4 = *(int *)(this + 0x1c);
      pSVar6 = *(SceneObject **)(*(long *)(param_1 + 0x10) + lVar7 * 8);
      if (iVar8 < iVar4) {
        *(int *)(this + 0x18) = iVar8 + 1;
        this_00 = *(SceneObject **)(*(long *)(this + 0x10) + (long)iVar8 * 8);
      }
      else {
        if (iVar4 == *(int *)(this + 0x20)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x10),iVar4 + 1);
          iVar8 = *(int *)(this + 0x18);
          iVar4 = *(int *)(this + 0x1c);
        }
        *(int *)(this + 0x1c) = iVar4 + 1;
        this_00 = operator_new(0x90);
        *(undefined ***)this_00 = &PTR__SceneObject_007c73f8;
        *(SceneObject **)(this_00 + 0x20) = this_00 + 0x38;
        *(undefined8 *)(this_00 + 0x28) = 0;
        *(undefined4 *)(this_00 + 0x30) = 4;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined8 **)(this_00 + 0x18) = &SceneObject::_default_identifier_;
        *(undefined8 **)(this_00 + 0x10) = &SceneObject::_default_template_name_;
        *(undefined8 *)(this_00 + 0x58) = 0;
        *(undefined8 *)(this_00 + 0x60) = 0;
        *(undefined4 *)(this_00 + 0x68) = 0x3f800000;
        *(undefined8 *)(this_00 + 0x70) = 0;
        this_00[0x78] = (SceneObject)0x0;
        *(undefined8 *)(this_00 + 0x80) = 0;
        *(undefined4 *)(this_00 + 0x88) = 0;
        *(int *)(this + 0x18) = iVar8 + 1;
        *(SceneObject **)(*(long *)(this + 0x10) + (long)iVar8 * 8) = this_00;
      }
      SceneObject::MergeFrom(this_00,pSVar6);
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(param_1 + 0x18));
  }
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0x48),(RepeatedPtrFieldBase *)(param_1 + 0x48));
  uVar5 = *(uint *)(param_1 + 0x98);
  if ((uVar5 & 0x3fc) != 0) {
    if ((uVar5 >> 2 & 1) != 0) {
      this_01 = *(ObjectLibrary **)(this + 0x80);
      *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 4;
      if (this_01 == (ObjectLibrary *)0x0) {
        this_01 = operator_new(0x100);
        *(undefined8 **)(this_01 + 0x10) = &ObjectLibrary::_default_name_;
        *(ObjectLibrary **)(this_01 + 0x18) = this_01 + 0x30;
        *(ObjectLibrary **)(this_01 + 0x50) = this_01 + 0x68;
        *(ObjectLibrary **)(this_01 + 0x88) = this_01 + 0xa0;
        *(ObjectLibrary **)(this_01 + 0xc0) = this_01 + 0xd8;
        *(undefined4 *)(this_01 + 8) = 0;
        *(undefined4 *)(this_01 + 0xf8) = 0;
        *(undefined8 *)(this_01 + 0x20) = 0;
        *(undefined4 *)(this_01 + 0x28) = 4;
        *(undefined8 *)(this_01 + 0x58) = 0;
        *(undefined4 *)(this_01 + 0x60) = 4;
        *(undefined8 *)(this_01 + 0x90) = 0;
        *(undefined4 *)(this_01 + 0x98) = 4;
        *(undefined8 *)(this_01 + 200) = 0;
        *(undefined4 *)(this_01 + 0xd0) = 4;
        *(undefined ***)this_01 = &PTR__ObjectLibrary_007c7380;
        *(ObjectLibrary **)(this + 0x80) = this_01;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x80) != 0) {
        pSVar1 = param_1;
      }
      ObjectLibrary::MergeFrom(this_01,*(ObjectLibrary **)(pSVar1 + 0x80));
      uVar5 = *(uint *)(param_1 + 0x98);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      this_02 = *(Rectangle **)(this + 0x88);
      *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 8;
      if (this_02 == (Rectangle *)0x0) {
        this_02 = operator_new(0x20);
        Rectangle::Rectangle(this_02);
        *(Rectangle **)(this + 0x88) = this_02;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x88) != 0) {
        pSVar1 = param_1;
      }
      Rectangle::MergeFrom(this_02,*(Rectangle **)(pSVar1 + 0x88));
      uVar5 = *(uint *)(param_1 + 0x98);
    }
    if ((uVar5 >> 4 & 1) != 0) {
      this_03 = *(Program **)(this + 0x90);
      *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 0x10;
      if (this_03 == (Program *)0x0) {
        this_03 = operator_new(0x30);
        Program::Program(this_03);
        *(Program **)(this + 0x90) = this_03;
      }
      pSVar1 = default_instance_;
      if (*(long *)(param_1 + 0x90) != 0) {
        pSVar1 = param_1;
      }
      Program::MergeFrom(this_03,*(Program **)(pSVar1 + 0x90));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::Scene::SharedDtor()
// source: libswordigo_v1.4.12.so.c:236712-236730 (impl)
// address: 0x0024e3d1
void __thiscall Caver::Proto::Scene::SharedDtor(Scene *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x80) + 8))();
    }
    if (*(long **)(this + 0x88) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x88) + 8))();
    }
    if (*(long **)(this + 0x90) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00401978. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x90) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::Scene::default_instance()
// source: libswordigo_v1.4.12.so.c:236759-236766 (impl)
// address: 0x0024e435
long Caver::Proto::Scene::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Scene::Clear()
// source: libswordigo_v1.4.12.so.c:236797-236835 (impl)
// address: 0x0024e4a9
void __thiscall Caver::Proto::Scene::Clear(Scene *this)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(this + 0x98);
  if ((uVar1 & 0x3fc) != 0) {
    if (((uVar1 >> 2 & 1) != 0) && (*(ObjectLibrary **)(this + 0x80) != (ObjectLibrary *)0x0)) {
      ObjectLibrary::Clear(*(ObjectLibrary **)(this + 0x80));
      uVar1 = *(uint *)(this + 0x98);
    }
    if (((uVar1 >> 3 & 1) != 0) && (*(Rectangle **)(this + 0x88) != (Rectangle *)0x0)) {
      Rectangle::Clear(*(Rectangle **)(this + 0x88));
      uVar1 = *(uint *)(this + 0x98);
    }
    if (((uVar1 >> 4 & 1) != 0) && (*(Program **)(this + 0x90) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x90));
    }
  }
  if (0 < *(int *)(this + 0x18)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < *(int *)(this + 0x50)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x48) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x50));
  }
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}


// Caver::Proto::Scene::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:236841-237149 (impl)
// address: 0x0024e529
void __thiscall
Caver::Proto::Scene::MergePartialFromCodedStream(Scene *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  char *pcVar9;
  SceneObject *this_00;
  ObjectLibrary *this_01;
  Rectangle *this_02;
  SceneObjectGroup *this_03;
  Program *this_04;
  uint local_7c;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
LAB_00401bc4:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_00402224;
LAB_00401c04:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        while( true ) {
          iVar5 = *(int *)(this + 0x18);
          iVar8 = *(int *)(this + 0x1c);
          if (iVar5 < iVar8) {
            *(int *)(this + 0x18) = iVar5 + 1;
            this_00 = *(SceneObject **)(*(long *)(this + 0x10) + (long)iVar5 * 8);
          }
          else {
            if (iVar8 == *(int *)(this + 0x20)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x10),iVar8 + 1);
              iVar5 = *(int *)(this + 0x18);
              iVar8 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar8 + 1;
            this_00 = operator_new(0x90);
            *(undefined ***)this_00 = &PTR__SceneObject_007c73f8;
            *(SceneObject **)(this_00 + 0x20) = this_00 + 0x38;
            *(undefined8 *)(this_00 + 0x28) = 0;
            *(undefined4 *)(this_00 + 0x30) = 4;
            *(undefined4 *)(this_00 + 8) = 0;
            *(undefined8 **)(this_00 + 0x18) = &SceneObject::_default_identifier_;
            *(undefined8 **)(this_00 + 0x10) = &SceneObject::_default_template_name_;
            *(undefined8 *)(this_00 + 0x58) = 0;
            *(undefined8 *)(this_00 + 0x60) = 0;
            *(undefined4 *)(this_00 + 0x68) = 0x3f800000;
            *(undefined8 *)(this_00 + 0x70) = 0;
            this_00[0x78] = (SceneObject)0x0;
            *(undefined8 *)(this_00 + 0x80) = 0;
            *(undefined4 *)(this_00 + 0x88) = 0;
            *(int *)(this + 0x18) = iVar5 + 1;
            *(SceneObject **)(*(long *)(this + 0x10) + (long)iVar5 * 8) = this_00;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_7c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
            if ((uVar7 & 1) == 0) goto LAB_0040221c;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040221c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar7 = SceneObject::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040221c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar9 = *(char **)(param_1 + 8);
          if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_00401bc4;
          if (*pcVar9 != '\n') break;
          *(char **)(param_1 + 8) = pcVar9 + 1;
        }
        if (*pcVar9 != '\x12') goto LAB_00401bc4;
        *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_00401dd0:
        this_01 = *(ObjectLibrary **)(this + 0x80);
        *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 4;
        if (this_01 == (ObjectLibrary *)0x0) {
          this_01 = operator_new(0x100);
          *(undefined8 *)(this_01 + 0x20) = 0;
          *(undefined4 *)(this_01 + 0x28) = 4;
          *(undefined ***)this_01 = &PTR__ObjectLibrary_007c7380;
          *(undefined8 *)(this_01 + 0x58) = 0;
          *(undefined4 *)(this_01 + 0x60) = 4;
          *(undefined8 **)(this_01 + 0x10) = &ObjectLibrary::_default_name_;
          *(ObjectLibrary **)(this_01 + 0x18) = this_01 + 0x30;
          *(ObjectLibrary **)(this_01 + 0x50) = this_01 + 0x68;
          *(ObjectLibrary **)(this_01 + 0x88) = this_01 + 0xa0;
          *(undefined8 *)(this_01 + 0x90) = 0;
          *(undefined4 *)(this_01 + 0x98) = 4;
          *(undefined8 *)(this_01 + 200) = 0;
          *(undefined4 *)(this_01 + 0xd0) = 4;
          *(undefined4 *)(this_01 + 8) = 0;
          *(undefined4 *)(this_01 + 0xf8) = 0;
          *(ObjectLibrary **)(this_01 + 0xc0) = this_01 + 0xd8;
          *(ObjectLibrary **)(this + 0x80) = this_01;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_7c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_00401ea0:
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040221c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar7 = ObjectLibrary::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar7 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar9 = *(char **)(param_1 + 8);
            if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\x1a')) {
              *(char **)(param_1 + 8) = pcVar9 + 1;
              goto LAB_00401f18;
            }
            goto LAB_00401bc4;
          }
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar7 & 1) != 0) goto LAB_00401ea0;
        }
        goto LAB_0040221c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_00401dd0;
      break;
    case 3:
      if ((uVar4 & 7) == 2) {
LAB_00401f18:
        this_02 = *(Rectangle **)(this + 0x88);
        *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 8;
        if (this_02 == (Rectangle *)0x0) {
          this_02 = operator_new(0x20);
          Rectangle::Rectangle(this_02);
          *(Rectangle **)(this + 0x88) = this_02;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_7c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar7 & 1) == 0) goto LAB_0040221c;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040221c;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
        uVar7 = Rectangle::MergePartialFromCodedStream(this_02,param_1);
        if (((uVar7 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar9 = *(char **)(param_1 + 8);
          if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\"')) {
            do {
              *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_00401ff0:
              iVar5 = *(int *)(this + 0x50);
              iVar8 = *(int *)(this + 0x54);
              if (iVar5 < iVar8) {
                *(int *)(this + 0x50) = iVar5 + 1;
                this_03 = *(SceneObjectGroup **)(*(long *)(this + 0x48) + (long)iVar5 * 8);
              }
              else {
                if (iVar8 == *(int *)(this + 0x58)) {
                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x48),iVar8 + 1);
                  iVar5 = *(int *)(this + 0x50);
                  iVar8 = *(int *)(this + 0x54);
                }
                *(int *)(this + 0x54) = iVar8 + 1;
                this_03 = operator_new(0x68);
                *(undefined ***)this_03 = &PTR__SceneObjectGroup_007c7470;
                *(undefined8 *)(this_03 + 0x20) = 0;
                *(undefined4 *)(this_03 + 0x28) = 4;
                *(undefined4 *)(this_03 + 8) = 0;
                *(undefined2 *)(this_03 + 0x50) = 0;
                this_03[0x52] = (SceneObjectGroup)0x0;
                *(undefined8 *)(this_03 + 0x58) = 0;
                *(undefined4 *)(this_03 + 0x60) = 0;
                *(undefined8 **)(this_03 + 0x10) = &SceneObjectGroup::_default_identifier_;
                *(SceneObjectGroup **)(this_03 + 0x18) = this_03 + 0x30;
                *(int *)(this + 0x50) = iVar5 + 1;
                *(SceneObjectGroup **)(*(long *)(this + 0x48) + (long)iVar5 * 8) = this_03;
              }
              pbVar1 = *(byte **)(param_1 + 8);
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                local_7c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar1 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_7c);
                if ((uVar7 & 1) == 0) goto LAB_0040221c;
              }
              iVar5 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar5 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040221c;
              iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
              uVar7 = SceneObjectGroup::MergePartialFromCodedStream(this_03,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040221c;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar9 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_00401bc4;
            } while (*pcVar9 == '\"');
            if (*pcVar9 == '*') {
              *(char **)(param_1 + 8) = pcVar9 + 1;
              goto LAB_00402140;
            }
          }
          goto LAB_00401bc4;
        }
        goto LAB_0040221c;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_00401ff0;
      break;
    case 5:
      if ((uVar4 & 7) != 2) break;
LAB_00402140:
      this_04 = *(Program **)(this + 0x90);
      *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 0x10;
      if (this_04 == (Program *)0x0) {
        this_04 = operator_new(0x30);
        Program::Program(this_04);
        *(Program **)(this + 0x90) = this_04;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
        local_7c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
        if ((uVar7 & 1) == 0) goto LAB_0040221c;
      }
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0040221c;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
      uVar7 = Program::MergePartialFromCodedStream(this_04,param_1);
      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0040221c;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00402228:
        if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_00401bc4;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_00401bc4;
LAB_0040221c:
      uVar6 = 0;
      goto LAB_00402228;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00401c04;
  }
LAB_00402224:
  uVar6 = 1;
  goto LAB_00402228;
}


// Caver::Proto::Scene::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:237315-237322 (impl)
// address: 0x0024ec99
void Caver::Proto::Scene::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Scene *in_x1;
  
  MergeFrom((Scene *)param_1,in_x1);
  return;
}


// Caver::Proto::Scene::CopyFrom(Caver::Proto::Scene const&)
// source: libswordigo_v1.4.12.so.c:237328-237337 (impl)
// address: 0x0024ec9d
void __thiscall Caver::Proto::Scene::CopyFrom(Scene *this,Scene *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Scene::Swap(Caver::Proto::Scene*)
// source: libswordigo_v1.4.12.so.c:237377-237405 (impl)
// address: 0x0024ed15
void __thiscall Caver::Proto::Scene::Swap(Scene *this,Scene *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x48),(RepeatedPtrFieldBase *)(param_1 + 0x48));
    uVar2 = *(undefined8 *)(this + 0x80);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x88);
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x90);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x98);
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x98) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Scene::Scene()
// source: libswordigo_v1.4.12.so.c:477245-477424 (impl)
// address: 0x002e8d99
void __thiscall Caver::Scene::Scene(Scene *this)

{
  ProgramState *this_00;
  ComponentManager *this_01;
  ComponentManager *this_02;
  SceneGrid *this_03;
  long *plVar1;
  long lVar2;
  ObjectLibrary *pOVar3;
  SoundLibrary *this_04;
  Scene *pSVar4;
  long lVar5;
  Scene *pSVar6;
  ObjectLibrary *pOVar7;
  ObjectLibrary *local_88;
  long *local_80;
  long local_78;
  
                    // catch() { ... } // from try @ 005620a4 with catch @ 005625cc
                    // try { // try from 005625d0 to 006625f3 has its CatchHandler @ 005625d0
                    // catch() { ... } // from try @ 005625d0 with catch @ 005625d0
                    // catch() { ... } // from try @ 00562618 with catch @ 005625d0
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  this_00 = (ProgramState *)(this + 0x28);
                    // try { // try from 005625f4 to 00662607 has its CatchHandler @ 00562738
  *(undefined ***)this = &PTR__Scene_007d4958;
  *(undefined4 *)(this + 8) = 0x100;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // try { // try from 0056260c to 00662617 has its CatchHandler @ 005626c8
  ProgramState::ProgramState(this_00,(ProgramState *)0x0);
                    // try { // try from 00562618 to 0066273b has its CatchHandler @ 005625d0
  pSVar4 = this + 0xe8;
  *(undefined8 *)pSVar4 = 0;
  pSVar6 = this + 0xb8;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)pSVar6 = 0;
  this_01 = (ComponentManager *)(this + 0x180);
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(Scene **)(this + 0x148) = this + 0x138;
  *(Scene **)(this + 0x150) = this + 0x138;
  *(Scene **)(this + 200) = pSVar6;
  *(Scene **)(this + 0xd0) = pSVar6;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(Scene **)(this + 0xf8) = pSVar4;
  *(Scene **)(this + 0x100) = pSVar4;
  *(Scene **)(this + 0x110) = this + 0x110;
  *(Scene **)(this + 0x118) = this + 0x110;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(Scene **)(this + 0x160) = this + 0x160;
  *(Scene **)(this + 0x168) = this + 0x160;
  *(Scene **)(this + 0x170) = this + 0x170;
  *(Scene **)(this + 0x178) = this + 0x170;
  ComponentManager::ComponentManager(this_01);
  this_02 = (ComponentManager *)(this + 0x1e0);
  ComponentManager::ComponentManager(this_02);
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x250) = 0xffffffff;
  LightOverlay::LightOverlay((LightOverlay *)(this + 600));
  this_03 = (SceneGrid *)(this + 0x360);
                    // catch() { ... } // from try @ 0056260c with catch @ 005626c8
  *(undefined8 *)(this + 0x334) = 0;
  *(undefined8 *)(this + 0x32c) = 0;
  this[0x404] = (Scene)0x0;
  *(undefined8 *)(this + 0x318) = 0;
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 800) = 0;
  this[0x358] = (Scene)0x0;
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  memset(this_03,0,0x91);
  pOVar3 = operator_new(0x88);
  *(undefined1 **)pOVar3 = &DAT_007fd2f8;
  pOVar7 = pOVar3 + 0x10;
  *(undefined8 *)pOVar7 = 0;
  *(undefined8 *)(pOVar3 + 0x18) = 0;
  *(ObjectLibrary **)(pOVar3 + 0x20) = pOVar7;
  *(ObjectLibrary **)(pOVar3 + 0x28) = pOVar7;
  *(undefined8 *)(pOVar3 + 0x30) = 0;
  memset(pOVar3 + 0x38,0,0x4a);
  local_88 = pOVar3;
                    // catch() { ... } // from try @ 005625f4 with catch @ 00562738
                    // try { // try from 0056273c to 00662767 has its CatchHandler @ 0056273c
                    // catch() { ... } // from try @ 0056273c with catch @ 0056273c
                    // catch() { ... } // from try @ 005627d0 with catch @ 0056273c
                    // catch() { ... } // from try @ 00562998 with catch @ 0056273c
  boost::detail::shared_count::shared_count<>((shared_count *)&local_80,pOVar3);
  boost::detail::sp_enable_shared_from_this(&local_88,pOVar3,pOVar3);
  pOVar3 = *(ObjectLibrary **)(this + 0xa0);
  plVar1 = *(long **)(this + 0xa8);
  *(ObjectLibrary **)(this + 0xa0) = local_88;
  *(long **)(this + 0xa8) = local_80;
                    // try { // try from 00562768 to 0066277b has its CatchHandler @ 00562a14
  local_88 = pOVar3;
  local_80 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar5 = plVar1[1], plVar1[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00562780 to 0066278b has its CatchHandler @ 005629a0
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar5 = plVar1[2];
    plVar1[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  DefaultComponents::RegisterAll();
                    // try { // try from 005627bc to 006627c3 has its CatchHandler @ 00562950
  ComponentManager::ManageInterface(this_01,(long)HeroEntityComponent::Interface);
                    // try { // try from 005627c4 to 006627cf has its CatchHandler @ 005628e8
                    // try { // try from 005627d0 to 0066296f has its CatchHandler @ 0056273c
  ComponentManager::ManageInterface(this_01,(long)DimensionObjectComponent::Interface);
  ComponentManager::ManageInterface(this_01,(long)PortalComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)MonsterEntityComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)BackgroundComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)IUpdateable::Interface);
  ComponentManager::ManageInterface(this_02,(long)LightComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)ShadowVolumeComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)ShadowComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)GroundMeshComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)WaterMeshComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)SpriteComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)ModelComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)WeaponTrailComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)ParticleEmitterComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)GlowComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)MagicExplosionComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)HealthComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)OverlayComponent::Interface);
                    // catch() { ... } // from try @ 005627c4 with catch @ 005628e8
  ComponentManager::ManageInterface(this_02,(long)TouchableComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)PortalComponent::Interface);
  ComponentManager::ManageInterface(this_02,(long)TextBubbleComponent::Interface);
  *(undefined8 *)(this + 0x98) = 0x44fa0000457a0000;
  *(undefined8 *)(this + 0x90) = 0xc47a0000c4fa0000;
  SceneGrid::AddLayer(this_03,-300.0,300.0,250.0,250.0);
                    // catch() { ... } // from try @ 005627bc with catch @ 00562950
  SceneGrid::AddLayer(this_03,-3000.0,-300.0,1000.0,1000.0);
                    // try { // try from 00562970 to 00662997 has its CatchHandler @ 0056299c
  SceneGrid::AddLayer((SceneGrid *)(this + 0x3a0),0.0,0.0,150.0,150.0);
  RegisterLibrary(this);
  this_04 = (SoundLibrary *)SoundLibrary::sharedLibrary();
  SoundLibrary::RegisterProgramLibrary(this_04,this_00);
                    // try { // try from 00562998 to 00662a17 has its CatchHandler @ 0056273c
  lVar5 = AudioSystem::sharedSystem();
                    // catch() { ... } // from try @ 00562970 with catch @ 0056299c
                    // catch() { ... } // from try @ 00562780 with catch @ 005629a0
  MusicPlayer::RegisterProgramLibrary(*(MusicPlayer **)(lVar5 + 0x68),this_00);
  SceneObjectLib::RegisterLibrary(this_00);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::IUpdateable::Interface()



// Caver::Scene::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:477437-477671 (impl)
// address: 0x002e9201
void __thiscall Caver::Scene::RegisterLibrary(Scene *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 00562c98 with catch @ 00562dd0
  FUN_00666bb8(local_48,"scene",auStack_50);
  ProgramTable::SetPointerForKey((ProgramTable *)(this + 0x50),(string *)local_48,this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00562e6c to 00662e7f has its CatchHandler @ 00563030
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00562e84 to 00662e8f has its CatchHandler @ 00562fc0
    } while (cVar2 != '\0');
                    // try { // try from 00562ebc to 00662ec3 has its CatchHandler @ 00562f88
    if (iVar1 < 1) {
                    // try { // try from 00562ec4 to 00663033 has its CatchHandler @ 00562e44
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  FUN_00666bb8(local_48,"Scene",auStack_50);
  ProgramState::RegisterLibrary
            ((ProgramState *)(this + 0x28),(string *)local_48,(LibFunction *)&PTR_DAT_007d4998);
                    // catch() { ... } // from try @ 00562c80 with catch @ 00562e40
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00562e90 to 00662ebb has its CatchHandler @ 00562e44
    piVar5 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // try { // try from 00562e44 to 00662e6b has its CatchHandler @ 00562e44
                    // catch() { ... } // from try @ 00562e44 with catch @ 00562e44
                    // catch() { ... } // from try @ 00562e90 with catch @ 00562e44
                    // catch() { ... } // from try @ 00562ec4 with catch @ 00562e44
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Scene::~Scene()

void __thiscall Caver::Scene::~Scene(Scene *this)

{
  int iVar1;
  Scene *pSVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  Scene *pSVar7;
  
                    // catch() { ... } // from try @ 00562e84 with catch @ 00562fc0
  *(undefined ***)this = &PTR__Scene_007d4958;
  if (*(void **)(this + 1000) != (void *)0x0) {
    operator_delete__(*(void **)(this + 1000));
  }
  SceneGrid::~SceneGrid((SceneGrid *)(this + 0x3a0));
  SceneGrid::~SceneGrid((SceneGrid *)(this + 0x360));
  plVar5 = *(long **)(this + 0x340);
  plVar6 = *(long **)(this + 0x348);
  if (plVar5 != plVar6) {
    do {
      plVar3 = (long *)*plVar5;
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar3 + 8))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar6 != plVar5);
    plVar5 = *(long **)(this + 0x340);
  }
  if (plVar5 != (long *)0x0) {
                    // catch() { ... } // from try @ 00562e6c with catch @ 00563030
                    // try { // try from 00563034 to 0066305b has its CatchHandler @ 00563034
                    // catch() { ... } // from try @ 00563034 with catch @ 00563034
                    // catch() { ... } // from try @ 00563080 with catch @ 00563034
                    // catch() { ... } // from try @ 00563128 with catch @ 00563034
                    // catch() { ... } // from try @ 00563254 with catch @ 00563034
    operator_delete(plVar5);
  }
  if (*(void **)(this + 0x2f0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2f0));
  }
  VertexArrayObject::~VertexArrayObject((VertexArrayObject *)(this + 0x2a0));
  if (*(void **)(this + 0x280) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x280));
  }
  plVar5 = *(long **)(this + 0x248);
                    // try { // try from 0056305c to 0066306f has its CatchHandler @ 005632c4
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 00563074 to 0066307f has its CatchHandler @ 0056325c
    (**(code **)(*plVar5 + 0x10))(plVar5);
                    // try { // try from 00563080 to 006630a7 has its CatchHandler @ 00563034
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
                    // try { // try from 005630a8 to 006630c7 has its CatchHandler @ 005632c8
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x210),*(_Rb_tree_node **)(this + 0x220));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x1e0),*(_Rb_tree_node **)(this + 0x1f0));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x1b0),*(_Rb_tree_node **)(this + 0x1c0));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x180),*(_Rb_tree_node **)(this + 400));
                    // try { // try from 005630dc to 006630e3 has its CatchHandler @ 005631fc
  pSVar2 = *(Scene **)(this + 0x170);
  while (pSVar2 != this + 0x170) {
    plVar5 = *(long **)(pSVar2 + 0x10);
    pSVar7 = *(Scene **)pSVar2;
                    // try { // try from 00563100 to 00663127 has its CatchHandler @ 005632c8
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
    operator_delete(pSVar2);
    pSVar2 = pSVar7;
  }
                    // try { // try from 00563128 to 0066322b has its CatchHandler @ 00563034
  pSVar2 = *(Scene **)(this + 0x160);
  while (pSVar2 != this + 0x160) {
    plVar5 = *(long **)(pSVar2 + 0x10);
    pSVar7 = *(Scene **)pSVar2;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
    operator_delete(pSVar2);
    pSVar2 = pSVar7;
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x130),*(_Rb_tree_node **)(this + 0x140));
  if (*(void **)(this + 0x128) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x128));
  }
  pSVar2 = *(Scene **)(this + 0x110);
  while (pSVar2 != this + 0x110) {
    plVar5 = *(long **)(pSVar2 + 0x10);
    pSVar7 = *(Scene **)pSVar2;
    if ((plVar5 != (long *)0x0) &&
       (iVar1 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar5 + 8))();
    }
    operator_delete(pSVar2);
    pSVar2 = pSVar7;
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0xe0),*(_Rb_tree_node **)(this + 0xf0));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0xb0),*(_Rb_tree_node **)(this + 0xc0));
  plVar5 = *(long **)(this + 0xa8);
                    // catch() { ... } // from try @ 005630dc with catch @ 005631fc
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 0056322c to 00663253 has its CatchHandler @ 00563258
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  plVar5 = *(long **)(this + 0x88);
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 00563254 to 0066332b has its CatchHandler @ 00563034
                    // catch() { ... } // from try @ 0056322c with catch @ 00563258
    (**(code **)(*plVar5 + 0x10))(plVar5);
                    // catch() { ... } // from try @ 00563074 with catch @ 0056325c
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  ProgramState::~ProgramState((ProgramState *)(this + 0x28));
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005632ec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar5 + 0x18))(plVar5);
      return;
    }
  }
                    // catch() { ... } // from try @ 0056305c with catch @ 005632c4
                    // catch() { ... } // from try @ 005630a8 with catch @ 005632c8
                    // catch() { ... } // from try @ 00563100 with catch @ 005632c8
  return;
}



// Caver::Scene::~Scene()

void __thiscall Caver::Scene::~Scene(Scene *this)

{
  ~Scene(this);
  operator_delete(this);
  return;
}



// Caver::Scene::LoadFromFile(std::string const&)



// Caver::Scene::LoadFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:477672-477697 (impl)
bool __thiscall Caver::Scene::LoadFromFile(Scene *this,string *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Scene aSStack_d8 [160];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Proto::Scene::Scene(aSStack_d8);
  uVar3 = LoadProtobufMessageFromFile((MessageLite *)aSStack_d8,param_1);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    LoadFromProtobufMessage(this,aSStack_d8);
  }
  Proto::Scene::~Scene(aSStack_d8);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0056382c with catch @ 005637f4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00563990 with catch @ 005637f4
  return bVar1;
}


// Caver::Scene::ObjectWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:478026-478047 (impl)
void Caver::Scene::ObjectWithIdentifier(string *param_1)

{
  string *psVar1;
  string *in_x1;
  long *in_x8;
  long lVar2;
  
  psVar1 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0xb0),in_x1);
  if (param_1 + 0xb8 == psVar1) {
    *in_x8 = 0;
  }
  else {
    lVar2 = *(long *)(psVar1 + 0x28);
    *in_x8 = lVar2;
    if (lVar2 != 0) {
                    // catch() { ... } // from try @ 00564040 with catch @ 005640a0
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
  }
  return;
}


// Caver::Scene::AddGroup(boost::intrusive_ptr<Caver::SceneObjectGroup> const&)
// source: libswordigo_v1.4.12.so.c:478054-478119 (impl)
// address: 0x002e9a9d
void __thiscall Caver::Scene::AddGroup(Scene *this,intrusive_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 005640c0 to 006640e7 has its CatchHandler @ 005640f0
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005640e8 to 006640f3 has its CatchHandler @ 00563fd4
                    // catch() { ... } // from try @ 005640c0 with catch @ 005640f0
                    // try { // try from 005640f4 to 0066412b has its CatchHandler @ 005640f4
                    // catch() { ... } // from try @ 005640f4 with catch @ 005640f4
                    // catch() { ... } // from try @ 00564130 with catch @ 005640f4
  FUN_0066a528(local_48,*(long *)param_1 + 0x20);
  plVar5 = (long *)std::map<>::operator[]((map<> *)(this + 0xe0),(string *)local_48);
  lVar8 = *(long *)param_1;
  if (lVar8 != 0) {
    *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
  }
  plVar6 = (long *)*plVar5;
  *plVar5 = lVar8;
                    // try { // try from 0056412c to 0066412f has its CatchHandler @ 005641e8
                    // try { // try from 00564130 to 006641fb has its CatchHandler @ 005640f4
  if ((plVar6 != (long *)0x0) &&
     (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  SceneObjectGroup::SetScene(*(SceneObjectGroup **)param_1,this);
  if (this[8] != (Scene)0x0) {
    SceneObjectGroup::FinishLoad(*(SceneObjectGroup **)param_1);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Scene::Process(Caver::SceneProcessingContext*)



// Caver::Scene::Process(Caver::SceneProcessingContext*)
// source: libswordigo_v1.4.12.so.c:478120-478138 (impl)
// address: 0x002e9b89
void Caver::Scene::Process(SceneProcessingContext *param_1)

{
  SceneProcessingContext *pSVar1;
  
                    // catch() { ... } // from try @ 00564248 with catch @ 00564260
  ObjectLibrary::Process(*(SceneProcessingContext **)(param_1 + 0xa0));
  for (pSVar1 = *(SceneProcessingContext **)(param_1 + 200); param_1 + 0xb8 != pSVar1;
      pSVar1 = (SceneProcessingContext *)FUN_0064c6a0(pSVar1)) {
                    // try { // try from 00564284 to 006642ab has its CatchHandler @ 005642b4
    SceneObject::Process(*(SceneObject **)(pSVar1 + 0x28));
  }
  return;
}



// Caver::Scene::FinishLoad()



// Caver::Scene::FinishLoad()
// source: libswordigo_v1.4.12.so.c:478139-478221 (impl)
// address: 0x002e9bb1
void __thiscall Caver::Scene::FinishLoad(Scene *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  Scene *pSVar5;
  SceneObject *this_00;
  SceneObjectGroup *this_01;
  ProgramState *local_58;
  long *local_50;
  
                    // try { // try from 005642ac to 006642c7 has its CatchHandler @ 005641fc
                    // catch() { ... } // from try @ 00564284 with catch @ 005642b4
                    // catch() { ... } // from try @ 00564214 with catch @ 005642b8
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005642c8 to 006642d3 has its CatchHandler @ 005642d4
                    // catch() { ... } // from try @ 005642c8 with catch @ 005642d4
                    // try { // try from 005642d8 to 006642db has its CatchHandler @ 005642e0
  this[8] = (Scene)0x1;
                    // catch() { ... } // from try @ 005642d8 with catch @ 005642e0
  ObjectLibrary::LoadAllPrograms(*(ObjectLibrary **)(this + 0xa0),(ProgramState *)(this + 0x28));
  if ((*(long *)(this + 0x80) != 0) && (*(long *)(*(long *)(this + 0x80) + 0x18) != 0)) {
    NewProgramStateForProgram((Program *)this);
    if (local_58 != (ProgramState *)0x0) {
                    // catch() { ... } // from try @ 00564378 with catch @ 00564308
                    // catch() { ... } // from try @ 0056441c with catch @ 00564308
      ProgramState::Execute(local_58,0);
    }
    if ((local_50 != (long *)0x0) &&
       (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar4 = local_50[2];
      local_50[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
  }
  for (pSVar5 = *(Scene **)(this + 200); this + 0xb8 != pSVar5;
      pSVar5 = (Scene *)FUN_0064c6a0(pSVar5)) {
    this_00 = *(SceneObject **)(pSVar5 + 0x28);
    if (this_00 != (SceneObject *)0x0) {
      *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    }
    SceneObject::FinishLoad(this_00);
    if ((this_00 != (SceneObject *)0x0) &&
       (iVar1 = *(int *)(this_00 + 8), *(int *)(this_00 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)(*(long *)this_00 + 8))(this_00);
    }
                    // try { // try from 00564374 to 00664377 has its CatchHandler @ 005643d4
                    // try { // try from 00564378 to 006643f3 has its CatchHandler @ 00564308
  }
  for (pSVar5 = *(Scene **)(this + 0xf8); this + 0xe8 != pSVar5;
      pSVar5 = (Scene *)FUN_0064c6a0(pSVar5)) {
    this_01 = *(SceneObjectGroup **)(pSVar5 + 0x28);
    if (this_01 != (SceneObjectGroup *)0x0) {
                    // try { // try from 005643f4 to 0066441b has its CatchHandler @ 00564424
      *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
    }
    SceneObjectGroup::FinishLoad(this_01);
    if ((this_01 != (SceneObjectGroup *)0x0) &&
       (iVar1 = *(int *)(this_01 + 8), *(int *)(this_01 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
                    // try { // try from 0056441c to 00664427 has its CatchHandler @ 00564308
                    // catch() { ... } // from try @ 005643f4 with catch @ 00564424
      (**(code **)(*(long *)this_01 + 8))(this_01);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
                    // catch() { ... } // from try @ 0056446c with catch @ 0056444c
                    // catch() { ... } // from try @ 005644d0 with catch @ 0056444c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Scene::SetBounds(Caver::Rectangle const&)



// Caver::Scene::AddObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:478247-478375 (impl)
// address: 0x002e9d39
void __thiscall Caver::Scene::AddObject(Scene *this,intrusive_ptr *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  int *piVar10;
  long lVar11;
  SceneObject *this_00;
  CollisionShapeComponent *this_01;
  undefined8 *puVar12;
  long local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
                    // try { // try from 00564578 to 0066457b has its CatchHandler @ 005646ac
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    // try { // try from 0056459c to 006645c3 has its CatchHandler @ 0056470c
  this_00 = *(SceneObject **)param_1;
  if (*(long *)(*(long *)(this_00 + 0x50) + -0x18) != 0) {
    MakeUniqueObjectIdentifier((string *)this);
                    // try { // try from 005645c8 to 006645cb has its CatchHandler @ 0056472c
    SceneObject::SetIdentifier(this_00,(string *)&local_70);
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_70 + -8);
      do {
        iVar4 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
                    // try { // try from 005645ec to 006645ef has its CatchHandler @ 005646a4
                    // try { // try from 005645f4 to 006645f7 has its CatchHandler @ 0056471c
    plVar6 = (long *)std::map<>::operator[]
                               ((map<> *)(this + 0xb0),(string *)(*(long *)param_1 + 0x50));
    lVar11 = *(long *)param_1;
    if (lVar11 != 0) {
      *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
    }
    plVar7 = (long *)*plVar6;
    *plVar6 = lVar11;
                    // try { // try from 00564618 to 0066463f has its CatchHandler @ 005646fc
    if ((plVar7 != (long *)0x0) &&
       (iVar4 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*plVar7 + 8))();
    }
  }
                    // try { // try from 00564640 to 006646cf has its CatchHandler @ 00564534
  SceneObject::SetScene(*(SceneObject **)param_1,this);
  lVar11 = *(long *)param_1;
  uStack_68 = *(undefined8 *)(lVar11 + 0x9c);
  local_70 = *(undefined8 *)(lVar11 + 0x94);
  if (*(char *)(lVar11 + 0x90) != '\0') {
    Rectangle::FlipHorizontally((Rectangle *)&local_70);
  }
  local_60 = *(undefined4 *)(lVar11 + 0x8c);
  uStack_5c = local_60;
  Rectangle::Transform
            ((Rectangle *)&local_70,(Vector2 *)(lVar11 + 0x70),*(float *)(lVar11 + 0x80),
             (Vector2 *)&local_60);
  *(undefined1 *)(lVar11 + 0xb4) = 0;
  *(undefined8 *)(lVar11 + 0xac) = uStack_68;
  *(long *)(lVar11 + 0xa4) = local_70;
  lVar11 = *(long *)param_1;
                    // catch() { ... } // from try @ 005645ec with catch @ 005646a4
  SceneGrid::AddObject
            ((SceneGrid *)(this + 0x360),(SceneGridEntry *)(lVar11 + 0xf8),
             (Rectangle *)(lVar11 + 0xa4),*(float *)(lVar11 + 0x78) + *(float *)(lVar11 + 0xb8));
                    // catch() { ... } // from try @ 00564578 with catch @ 005646ac
  puVar12 = *(undefined8 **)(*(long *)param_1 + 0xc0);
  puVar1 = *(undefined8 **)(*(long *)param_1 + 200);
  if (puVar12 != puVar1) {
    do {
                    // try { // try from 005646d0 to 006647eb has its CatchHandler @ 005647f4
      uVar8 = (**(code **)(*(long *)*puVar12 + 0xa0))
                        ((long *)*puVar12,CollisionShapeComponent::Interface);
      if ((uVar8 & 1) != 0) {
        this_01 = (CollisionShapeComponent *)*puVar12;
        CollisionShapeComponent::UpdateWorldAABB(this_01);
        SceneGrid::AddObject
                  ((SceneGrid *)(this + 0x3a0),(SceneGridEntry *)(this_01 + 400),
                   (Rectangle *)(this_01 + 0x168),0.0);
      }
                    // catch() { ... } // from try @ 00564618 with catch @ 005646fc
      puVar12 = puVar12 + 1;
    } while (puVar1 != puVar12);
  }
                    // catch() { ... } // from try @ 0056459c with catch @ 0056470c
  if (this[8] != (Scene)0x0) {
    SceneObject::FinishLoad(*(SceneObject **)param_1);
  }
                    // catch() { ... } // from try @ 005645f4 with catch @ 0056471c
  if ((*(char *)(*(long *)param_1 + 0xf1) != '\0') ||
     (*(long *)(*(long *)(*(long *)param_1 + 0x50) + -0x18) == 0)) {
                    // catch() { ... } // from try @ 005645c8 with catch @ 0056472c
    pvVar9 = operator_new(0x18);
    lVar11 = *(long *)param_1;
    *(long *)((long)pvVar9 + 0x10) = lVar11;
    if (lVar11 != 0) {
      *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
    }
    FUN_0062a9ac(pvVar9,this + 0x170);
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00564b5c)


// Caver::Scene::MakeUniqueObjectIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:478383-478590 (impl)
void Caver::Scene::MakeUniqueObjectIdentifier(string *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  string *psVar7;
  long *plVar8;
  long lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  string *in_x1;
  string *in_x8;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *local_a0;
  long local_98;
  undefined1 *local_90;
  undefined1 auStack_84 [4];
  long local_80 [2];
  char acStack_6c [4];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    // try { // try from 00564884 to 00664887 has its CatchHandler @ 0056493c
  psVar7 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0xb0),in_x1);
  if ((param_1 + 0xb8 == psVar7) || (plVar8 = *(long **)(psVar7 + 0x28), plVar8 == (long *)0x0)) {
    FUN_0066a528();
  }
  else {
    if ((int)plVar8[1] == 0) {
      (**(code **)(*plVar8 + 8))();
    }
    lVar9 = FUN_00668098();
                    // try { // try from 005648c4 to 006648c7 has its CatchHandler @ 0056492c
                    // try { // try from 005648c8 to 0066496f has its CatchHandler @ 005647f8
    local_90 = &DAT_007fd2f8;
    if (lVar9 << 0x20 == -0x100000000) {
      FUN_0066a6a8(&local_90);
      uVar6 = 2;
    }
    else {
                    // catch() { ... } // from try @ 00564884 with catch @ 0056493c
      if (*(ulong *)(*(long *)in_x1 + -0x18) < (ulong)((lVar9 << 0x20) + 0x100000000 >> 0x20)) {
                    // WARNING: Subroutine does not return
        FUN_006656b4("%s: __pos (which is %zu) > this->size() (which is %zu)",&DAT_00695c42);
      }
      FUN_00666784(local_80);
      uVar6 = boost::detail::lexical_cast<>(local_80,auStack_84,1);
                    // try { // try from 00564970 to 006649bb has its CatchHandler @ 005649c4
      if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_80[0] + -8);
        do {
          iVar2 = *piVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 00564bcc to 00664bcf has its CatchHandler @ 00564c2c
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_80[0] + -0x18));
        }
      }
      FUN_00666784(local_80);
      FUN_0066a6a8(&local_90,local_80);
      if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_80[0] + -8);
        do {
          iVar2 = *piVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
                    // catch() { ... } // from try @ 00564bcc with catch @ 00564c2c
          operator_delete((undefined8 *)(local_80[0] + -0x18));
        }
      }
    }
                    // try { // try from 005649bc to 00664a0f has its CatchHandler @ 005647f8
                    // catch() { ... } // from try @ 00564970 with catch @ 005649c4
                    // catch() { ... } // from try @ 00564838 with catch @ 005649d0
    while( true ) {
      FUN_0066a528(&local_98,&local_90);
      FUN_006677d4(&local_98,&DAT_00695bf0,1);
      uVar1 = -uVar6;
      if (-1 < (int)uVar6) {
        uVar1 = uVar6;
      }
      local_a0 = &DAT_007fd2f8;
      pcVar10 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_6c);
      if ((int)uVar6 < 0) {
        pcVar10 = pcVar10 + -1;
        *pcVar10 = '-';
        puVar13 = local_a0;
      }
      else {
                    // try { // try from 00564a10 to 00664a13 has its CatchHandler @ 00564a30
        puVar13 = &DAT_007fd2f8;
      }
                    // catch() { ... } // from try @ 00564a10 with catch @ 00564a30
      FUN_00669e1c(&local_a0,0,*(undefined8 *)(puVar13 + -0x18),pcVar10,
                   (long)acStack_6c - (long)pcVar10);
      FUN_0066a528();
      FUN_00667614();
                    // catch() { ... } // from try @ 00564b04 with catch @ 00564a54
      if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00564adc to 00664b03 has its CatchHandler @ 00564b0c
        piVar12 = (int *)(local_a0 + -8);
        do {
          iVar2 = *piVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00564b20 with catch @ 00564b2c
        if (iVar2 < 1) {
                    // try { // try from 00564b30 to 00664b33 has its CatchHandler @ 00564b38
          operator_delete(local_a0 + -0x18);
                    // catch() { ... } // from try @ 00564b30 with catch @ 00564b38
        }
      }
                    // try { // try from 00564a6c to 00664a73 has its CatchHandler @ 00564b10
      if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_98 + -8);
                    // try { // try from 00564b04 to 00664b1f has its CatchHandler @ 00564a54
        do {
          iVar2 = *piVar12;
                    // catch() { ... } // from try @ 00564adc with catch @ 00564b0c
                    // catch() { ... } // from try @ 00564a6c with catch @ 00564b10
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_98 + -0x18));
        }
      }
      psVar7 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0xb0),in_x8);
      if ((param_1 + 0xb8 == psVar7) || (plVar8 = *(long **)(psVar7 + 0x28), plVar8 == (long *)0x0))
      break;
      if ((int)plVar8[1] == 0) {
        (**(code **)(*plVar8 + 8))();
      }
                    // try { // try from 00564aa0 to 00664aab has its CatchHandler @ 00564ab8
      puVar11 = (undefined8 *)(*(long *)in_x8 + -0x18);
      if (puVar11 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00564aa0 with catch @ 00564ab8
        piVar12 = (int *)(*(long *)in_x8 + -8);
        do {
          iVar2 = *piVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete(puVar11);
        }
      }
      uVar6 = uVar6 + 1;
    }
    if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_90 + -8);
      do {
        iVar2 = *piVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
                    // try { // try from 00564c4c to 00664c73 has its CatchHandler @ 00564c7c
        operator_delete(local_90 + -0x18);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    // catch() { ... } // from try @ 005648c4 with catch @ 0056492c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005651d8)


// Caver::Scene::RegisterObjectWaitingForActivation(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:478750-478764 (impl)
// address: 0x002ea125
void __thiscall Caver::Scene::RegisterObjectWaitingForActivation(Scene *this,intrusive_ptr *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x18);
  lVar2 = *(long *)param_1;
  *(long *)((long)pvVar1 + 0x10) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  FUN_0062a9ac(pvVar1,this + 0x170);
  return;
}


// Caver::Scene::RemoveObject(boost::intrusive_ptr<Caver::SceneObject> const&, bool)
// source: libswordigo_v1.4.12.so.c:478770-478861 (impl)
// address: 0x002ea131
void __thiscall Caver::Scene::RemoveObject(Scene *this,intrusive_ptr *param_1,bool param_2)

{
  _Rb_tree<> *this_00;
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  Scene *pSVar5;
  SceneObject *pSVar6;
  Scene *pSVar7;
  Scene *pSVar8;
  undefined1 auVar9 [16];
  
                    // catch() { ... } // from try @ 00565364 with catch @ 005653c4
  pSVar6 = *(SceneObject **)param_1;
                    // try { // try from 005653e4 to 0066540b has its CatchHandler @ 00565414
  if (*(Scene **)(pSVar6 + 0x20) == this) {
    if (param_2) {
                    // try { // try from 0056540c to 00665417 has its CatchHandler @ 005652f8
                    // catch() { ... } // from try @ 005653e4 with catch @ 00565414
      for (pSVar8 = *(Scene **)(this + 0x110); this + 0x110 != pSVar8; pSVar8 = *(Scene **)pSVar8) {
        if (*(SceneObject **)(pSVar8 + 0x10) == pSVar6) {
          FUN_0062a9c8(pSVar8);
                    // catch() { ... } // from try @ 005654ac with catch @ 0056543c
                    // catch() { ... } // from try @ 00565550 with catch @ 0056543c
          plVar3 = *(long **)(pSVar8 + 0x10);
          if ((plVar3 != (long *)0x0) &&
             (iVar2 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar2, iVar2 == 0)) {
            (**(code **)(*plVar3 + 8))();
          }
          operator_delete(pSVar8);
          pSVar6 = *(SceneObject **)param_1;
          break;
        }
      }
    }
    if (*(SceneObject **)(pSVar6 + 0x30) != (SceneObject *)0x0) {
      SceneObject::RemoveChildObject(*(SceneObject **)(pSVar6 + 0x30),pSVar6,false);
      pSVar6 = *(SceneObject **)param_1;
    }
    SceneGrid::RemoveObject((SceneGrid *)(this + 0x360),(SceneGridEntry *)(pSVar6 + 0xf8));
    pSVar6 = *(SceneObject **)param_1;
    plVar3 = *(long **)(pSVar6 + 0xc0);
    plVar1 = *(long **)(pSVar6 + 200);
    if (plVar3 != plVar1) {
      do {
                    // try { // try from 005654a8 to 006654ab has its CatchHandler @ 00565508
                    // try { // try from 005654ac to 00665527 has its CatchHandler @ 0056543c
        uVar4 = (**(code **)(*(long *)*plVar3 + 0xa0))
                          ((long *)*plVar3,CollisionShapeComponent::Interface);
        if ((uVar4 & 1) != 0) {
          SceneGrid::RemoveObject((SceneGrid *)(this + 0x3a0),(SceneGridEntry *)(*plVar3 + 400));
        }
        plVar3 = plVar3 + 1;
      } while (plVar1 != plVar3);
      pSVar6 = *(SceneObject **)param_1;
    }
    SceneObject::SetScene(pSVar6,(Scene *)0x0);
    SceneObject::RemoveAllComponents(*(SceneObject **)param_1);
    if (*(long *)(*(long *)(*(long *)param_1 + 0x50) + -0x18) != 0) {
      this_00 = (_Rb_tree<> *)(this + 0xb0);
                    // catch() { ... } // from try @ 005654a8 with catch @ 00565508
      auVar9 = std::_Rb_tree<>::equal_range(this_00,(string *)(*(long *)param_1 + 0x50));
      pSVar7 = auVar9._8_8_;
      pSVar8 = auVar9._0_8_;
                    // try { // try from 00565528 to 0066554f has its CatchHandler @ 00565558
      if ((this + 0xb8 == pSVar7) && (*(Scene **)(this + 200) == pSVar8)) {
        std::_Rb_tree<>::_M_erase(this_00,*(_Rb_tree_node **)(this + 0xc0));
        *(undefined8 *)(this + 0xc0) = 0;
        *(Scene **)(this + 200) = pSVar7;
        *(Scene **)(this + 0xd0) = pSVar7;
        *(undefined8 *)(this + 0xd8) = 0;
      }
      else {
        while (pSVar8 != pSVar7) {
                    // try { // try from 00565550 to 0066555b has its CatchHandler @ 0056543c
          pSVar5 = (Scene *)FUN_0064c6a0(pSVar8);
                    // catch() { ... } // from try @ 00565528 with catch @ 00565558
          std::_Rb_tree<>::_M_erase_aux(this_00,pSVar8);
          pSVar8 = pSVar5;
        }
      }
    }
  }
  return;
}



// Caver::Scene::ActivateObject(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::Scene::ActivateObject(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:478862-478960 (impl)
// address: 0x002ea1f1
void __thiscall Caver::Scene::ActivateObject(Scene *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *local_60;
  long local_58;
  
                    // catch() { ... } // from try @ 005655f0 with catch @ 00565580
                    // catch() { ... } // from try @ 00565694 with catch @ 00565580
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005655ec to 006655ef has its CatchHandler @ 0056564c
                    // try { // try from 005655f0 to 0066566b has its CatchHandler @ 00565580
  if ((*(int *)(*(SceneObject **)param_1 + 0xec) != *(int *)(this + 0x310)) &&
     ((uVar3 = SceneObject::isHidden(*(SceneObject **)param_1), (uVar3 & 1) == 0 ||
      (this[10] != (Scene)0x0)))) {
    lVar5 = *(long *)param_1;
    if (*(char *)(lVar5 + 0xf0) == '\0') {
      *(undefined1 *)(lVar5 + 0xf0) = 1;
      pvVar4 = operator_new(0x18);
      lVar5 = *(long *)param_1;
      *(long *)((long)pvVar4 + 0x10) = lVar5;
      if (lVar5 != 0) {
        *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
      }
      FUN_0062a9ac(pvVar4,this + 0x110);
      SceneObject::RegisterComponentInterfaces
                (*(SceneObject **)param_1,(ComponentManager *)(this + 0x1e0));
                    // catch() { ... } // from try @ 005655ec with catch @ 0056564c
      SceneObject::HandleMessage(*(SceneObject **)param_1,5,(void *)0x0);
      lVar5 = *(long *)param_1;
    }
    lVar8 = 0;
    *(undefined4 *)(lVar5 + 0xec) = *(undefined4 *)(this + 0x310);
    piVar6 = *(int **)(lVar5 + 0x28);
    if (piVar6 != (int *)0x0) goto LAB_00565680;
                    // try { // try from 00565694 to 0066569f has its CatchHandler @ 00565580
    while (lVar8 < 0) {
      while( true ) {
                    // catch() { ... } // from try @ 0056566c with catch @ 0056569c
        lVar5 = *(long *)(*(long *)(piVar6 + 2) + lVar8 * 8);
        if (((*(char *)(lVar5 + 0x4b) != '\0') && (*(int *)(lVar5 + 0x4c) != *(int *)(this + 0x310))
            ) && (*(int *)(lVar5 + 0x4c) = *(int *)(this + 0x310), 0 < *(int *)(lVar5 + 0x38))) {
          lVar9 = 0;
          do {
            plVar7 = *(long **)(*(long *)(lVar5 + 0x40) + lVar9 * 8);
            if (plVar7 != (long *)0x0) {
              *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
            }
            local_60 = plVar7;
                    // try { // try from 005656f4 to 00665727 has its CatchHandler @ 005656f4
                    // catch() { ... } // from try @ 005656f4 with catch @ 005656f4
                    // catch() { ... } // from try @ 0056572c with catch @ 005656f4
                    // catch() { ... } // from try @ 00565a60 with catch @ 005656f4
                    // catch() { ... } // from try @ 00565b30 with catch @ 005656f4
                    // catch() { ... } // from try @ 00565d28 with catch @ 005656f4
                    // catch() { ... } // from try @ 00565dbc with catch @ 005656f4
            if ((*(char *)((long)plVar7 + 0xf3) != '\0') &&
               (*(int *)((long)plVar7 + 0xec) != *(int *)(this + 0x310))) {
              ActivateObject(this,(intrusive_ptr *)&local_60);
            }
            iVar1 = (int)plVar7[1] + -1;
            *(int *)(plVar7 + 1) = iVar1;
            if (iVar1 == 0) {
                    // try { // try from 00565728 to 0066572b has its CatchHandler @ 00565ddc
                    // try { // try from 0056572c to 006657eb has its CatchHandler @ 005656f4
              (**(code **)(*plVar7 + 8))(plVar7);
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < *(int *)(lVar5 + 0x38));
        }
        lVar8 = lVar8 + 1;
        piVar6 = *(int **)(*(long *)param_1 + 0x28);
        if (piVar6 == (int *)0x0) break;
LAB_00565680:
        if (*piVar6 <= lVar8) goto LAB_005655bc;
      }
    }
  }
LAB_005655bc:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Scene::RegisterObject(Caver::SceneObject*)



// Caver::Scene::RegisterObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:478961-478970 (impl)
// address: 0x002ea325
void __thiscall Caver::Scene::RegisterObject(Scene *this,SceneObject *param_1)

{
  SceneObject::RegisterComponentInterfaces(param_1,(ComponentManager *)(this + 0x180));
  if (param_1[0xf0] != (SceneObject)0x0) {
    SceneObject::RegisterComponentInterfaces(param_1,(ComponentManager *)(this + 0x1e0));
    return;
  }
  return;
}


// Caver::Scene::RegisterNewComponent(boost::intrusive_ptr<Caver::Component> const&)
// source: libswordigo_v1.4.12.so.c:478976-478996 (impl)
// address: 0x002ea34d
void __thiscall Caver::Scene::RegisterNewComponent(Scene *this,intrusive_ptr *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x18);
  lVar2 = *(long *)param_1;
  *(long *)((long)pvVar1 + 0x10) = lVar2;
  if (lVar2 != 0) {
                    // try { // try from 005657ec to 006657ff has its CatchHandler @ 00565dd0
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  FUN_0062a9ac(pvVar1,this + 0x160);
  return;
}



// Caver::Scene::RegisterObjectForWorldBoundsUpdate(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::Scene::RegisterObjectForWorldBoundsUpdate(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:478997-479015 (impl)
// address: 0x002ea357
void __thiscall Caver::Scene::RegisterObjectForWorldBoundsUpdate(Scene *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(this + 0x348);
  if (plVar1 != *(long **)(this + 0x350)) {
    lVar2 = *(long *)param_1;
    *plVar1 = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
    *(long **)(this + 0x348) = plVar1 + 1;
    return;
  }
  std::vector<>::_M_insert_aux((vector<> *)(this + 0x340),plVar1,param_1);
  return;
}


// Caver::Scene::UpdateObjectWorldBounds(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:479021-479065 (impl)
// address: 0x002ea361
void __thiscall Caver::Scene::UpdateObjectWorldBounds(Scene *this,intrusive_ptr *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)param_1;
  uStack_58 = *(undefined8 *)(lVar2 + 0x9c);
  local_60 = *(undefined8 *)(lVar2 + 0x94);
  if (*(char *)(lVar2 + 0x90) != '\0') {
    Rectangle::FlipHorizontally((Rectangle *)&local_60);
  }
  local_50 = *(undefined4 *)(lVar2 + 0x8c);
                    // try { // try from 005658a0 to 006658a7 has its CatchHandler @ 00565b90
  uStack_4c = local_50;
  Rectangle::Transform
            ((Rectangle *)&local_60,(Vector2 *)(lVar2 + 0x70),*(float *)(lVar2 + 0x80),
             (Vector2 *)&local_50);
                    // try { // try from 005658bc to 006658cb has its CatchHandler @ 00565c20
  *(undefined8 *)(lVar2 + 0xac) = uStack_58;
  *(undefined8 *)(lVar2 + 0xa4) = local_60;
  *(undefined1 *)(lVar2 + 0xb4) = 0;
  lVar2 = *(long *)param_1;
  SceneGrid::MoveObject
            ((SceneGrid *)(this + 0x360),(SceneGridEntry *)(lVar2 + 0xf8),
             (Rectangle *)(lVar2 + 0xa4),*(float *)(lVar2 + 0x78) + *(float *)(lVar2 + 0xb8));
                    // try { // try from 005658ec to 006658f7 has its CatchHandler @ 00565b4c
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Scene::UpdateCollisionShapeWorldBounds(Caver::CollisionShapeComponent*)



// Caver::Scene::Update(float)
// source: libswordigo_v1.4.12.so.c:479089-479565 (impl)
// address: 0x002ea411
void __thiscall Caver::Scene::Update(Scene *this,float param_1)

{
  long lVar1;
  Camera *this_00;
  Camera *this_01;
  Scene *pSVar2;
  FastVector<> *this_02;
  int iVar3;
  CollisionShapeComponent *pCVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  Rectangle *this_03;
  CollisionShape *this_04;
  CollisionShape *pCVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  Scene *pSVar22;
  CollisionShapeComponent *this_05;
  Scene *pSVar23;
  CollisionShapeComponent *pCVar24;
  CollisionShapeComponent *this_06;
  SceneObject *pSVar25;
  float fVar26;
  void **local_c0;
  undefined8 local_b8;
  SceneObject *local_b0;
  CollisionShapeComponent *pCStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  byte local_7c;
  long local_78;
  
                    // try { // try from 00565968 to 0066598f has its CatchHandler @ 00565bcc
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
                    // try { // try from 005659a8 to 006659cf has its CatchHandler @ 00565bc4
  *(float *)(this + 0x24) = param_1;
  *(int *)(this + 0x310) = *(int *)(this + 0x310) + 1;
  this[0x78] = (Scene)(0 < *(int *)(this + 0x20));
  ProgramState::Update((ProgramState *)(this + 0x28),param_1);
  *(undefined8 *)(this + 0x324) = 0x43960000c3960000;
  Camera::AABBForZRange(-300.0,300.0);
  *(CollisionShapeComponent **)(this + 0x334) = pCStack_a8;
  *(SceneObject **)(this + 0x32c) = local_b0;
  Rectangle::RectangleByOutsetting((Rectangle *)(this + 0x32c),200.0);
  this_00 = (Camera *)(this + 0x360);
                    // try { // try from 00565a20 to 00665a5f has its CatchHandler @ 00565bd4
  *(CollisionShapeComponent **)(this + 0x31c) = pCStack_a8;
  *(SceneObject **)(this + 0x314) = local_b0;
  SceneGrid::UpdateVisibleAreasWithCamera(this_00);
  this_01 = (Camera *)(this + 0x3a0);
  SceneGrid::UpdateVisibleAreasWithCamera(this_01);
  pSVar23 = *(Scene **)(this + 0x160);
  pSVar2 = this + 0x160;
  if (pSVar2 != pSVar23) {
                    // try { // try from 00565a60 to 00665b27 has its CatchHandler @ 005656f4
    do {
      plVar12 = *(long **)(pSVar23 + 0x10);
      if (plVar12[5] != 0) {
        (**(code **)(*plVar12 + 0xa8))(plVar12,this + 0x180);
        plVar12 = *(long **)(pSVar23 + 0x10);
        if (*(char *)(plVar12[5] + 0xf0) != '\0') {
          (**(code **)(*plVar12 + 0xa8))(plVar12,this + 0x1e0);
          plVar12 = *(long **)(pSVar23 + 0x10);
        }
        uVar13 = (**(code **)(*plVar12 + 0xa0))(plVar12,CollisionShapeComponent::Interface);
        if (((uVar13 & 1) != 0) &&
           (pSVar25 = *(SceneObject **)(*(long *)(pSVar23 + 0x10) + 0x28),
           pSVar25[0xb4] == (SceneObject)0x0)) {
          SceneObject::RegisterForWorldBoundsUpdate(pSVar25);
          pSVar25[0xb4] = (SceneObject)0x1;
        }
      }
      pSVar23 = *(Scene **)pSVar23;
    } while (pSVar2 != pSVar23);
    pSVar23 = *(Scene **)pSVar2;
  }
  while (pSVar23 != pSVar2) {
    plVar12 = *(long **)(pSVar23 + 0x10);
    pSVar22 = *(Scene **)pSVar23;
    if ((plVar12 != (long *)0x0) &&
       (iVar10 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar10, iVar10 == 0)) {
      (**(code **)(*plVar12 + 8))();
    }
    operator_delete(pSVar23);
    pSVar23 = pSVar22;
  }
                    // try { // try from 00565b28 to 00665b2f has its CatchHandler @ 00565b34
  pSVar22 = *(Scene **)(this + 0x170);
  pSVar23 = this + 0x170;
                    // try { // try from 00565b30 to 00665b6f has its CatchHandler @ 005656f4
  *(Scene **)(this + 0x160) = pSVar2;
  *(Scene **)(this + 0x168) = pSVar2;
                    // catch() { ... } // from try @ 00565b28 with catch @ 00565b34
  if (pSVar22 != pSVar23) {
    do {
                    // catch() { ... } // from try @ 00565940 with catch @ 00565b44
      if (*(char *)(*(long *)(pSVar22 + 0x10) + 0xf0) == '\0') {
                    // catch() { ... } // from try @ 005658ec with catch @ 00565b4c
        ActivateObject(this,(intrusive_ptr *)(pSVar22 + 0x10));
      }
      pSVar22 = *(Scene **)pSVar22;
    } while (pSVar23 != pSVar22);
    pSVar2 = *(Scene **)pSVar23;
    while (pSVar2 != pSVar23) {
      plVar12 = *(long **)(pSVar2 + 0x10);
                    // try { // try from 00565b70 to 00665b77 has its CatchHandler @ 00565b7c
      pSVar22 = *(Scene **)pSVar2;
                    // catch() { ... } // from try @ 00565b70 with catch @ 00565b7c
                    // catch() { ... } // from try @ 0056591c with catch @ 00565b80
      if ((plVar12 != (long *)0x0) &&
         (iVar10 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar10, iVar10 == 0)) {
                    // catch() { ... } // from try @ 005658a0 with catch @ 00565b90
        (**(code **)(*plVar12 + 8))();
      }
      operator_delete(pSVar2);
      pSVar2 = pSVar22;
    }
    *(Scene **)(this + 0x170) = pSVar23;
    *(Scene **)(this + 0x178) = pSVar23;
  }
                    // try { // try from 00565bb4 to 00665bbb has its CatchHandler @ 00565bc0
  iVar10 = SceneGrid::GetObjectsNearCamera((SceneGrid *)this_00,200.0,&local_c0);
                    // catch() { ... } // from try @ 00565bb4 with catch @ 00565bc0
  if (0 < iVar10) {
                    // catch() { ... } // from try @ 005659a8 with catch @ 00565bc4
    lVar19 = 0;
    do {
                    // catch() { ... } // from try @ 00565968 with catch @ 00565bcc
      pSVar25 = local_c0[lVar19];
                    // catch() { ... } // from try @ 00565a20 with catch @ 00565bd4
      if (pSVar25 != (SceneObject *)0x0) {
        *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
      }
      local_b0 = pSVar25;
      ActivateObject(this,(intrusive_ptr *)&local_b0);
                    // try { // try from 00565bf4 to 00665c1b has its CatchHandler @ 00565dc4
      if ((pSVar25 != (SceneObject *)0x0) &&
         (iVar11 = *(int *)(pSVar25 + 8), *(int *)(pSVar25 + 8) = iVar11 + -1, iVar11 + -1 == 0)) {
        (**(code **)(*(long *)pSVar25 + 8))(pSVar25);
      }
      lVar19 = lVar19 + 1;
                    // catch() { ... } // from try @ 005658bc with catch @ 00565c20
    } while (lVar19 < iVar10);
  }
  pSVar2 = this + 0x110;
  for (pSVar23 = *(Scene **)(this + 0x110); pSVar2 != pSVar23; pSVar23 = *(Scene **)pSVar23) {
                    // try { // try from 00565c44 to 00665c4f has its CatchHandler @ 00565d90
    pSVar25 = *(SceneObject **)(pSVar23 + 0x10);
    if (*(long *)(pSVar25 + 0x30) == 0) {
      fVar26 = (float)SceneObject::updateSpeedMultiplier(pSVar25);
      SceneObject::Update(pSVar25,fVar26 * param_1,0 < *(int *)(this + 0x20),(bool)this[0xb]);
                    // try { // try from 00565c74 to 00665d27 has its CatchHandler @ 00565dc4
    }
  }
  iVar10 = *(int *)(this + 0x120);
  uVar13 = (ulong)iVar10;
  this_02 = (FastVector<> *)(this + 0x120);
  if (0 < iVar10) {
    lVar19 = *(long *)(this + 0x128);
    if (iVar10 == 1) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar13 & 0xfffffffffffffffe;
      plVar12 = (long *)(lVar19 + 8);
      uVar18 = uVar17;
      do {
        plVar20 = plVar12 + -1;
        lVar1 = *plVar12;
        uVar18 = uVar18 - 2;
        plVar12 = plVar12 + 2;
        *(undefined1 *)(*plVar20 + 0x1c0) = 0;
        *(undefined1 *)(lVar1 + 0x1c0) = 0;
      } while (uVar18 != 0);
      if (uVar17 == uVar13) goto LAB_00565ce0;
    }
    do {
      lVar1 = uVar17 * 8;
      uVar17 = uVar17 + 1;
      *(undefined1 *)(*(long *)(lVar19 + lVar1) + 0x1c0) = 0;
    } while ((long)uVar17 < (long)uVar13);
  }
LAB_00565ce0:
  *(undefined4 *)this_02 = 0;
  pSVar23 = *(Scene **)pSVar2;
  if (pSVar2 != pSVar23) {
    do {
      pSVar25 = *(SceneObject **)(pSVar23 + 0x10);
      if (pSVar25[0xf2] == (SceneObject)0x0) {
        if (pSVar25[0xf1] != (SceneObject)0x0) {
          *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
          local_b0 = pSVar25;
          ActivateObject(this,(intrusive_ptr *)&local_b0);
          goto LAB_00565d50;
        }
      }
      else {
        pSVar25[0xf2] = (SceneObject)0x0;
        if (pSVar25 != (SceneObject *)0x0) {
          *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
        }
        local_b0 = pSVar25;
        ActivateObject(this,(intrusive_ptr *)&local_b0);
        if (pSVar25 != (SceneObject *)0x0) {
LAB_00565d50:
          iVar10 = *(int *)(pSVar25 + 8);
          *(int *)(pSVar25 + 8) = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            (**(code **)(*(long *)pSVar25 + 8))(pSVar25);
          }
        }
      }
      pSVar23 = *(Scene **)pSVar23;
    } while (pSVar2 != pSVar23);
    pSVar23 = *(Scene **)pSVar2;
  }
  do {
    while( true ) {
      if (pSVar2 == pSVar23) {
        ComponentManager::PurgeInactive((ComponentManager *)(this + 0x1e0));
        plVar12 = *(long **)(this + 0x340);
        plVar20 = *(long **)(this + 0x348);
        if (plVar12 != plVar20) {
          do {
            lVar19 = *plVar12;
            if (*(long *)(lVar19 + 0x20) != 0) {
              pCStack_a8 = *(CollisionShapeComponent **)(lVar19 + 0x9c);
              local_b0 = *(SceneObject **)(lVar19 + 0x94);
                    // try { // try from 00565f18 to 00665f3f has its CatchHandler @ 00566104
              if (*(char *)(lVar19 + 0x90) != '\0') {
                Rectangle::FlipHorizontally((Rectangle *)&local_b0);
              }
              local_b8._0_4_ = *(undefined4 *)(lVar19 + 0x8c);
              local_b8._4_4_ = (undefined4)local_b8;
              Rectangle::Transform
                        ((Rectangle *)&local_b0,(Vector2 *)(lVar19 + 0x70),*(float *)(lVar19 + 0x80)
                         ,(Vector2 *)&local_b8);
              *(CollisionShapeComponent **)(lVar19 + 0xac) = pCStack_a8;
              *(SceneObject **)(lVar19 + 0xa4) = local_b0;
              *(undefined1 *)(lVar19 + 0xb4) = 0;
              lVar19 = *plVar12;
                    // try { // try from 00565f60 to 00665f87 has its CatchHandler @ 005661b8
              SceneGrid::MoveObject
                        ((SceneGrid *)this_00,(SceneGridEntry *)(lVar19 + 0xf8),
                         (Rectangle *)(lVar19 + 0xa4),
                         *(float *)(lVar19 + 0x78) + *(float *)(lVar19 + 0xb8));
              puVar6 = *(undefined8 **)(*plVar12 + 200);
              for (puVar5 = *(undefined8 **)(*plVar12 + 0xc0); puVar5 != puVar6; puVar5 = puVar5 + 1
                  ) {
                uVar13 = (**(code **)(*(long *)*puVar5 + 0xa0))
                                   ((long *)*puVar5,CollisionShapeComponent::Interface);
                if (((uVar13 & 1) != 0) &&
                   (pCVar24 = (CollisionShapeComponent *)*puVar5,
                   pCVar24[0x178] != (CollisionShapeComponent)0x0)) {
                  CollisionShapeComponent::UpdateWorldAABB(pCVar24);
                    // try { // try from 00565fbc to 00665fc3 has its CatchHandler @ 00566154
                  if (*(long *)(pCVar24 + 400) == 0) {
                    SceneGrid::AddObject
                              ((SceneGrid *)this_01,(SceneGridEntry *)(pCVar24 + 400),
                               (Rectangle *)(pCVar24 + 0x168),0.0);
                  }
                  else {
                    SceneGrid::MoveObject
                              ((SceneGrid *)this_01,(SceneGridEntry *)(pCVar24 + 400),
                               (Rectangle *)(pCVar24 + 0x168),0.0);
                  }
                    // try { // try from 00565fdc to 00665fe3 has its CatchHandler @ 0056615c
                  iVar10 = *(int *)(this + 0x120);
                  if (*(int *)(this + 0x124) <= iVar10) {
                    iVar10 = *(int *)(this + 0x124) * 2;
                    if (iVar10 < 0xb) {
                      iVar10 = 10;
                    }
                    // try { // try from 00566000 to 00666027 has its CatchHandler @ 00566154
                    FastVector<>::Resize(this_02,iVar10);
                    iVar10 = *(int *)this_02;
                  }
                  *(CollisionShapeComponent **)(*(long *)(this + 0x128) + (long)iVar10 * 8) =
                       pCVar24;
                  *(int *)(this + 0x120) = iVar10 + 1;
                  pCVar24[0x1c0] = (CollisionShapeComponent)0x1;
                }
              }
            }
                    // try { // try from 00566028 to 00666127 has its CatchHandler @ 00565df0
            plVar12 = plVar12 + 1;
          } while (plVar12 != plVar20);
          plVar21 = *(long **)(this + 0x348);
          plVar12 = *(long **)(this + 0x340);
          for (plVar20 = plVar12; plVar21 != plVar20; plVar20 = plVar20 + 1) {
            plVar14 = (long *)*plVar20;
            if ((plVar14 != (long *)0x0) &&
               (iVar10 = (int)plVar14[1] + -1, *(int *)(plVar14 + 1) = iVar10, iVar10 == 0)) {
              (**(code **)(*plVar14 + 8))();
            }
          }
        }
        iVar10 = *(int *)(this + 0x120);
        *(long **)(this + 0x348) = plVar12;
        if (0 < iVar10) {
          uVar7 = *(uint *)(this + 0x310);
          lVar19 = 0;
          do {
            pCVar24 = *(CollisionShapeComponent **)(*(long *)(this + 0x128) + lVar19 * 8);
            if (pCVar24[0x178] != (CollisionShapeComponent)0x0) {
              iVar11 = SceneGrid::GetObjectsInBounds
                                 ((SceneGrid *)this_01,(Rectangle *)(pCVar24 + 0x168),
                                  (void ***)&local_b8);
              iVar10 = iVar11 + -1;
              if (0 < iVar11) {
                iVar11 = 0;
                do {
                  iVar3 = iVar10;
                  if ((uVar7 & 1) != 0) {
                    iVar3 = iVar11;
                  }
                  this_06 = *(CollisionShapeComponent **)
                             (CONCAT44(local_b8._4_4_,(undefined4)local_b8) + (long)iVar3 * 8);
                    // catch() { ... } // from try @ 00565f18 with catch @ 00566104
                  if (((*(SceneObject **)(this_06 + 0x28) != (SceneObject *)0x0) &&
                      ((((pCVar24 < this_06 || (this_06[0x1c0] == (CollisionShapeComponent)0x0)) &&
                        (this_06[0x178] != (CollisionShapeComponent)0x0)) &&
                       ((uVar13 = SceneObject::isHidden(*(SceneObject **)(this_06 + 0x28)),
                        (uVar13 & 1) == 0 || (this[10] != (Scene)0x0)))))) &&
                     (*(long *)(pCVar24 + 0x28) != *(long *)(this_06 + 0x28))) {
                    // try { // try from 00566128 to 006661a3 has its CatchHandler @ 005661a8
                    this_03 = (Rectangle *)(pCVar24 + 0x168);
                    this_05 = pCVar24;
                    if (*(int *)(pCVar24 + 0x70) == 3) {
                      pCVar4 = this_06;
                      if (*(int *)(this_06 + 0x70) != 3) {
                        pCVar4 = pCVar24;
                        this_05 = this_06;
                      }
                      this_03 = (Rectangle *)(this_05 + 0x168);
                      this_06 = pCVar4;
                    }
                    // catch() { ... } // from try @ 00565fbc with catch @ 00566154
                    // catch() { ... } // from try @ 00566000 with catch @ 00566154
                    uVar13 = Rectangle::IntersectsWithRect(this_03,(Rectangle *)(this_06 + 0x168));
                    if ((uVar13 & 1) != 0) {
                    // catch() { ... } // from try @ 00565fdc with catch @ 0056615c
                      this_04 = (CollisionShape *)CollisionShapeComponent::collisionShape(this_05);
                      pCVar15 = (CollisionShape *)CollisionShapeComponent::collisionShape(this_06);
                      uVar13 = CollisionShape::CollidesWithShape
                                         (this_04,pCVar15,param_1,(CollisionInfo *)&uStack_a0);
                      if ((uVar13 & 1) != 0) {
                    // try { // try from 005661a4 to 0066627f has its CatchHandler @ 00565df0
                        if ((*(long *)(*(long *)(this_05 + 0x28) + 0x30) !=
                             *(long *)(this_06 + 0x28)) &&
                           (*(long *)(*(long *)(this_06 + 0x28) + 0x30) != *(long *)(this_05 + 0x28)
                           )) {
                          local_b0 = (SceneObject *)this_05;
                          pCStack_a8 = this_06;
                    // catch() { ... } // from try @ 00566128 with catch @ 005661a8
                    // catch() { ... } // from try @ 00565eb0 with catch @ 005661ac
                    // catch() { ... } // from try @ 00565e9c with catch @ 005661b4
                    // catch() { ... } // from try @ 00565ec4 with catch @ 005661b8
                    // catch() { ... } // from try @ 00565f60 with catch @ 005661b8
                          local_7c = CollisionPairSet::RegisterCollision
                                               ((CollisionPairSet *)(this + 0x130),this_05,this_06);
                          local_7c = local_7c & 1;
                          SceneObject::HandleMessage(*(SceneObject **)(this_05 + 0x28),7,&local_b0);
                          uVar9 = local_98;
                          uStack_a0 = *(undefined8 *)(*(SceneObject **)(this_06 + 0x28) + 0x70);
                          local_88 = CONCAT44(-(float)((ulong)local_88 >> 0x20),-(float)local_88);
                          local_98 = uStack_90;
                          uStack_90 = uVar9;
                          local_b0 = (SceneObject *)this_06;
                          pCStack_a8 = this_05;
                          SceneObject::HandleMessage(*(SceneObject **)(this_06 + 0x28),7,&local_b0);
                          this_05[0x88] = (CollisionShapeComponent)0x1;
                          this_06[0x88] = (CollisionShapeComponent)0x1;
                        }
                      }
                    }
                  }
                  iVar10 = iVar10 + -1;
                  iVar11 = iVar11 + 1;
                } while (iVar10 != -1);
              }
              iVar10 = *(int *)this_02;
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 < iVar10);
        }
        if ((0.001 < param_1) && (*(int *)(this + 0x20) < 1)) {
          CollisionPairSet::Purge((CollisionPairSet *)(this + 0x130));
        }
        ComponentManager::Purge((ComponentManager *)(this + 0x180));
        if (*(long *)(lVar8 + 0x28) == local_78) {
          return;
        }
                    // WARNING: Subroutine does not return
        __stack_chk_fail();
      }
      pSVar25 = *(SceneObject **)(pSVar23 + 0x10);
      if (pSVar25[0xe8] != (SceneObject)0x0) {
        pcVar16 = *(code **)(*(long *)this + 0x30);
                    // try { // try from 00565db4 to 00665dbb has its CatchHandler @ 00565dc0
        if (pSVar25 != (SceneObject *)0x0) {
                    // try { // try from 00565dbc to 00665def has its CatchHandler @ 005656f4
                    // catch() { ... } // from try @ 00565db4 with catch @ 00565dc0
                    // catch() { ... } // from try @ 00565bf4 with catch @ 00565dc4
                    // catch() { ... } // from try @ 00565c74 with catch @ 00565dc4
          *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
        }
        local_b0 = pSVar25;
                    // catch() { ... } // from try @ 005657ec with catch @ 00565dd0
        (*pcVar16)(this,&local_b0,0);
        goto LAB_00565dd8;
      }
      if (*(int *)(pSVar25 + 0xec) != *(int *)(this + 0x310)) break;
      pSVar23 = *(Scene **)pSVar23;
    }
    SceneObject::HandleMessage(pSVar25,6,(void *)0x0);
    pSVar25[0xf0] = (SceneObject)0x0;
    if (*(long *)(*(long *)(pSVar25 + 0x50) + -0x18) == 0) {
      pcVar16 = *(code **)(*(long *)this + 0x30);
                    // try { // try from 00565eb0 to 00665ec3 has its CatchHandler @ 005661ac
      *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
      local_b0 = pSVar25;
                    // try { // try from 00565ec4 to 00665edf has its CatchHandler @ 005661b8
      (*pcVar16)(this,&local_b0,0);
LAB_00565dd8:
                    // catch() { ... } // from try @ 00565728 with catch @ 00565ddc
      if ((local_b0 != (SceneObject *)0x0) &&
         (iVar10 = *(int *)(local_b0 + 8), *(int *)(local_b0 + 8) = iVar10 + -1, iVar10 + -1 == 0))
      {
                    // try { // try from 00565df0 to 00665e9b has its CatchHandler @ 00565df0
                    // catch() { ... } // from try @ 00565df0 with catch @ 00565df0
                    // catch() { ... } // from try @ 00566028 with catch @ 00565df0
                    // catch() { ... } // from try @ 005661a4 with catch @ 00565df0
        (**(code **)(*(long *)local_b0 + 8))();
      }
    }
    else if (pSVar25[0xe8] != (SceneObject)0x0) {
      pcVar16 = *(code **)(*(long *)this + 0x30);
      *(int *)(pSVar25 + 8) = *(int *)(pSVar25 + 8) + 1;
      local_b0 = pSVar25;
      (*pcVar16)(this,&local_b0,0);
      goto LAB_00565dd8;
    }
    pSVar22 = *(Scene **)pSVar23;
    FUN_0062a9c8(pSVar23);
    plVar12 = *(long **)(pSVar23 + 0x10);
    if ((plVar12 != (long *)0x0) &&
       (iVar10 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar10, iVar10 == 0)) {
                    // try { // try from 00565e9c to 00665eaf has its CatchHandler @ 005661b4
      (**(code **)(*plVar12 + 8))();
    }
                    // catch() { ... } // from try @ 00565c44 with catch @ 00565d90
    operator_delete(pSVar23);
    pSVar23 = pSVar22;
  } while( true );
}



// Caver::Scene::IsObjectVisible(Caver::SceneObject*)



// Caver::Scene::IsObjectVisible(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:479566-479598 (impl)
// address: 0x002eaa31
uint __thiscall Caver::Scene::IsObjectVisible(Scene *this,SceneObject *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  Scene *pSVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_1 + 0xf8);
  if (lVar3 == 0) {
    local_38 = *(undefined8 *)(this + 0x32c);
    local_30 = *(undefined4 *)(this + 0x334);
    pSVar4 = this + 0x338;
  }
  else {
    local_38 = *(undefined8 *)(lVar3 + 0x38);
    local_30 = *(undefined4 *)(lVar3 + 0x40);
    pSVar4 = (Scene *)(lVar3 + 0x44);
  }
  local_2c = *(undefined4 *)pSVar4;
  uVar2 = Rectangle::IntersectsWithRect((Rectangle *)(param_1 + 0xa4),(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Scene::DrawGroundMeshes(Caver::RenderingContext*, Caver::Matrix4 const&, bool)
// source: libswordigo_v1.4.12.so.c:479604-479683 (impl)
// address: 0x002eaaa1
void __thiscall
Caver::Scene::DrawGroundMeshes(Scene *this,RenderingContext *param_1,Matrix4 *param_2,bool param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  GroundMeshComponent *this_00;
  long lVar4;
  Scene *pSVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 00566370 with catch @ 005664a0
  plVar3 = (long *)ComponentManager::ComponentCollectionForInterface
                             ((ComponentManager *)(this + 0x1e0),
                              (long)GroundMeshComponent::Interface);
  plVar1 = (long *)plVar3[1];
  for (plVar7 = (long *)*plVar3; (plVar1 != plVar7 && (*(long *)(*plVar7 + 0x28) == 0));
      plVar7 = plVar7 + 1) {
  }
  if (plVar1 != plVar7) {
    auVar9 = NEON_fmov(0x3f800000,4);
    plVar6 = plVar1;
    do {
      this_00 = (GroundMeshComponent *)*plVar7;
                    // catch() { ... } // from try @ 0056635c with catch @ 00566504
      if ((this_00[0xc0] != (GroundMeshComponent)0x0) == param_3) {
        lVar4 = *(long *)(*(long *)(this_00 + 0x28) + 0xf8);
        if (lVar4 == 0) {
          local_78 = *(undefined8 *)(this + 0x32c);
          local_70 = *(undefined4 *)(this + 0x334);
          pSVar5 = this + 0x338;
        }
        else {
          local_78 = *(undefined8 *)(lVar4 + 0x38);
          local_70 = *(undefined4 *)(lVar4 + 0x40);
          pSVar5 = (Scene *)(lVar4 + 0x44);
        }
        local_6c = *(undefined4 *)pSVar5;
        uVar8 = auVar9._0_8_;
        uVar10 = auVar9._8_8_;
        if (this[0x3f0] != (Scene)0x0) {
          uVar8 = *(undefined8 *)(this + 0x3f4);
          uVar10 = *(undefined8 *)(this + 0x3fc);
        }
        *(undefined8 *)(this_00 + 0xcc) = uVar10;
        *(undefined8 *)(this_00 + 0xc4) = uVar8;
        GroundMeshComponent::Draw(this_00,param_1,(Rectangle *)&local_78,param_2);
        plVar6 = (long *)plVar3[1];
      }
      do {
                    // try { // try from 00566570 to 006665e3 has its CatchHandler @ 00566570
                    // catch() { ... } // from try @ 00566570 with catch @ 00566570
                    // catch() { ... } // from try @ 00566604 with catch @ 00566570
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar6) break;
      } while (*(long *)(*plVar7 + 0x28) == 0);
    } while (plVar1 != plVar7);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Scene::DrawModels(Caver::RenderingContext*, Caver::Matrix4 const&, bool, bool)



// Caver::Scene::DrawModels(Caver::RenderingContext*, Caver::Matrix4 const&, bool, bool)
// source: libswordigo_v1.4.12.so.c:479684-479777 (impl)
// address: 0x002eab9d
void __thiscall
Caver::Scene::DrawModels
          (Scene *this,RenderingContext *param_1,Matrix4 *param_2,bool param_3,bool param_4)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  Scene *pSVar7;
  ModelComponent *this_00;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  long local_78;
  
                    // try { // try from 005665e4 to 006665f7 has its CatchHandler @ 00566738
                    // try { // try from 005665f8 to 00666603 has its CatchHandler @ 005666c8
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00566604 to 0066673b has its CatchHandler @ 00566570
  plVar4 = (long *)ComponentManager::ComponentCollectionForInterface
                             ((ComponentManager *)(this + 0x1e0),(long)ModelComponent::Interface);
  plVar1 = (long *)plVar4[1];
  for (plVar8 = (long *)*plVar4; (plVar1 != plVar8 && (*(long *)(*plVar8 + 0x28) == 0));
      plVar8 = plVar8 + 1) {
  }
  if (plVar1 != plVar8) {
    auVar10 = NEON_fmov(0x3f800000,4);
    plVar5 = plVar1;
    do {
      this_00 = (ModelComponent *)*plVar8;
      if (((this_00[0x9c] != (ModelComponent)0x0) == param_4) &&
         (((!param_3 || (0.01 <= *(float *)(this_00 + 0x98))) ||
          (this_00[0x135] != (ModelComponent)0x0)))) {
        lVar6 = *(long *)(*(long *)(this_00 + 0x28) + 0xf8);
        if (lVar6 == 0) {
          local_88 = *(undefined8 *)(this + 0x32c);
          local_80 = *(undefined4 *)(this + 0x334);
          pSVar7 = this + 0x338;
        }
        else {
          local_88 = *(undefined8 *)(lVar6 + 0x38);
                    // catch() { ... } // from try @ 005665f8 with catch @ 005666c8
          local_80 = *(undefined4 *)(lVar6 + 0x40);
          pSVar7 = (Scene *)(lVar6 + 0x44);
        }
        local_7c = *(undefined4 *)pSVar7;
        bVar3 = Rectangle::IntersectsWithRect
                          ((Rectangle *)(*(long *)(this_00 + 0x28) + 0xa4),(Rectangle *)&local_88);
        this_00[0x13e] = (ModelComponent)(bVar3 & 1);
        if ((bVar3 & 1) != 0) {
          uVar9 = auVar10._0_8_;
          uVar11 = auVar10._8_8_;
          if (this[0x3f0] != (Scene)0x0) {
            uVar9 = *(undefined8 *)(this + 0x3f4);
            uVar11 = *(undefined8 *)(this + 0x3fc);
          }
                    // catch() { ... } // from try @ 005665e4 with catch @ 00566738
          *(undefined8 *)(this_00 + 0xb8) = uVar11;
          *(undefined8 *)(this_00 + 0xb0) = uVar9;
                    // try { // try from 0056673c to 006667c3 has its CatchHandler @ 0056673c
                    // catch() { ... } // from try @ 0056673c with catch @ 0056673c
                    // catch() { ... } // from try @ 005667e4 with catch @ 0056673c
                    // catch() { ... } // from try @ 005669b4 with catch @ 0056673c
                    // catch() { ... } // from try @ 00566a7c with catch @ 0056673c
                    // catch() { ... } // from try @ 00566c54 with catch @ 0056673c
          ModelComponent::Draw(this_00,param_1,param_2,param_3);
        }
        plVar5 = (long *)plVar4[1];
      }
      do {
        plVar8 = plVar8 + 1;
        if (plVar8 == plVar5) break;
      } while (*(long *)(*plVar8 + 0x28) == 0);
    } while (plVar1 != plVar8);
  }
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Scene::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)



// Caver::Scene::Draw(Caver::RenderingContext*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:479778-480785 (impl)
// address: 0x002eacf1
void __thiscall Caver::Scene::Draw(Scene *this,RenderingContext *param_1,Matrix4 *param_2)

{
  ComponentManager *this_00;
  LightOverlay *this_01;
  Scene *pSVar1;
  Color *this_02;
  FastVector *pFVar2;
  SceneGrid *this_03;
  long *plVar3;
  long lVar4;
  Texture *pTVar5;
  byte bVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  Matrix4 *pMVar10;
  WaterMeshComponent *this_04;
  Matrix4 *this_05;
  ulong uVar11;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  FloatColor *extraout_x1_03;
  FloatColor *pFVar12;
  long lVar13;
  long lVar14;
  Scene *pSVar15;
  float *pfVar16;
  int iVar17;
  Scene *pSVar18;
  long *plVar19;
  SpriteComponent *this_06;
  MagicExplosionComponent *this_07;
  long *plVar20;
  WeaponTrailComponent *this_08;
  ParticleEmitterComponent *this_09;
  ShadowComponent *this_10;
  Texture *pTVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  float local_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  float local_1c0;
  undefined8 local_1b8;
  float local_1b0;
  undefined4 local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_194;
  void **local_190;
  long *local_188;
  int local_180 [2];
  PointLight *local_178;
  FastVector<> aFStack_170 [16];
  undefined8 local_160;
  void **local_120;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined4 local_f4;
  float local_f0;
  undefined8 local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  
                    // try { // try from 005667c4 to 006667d7 has its CatchHandler @ 00566cdc
                    // try { // try from 005667d8 to 006667e3 has its CatchHandler @ 00566c68
  lVar4 = tpidr_el0;
  lVar13 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005667e4 to 006668c3 has its CatchHandler @ 0056673c
  C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x240) + 0x6c),(float *)&local_e0);
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_e0);
  lVar14 = *(long *)(this + 0x240);
  local_b0 = *(undefined8 *)(lVar14 + 0x5c);
  uStack_a8 = *(undefined8 *)(lVar14 + 100);
  local_c0 = *(undefined8 *)(lVar14 + 0x4c);
  uStack_b8 = *(undefined8 *)(lVar14 + 0x54);
  local_d0 = *(undefined8 *)(lVar14 + 0x3c);
  uStack_c8 = *(undefined8 *)(lVar14 + 0x44);
  local_e0 = *(undefined8 *)(lVar14 + 0x2c);
  uStack_d8 = *(undefined8 *)(lVar14 + 0x34);
  RenderingContext::SetCullFaceEnabled(param_1,true);
  RenderingContext::SetDepthTestEnabled(param_1,true);
  RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_e0);
  if (*(int *)(this + 0x250) < 0) {
    glGetIntegerv(0xd31,this + 0x250);
  }
  PointLightManager::PointLightManager((PointLightManager *)local_180);
  this_00 = (ComponentManager *)(this + 0x1e0);
  local_188 = (long *)0x0;
  auVar31 = ComponentManager::ComponentCollectionForInterface
                      (this_00,(long)LightComponent::Interface);
  pFVar12 = auVar31._8_8_;
  plVar9 = auVar31._0_8_;
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
  if (plVar3 != plVar20) {
                    // try { // try from 005668c4 to 006668cb has its CatchHandler @ 00566ae0
    auVar31 = NEON_fmov(0x3f800000,4);
    do {
      lVar14 = *plVar20;
                    // try { // try from 005668e0 to 006668ef has its CatchHandler @ 00566b1c
      if (*(int *)(lVar14 + 0x70) == 3) {
        fVar22 = *(float *)(*(long *)(lVar14 + 0x28) + 0x78);
        uVar29 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x70);
        Vector2::Vector2((Vector2 *)&local_190,(Vector3 *)(lVar14 + 0xa0));
        local_120 = local_190;
                    // try { // try from 00566940 to 00666943 has its CatchHandler @ 00566ad0
        Vector2::Rotate((Vector2 *)&local_120,*(float *)(*(long *)(lVar14 + 0x28) + 0x80));
        local_120 = (void **)CONCAT44((float)((ulong)uVar29 >> 0x20) +
                                      (float)((ulong)local_120 >> 0x20),
                                      (float)uVar29 + SUB84(local_120,0));
        fStack_118 = fVar22 + *(float *)(lVar14 + 0xa8);
        uVar29 = *(undefined8 *)(lVar14 + 0x78);
        uStack_10c = *(undefined8 *)(lVar14 + 0x80);
        fStack_114 = (float)uVar29;
        uStack_110 = (undefined4)((ulong)uVar29 >> 0x20);
                    // try { // try from 00566964 to 0066696f has its CatchHandler @ 00566a94
        local_f4 = *(undefined4 *)(lVar14 + 0x74);
        local_f0 = *(float *)(lVar14 + 0x9c) * *(float *)(*(long *)(lVar14 + 0x28) + 0x8c);
        local_ec = *(undefined8 *)(lVar14 + 0x94);
                    // try { // try from 0056698c to 006669b3 has its CatchHandler @ 00566b14
        local_104 = auVar31._0_8_;
        uStack_fc = auVar31._8_8_;
        PointLightManager::AddLight((PointLightManager *)local_180,(PointLight *)&local_120);
        pFVar12 = extraout_x1_00;
      }
      else if (*(int *)(lVar14 + 0x70) == 4) {
        *(undefined4 *)(this + 0x278) = *(undefined4 *)(lVar14 + 0x74);
        Color::FromFloatColor((Color *)(lVar14 + 0x78),pFVar12);
        *(undefined4 *)(this + 0x27c) = local_194;
        pFVar12 = extraout_x1;
                    // try { // try from 00566910 to 0066691b has its CatchHandler @ 00566a9c
      }
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
                    // try { // try from 005669b4 to 00666a73 has its CatchHandler @ 0056673c
      } while (*(long *)(*plVar20 + 0x28) == 0);
    } while (plVar3 != plVar20);
  }
  this_01 = (LightOverlay *)(this + 600);
  LightOverlay::SetFrame(this_01,*(Rectangle **)(this + 0x240));
  LightOverlay::SetPointLights(this_01,local_178,local_180[0]);
  LightOverlay::UpdateWithCamera(this_01,*(Camera **)(this + 0x240));
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)LightComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
  if (plVar3 == plVar20) {
    bVar6 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    bVar6 = 0;
    auVar31 = NEON_fmov(0x3f800000,4);
    do {
      plVar19 = (long *)*plVar20;
      if ((int)plVar19[0xe] == 1) {
        if (*(int *)param_1 == 0) {
          fVar22 = *(float *)((long)plVar19 + 0x74);
          fVar27 = *(float *)(this + 0x308);
          fVar26 = 1.0 / (fVar22 + fVar27);
          fVar23 = fVar22 + fVar27 * 0.5;
          local_1a8 = CONCAT44(((float)((ulong)plVar19[0xf] >> 0x20) * fVar22 +
                               (float)((ulong)*(undefined8 *)(this + 0x2f8) >> 0x20) * fVar27) *
                               fVar26 * fVar23,
                               ((float)plVar19[0xf] * fVar22 +
                               (float)*(undefined8 *)(this + 0x2f8) * fVar27) * fVar26 * fVar23);
          uStack_1a0 = CONCAT44(((float)((ulong)plVar19[0x10] >> 0x20) * fVar22 +
                                (float)((ulong)*(undefined8 *)(this + 0x300) >> 0x20) * fVar27) *
                                fVar26 * fVar23,
                                ((float)plVar19[0x10] * fVar22 +
                                (float)*(undefined8 *)(this + 0x300) * fVar27) * fVar26 * fVar23);
          glLightModelfv(0xb53,&local_1a8);
        }
LAB_00566bdc:
        bVar6 = 1;
      }
      else if ((int)plVar19[0xe] == 2) {
        *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
                    // try { // try from 00566a74 to 00666a7b has its CatchHandler @ 00566a80
                    // try { // try from 00566a7c to 00666abf has its CatchHandler @ 0056673c
        plVar7 = plVar19;
                    // catch() { ... } // from try @ 00566a74 with catch @ 00566a80
        if ((local_188 != (long *)0x0) &&
           (iVar17 = (int)local_188[1] + -1, *(int *)(local_188 + 1) = iVar17, iVar17 == 0)) {
          lVar14 = *local_188;
                    // catch() { ... } // from try @ 00566964 with catch @ 00566a94
          local_188 = plVar19;
          (**(code **)(lVar14 + 8))();
          plVar7 = local_188;
        }
        local_188 = plVar7;
                    // catch() { ... } // from try @ 00566910 with catch @ 00566a9c
        if (*(int *)param_1 == 0) {
          fVar22 = *(float *)((long)plVar19 + 0x74);
          lVar14 = plVar19[0xf];
          lVar28 = plVar19[0x10];
          uVar29 = *(undefined8 *)(this + 0x2f8);
          uVar30 = *(undefined8 *)(this + 0x300);
          fVar23 = *(float *)(this + 0x308);
          iVar17 = iVar8 + 0x4000;
                    // try { // try from 00566ac0 to 00666ac7 has its CatchHandler @ 00566acc
          glEnable(iVar17);
                    // catch() { ... } // from try @ 00566ac0 with catch @ 00566acc
                    // catch() { ... } // from try @ 00566940 with catch @ 00566ad0
          LightComponent::Direction();
                    // catch() { ... } // from try @ 005668c4 with catch @ 00566ae0
          local_1ac = 0;
          local_1b8 = CONCAT44(-(float)((ulong)local_1c8 >> 0x20),-(float)local_1c8);
          local_1b0 = -local_1c0;
          glLightfv(iVar17,0x1203,&local_1b8);
                    // try { // try from 00566b04 to 00666b0b has its CatchHandler @ 00566b10
                    // catch() { ... } // from try @ 00566b04 with catch @ 00566b10
                    // catch() { ... } // from try @ 0056698c with catch @ 00566b14
                    // catch() { ... } // from try @ 005668e0 with catch @ 00566b1c
          fVar26 = 1.0 / (fVar22 + fVar23);
          fVar27 = fVar22 + fVar23 * 0.5;
          local_1d8 = CONCAT44(((float)((ulong)lVar14 >> 0x20) * fVar22 +
                               (float)((ulong)uVar29 >> 0x20) * fVar23) * fVar26 * fVar27,
                               ((float)lVar14 * fVar22 + (float)uVar29 * fVar23) * fVar26 * fVar27);
                    // try { // try from 00566b40 to 00666b4b has its CatchHandler @ 00566c28
          uStack_1d0 = CONCAT44(((float)((ulong)lVar28 >> 0x20) * fVar22 +
                                (float)((ulong)uVar30 >> 0x20) * fVar23) * fVar26 * fVar27,
                                ((float)lVar28 * fVar22 + (float)uVar30 * fVar23) * fVar26 * fVar27)
          ;
          glLightfv(iVar17,0x1201,&local_1d8);
          local_1f0 = auVar31._0_8_;
          uStack_1e8 = auVar31._8_8_;
          glLightfv(iVar17,0x1202,&local_1f0);
        }
                    // try { // try from 00566b70 to 00666c23 has its CatchHandler @ 00566c5c
        iVar8 = iVar8 + 1;
        goto LAB_00566bdc;
      }
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
    } while (plVar3 != plVar20);
  }
  RenderingContext::SetBlendingEnabled(param_1,false);
                    // catch() { ... } // from try @ 00566b40 with catch @ 00566c28
  RenderingContext::SetLightingEnabled(param_1,true);
  RenderingContext::UseProgram(param_1,1);
                    // try { // try from 00566c4c to 00666c53 has its CatchHandler @ 00566c58
  DrawGroundMeshes(this,param_1,(Matrix4 *)&local_e0,false);
                    // try { // try from 00566c54 to 00666cdf has its CatchHandler @ 0056673c
                    // catch() { ... } // from try @ 00566c4c with catch @ 00566c58
                    // catch() { ... } // from try @ 00566b70 with catch @ 00566c5c
                    // catch() { ... } // from try @ 005667d8 with catch @ 00566c68
  DrawModels(this,param_1,(Matrix4 *)&local_e0,false,false);
  RenderingContext::SetBlendingEnabled(param_1,true);
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::SetDepthWriteEnabled(param_1,false);
  DrawGroundMeshes(this,param_1,(Matrix4 *)&local_e0,true);
  DrawModels(this,param_1,(Matrix4 *)&local_e0,false,true);
  RenderingContext::SetDepthWriteEnabled(param_1,true);
  RenderingContext::SetLightingEnabled(param_1,false);
  RenderingContext::SetBlendingEnabled(param_1,true);
                    // catch() { ... } // from try @ 005667c4 with catch @ 00566cdc
                    // catch() { ... } // from try @ 00566d2c with catch @ 00566ce0
                    // catch() { ... } // from try @ 00566f14 with catch @ 00566ce0
                    // catch() { ... } // from try @ 005670e8 with catch @ 00566ce0
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::UseProgram(param_1,1);
  pMVar10 = (Matrix4 *)
            ComponentManager::ComponentCollectionForInterface
                      (this_00,(long)WaterMeshComponent::Interface);
  plVar3 = *(long **)(pMVar10 + 8);
                    // try { // try from 00566d18 to 00666d2b has its CatchHandler @ 005671b4
  for (plVar20 = *(long **)pMVar10; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
  pSVar18 = this + 0x32c;
                    // try { // try from 00566d2c to 00666d8f has its CatchHandler @ 00566ce0
  pSVar1 = this + 0x338;
  this_02 = (Color *)(this + 0x3f4);
  this_05 = pMVar10;
  if (plVar3 != plVar20) {
    auVar31 = NEON_fmov(0x3f800000,4);
    do {
      this_04 = (WaterMeshComponent *)*plVar20;
      lVar14 = *(long *)(*(long *)(this_04 + 0x28) + 0xf8);
      if (lVar14 == 0) {
        local_120 = *(void ***)pSVar18;
        fStack_118 = *(float *)(this + 0x334);
        pSVar15 = pSVar1;
      }
      else {
        local_120 = *(void ***)(lVar14 + 0x38);
        fStack_118 = *(float *)(lVar14 + 0x40);
        pSVar15 = (Scene *)(lVar14 + 0x44);
      }
      fStack_114 = *(float *)pSVar15;
                    // try { // try from 00566d90 to 00666da3 has its CatchHandler @ 005670f8
      uVar29 = auVar31._0_8_;
      uVar30 = auVar31._8_8_;
      if (this[0x3f0] != (Scene)0x0) {
        uVar29 = *(undefined8 *)this_02;
        uVar30 = *(undefined8 *)(this + 0x3fc);
      }
      *(undefined8 *)(this_04 + 0xd8) = uVar30;
      *(undefined8 *)(this_04 + 0xd0) = uVar29;
                    // try { // try from 00566da4 to 00666db7 has its CatchHandler @ 005670f0
      this_05 = (Matrix4 *)
                WaterMeshComponent::Draw
                          (this_04,param_1,(Rectangle *)&local_120,(Matrix4 *)&local_e0);
                    // try { // try from 00566db8 to 00666dd3 has its CatchHandler @ 005670fc
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == *(long **)(pMVar10 + 8)) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
    } while (plVar3 != plVar20);
  }
  if ((local_188 != (long *)0x0) && (param_1[0x60] != (RenderingContext)0x0)) {
    RenderingContext::SetBlendingEnabled(param_1,false);
    RenderingContext::UseProgram(param_1,0);
                    // try { // try from 00566e0c to 00666e33 has its CatchHandler @ 00567048
    glClearStencil(0);
    glClear(0x400);
    glEnable(0xb90);
    glStencilFunc(0x207,0,0xffffffff);
    RenderingContext::SetDepthTestEnabled(param_1,true);
    glColorMask(0,0,0,0);
                    // try { // try from 00566e54 to 00666e7b has its CatchHandler @ 005670fc
    RenderingContext::SetDepthWriteEnabled(param_1,false);
    glCullFace(0x405);
    glStencilOp(0x1e00,0x1e00,0x1e02);
    plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                               (this_00,(long)ShadowVolumeComponent::Interface);
    plVar3 = (long *)plVar9[1];
    for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
        plVar20 = plVar20 + 1) {
                    // try { // try from 00566ea8 to 00666eaf has its CatchHandler @ 00567098
    }
LAB_00566ef0:
    if (plVar3 != plVar20) {
      ShadowVolumeComponent::Draw
                ((ShadowVolumeComponent *)*plVar20,param_1,(intrusive_ptr *)&local_188,
                 (Matrix4 *)&local_e0);
                    // try { // try from 00566ec8 to 00666ecf has its CatchHandler @ 005670a0
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
      goto LAB_00566ef0;
    }
    glCullFace(0x404);
    glStencilOp(0x1e00,0x1e00,0x1e03);
                    // try { // try from 00566f14 to 0066706b has its CatchHandler @ 00566ce0
    plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                               (this_00,(long)ShadowVolumeComponent::Interface);
    plVar3 = (long *)plVar9[1];
    for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
        plVar20 = plVar20 + 1) {
    }
LAB_00566f88:
    if (plVar3 != plVar20) {
      ShadowVolumeComponent::Draw
                ((ShadowVolumeComponent *)*plVar20,param_1,(intrusive_ptr *)&local_188,
                 (Matrix4 *)&local_e0);
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
      goto LAB_00566f88;
    }
    glCullFace(0x405);
    glColorMask(1,1,1,1);
    glStencilFunc(0x201,0,0xffffffff);
    glStencilOp(0x1e00,0x1e00,0x1e00);
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetDefaultBlendFunc(param_1);
    RenderingContext::UseProgram(param_1,0);
    local_120 = (void **)CONCAT44(local_120._4_4_,0x50000000);
    RenderingContext::SetColor(param_1,(Color *)&local_120);
    plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                               (this_00,(long)ShadowVolumeComponent::Interface);
    plVar3 = (long *)plVar9[1];
    for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
        plVar20 = plVar20 + 1) {
    }
LAB_00567078:
    if (plVar3 != plVar20) {
                    // catch() { ... } // from try @ 00566e0c with catch @ 00567048
      ShadowVolumeComponent::Draw
                ((ShadowVolumeComponent *)*plVar20,param_1,(intrusive_ptr *)&local_188,
                 (Matrix4 *)&local_e0);
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
      goto LAB_00567078;
    }
    RenderingContext::SetDepthWriteEnabled(param_1,true);
    glBlendFunc(1,0x303);
                    // catch() { ... } // from try @ 00566ea8 with catch @ 00567098
                    // catch() { ... } // from try @ 00566eec with catch @ 00567098
    glDepthFunc(0x201);
                    // catch() { ... } // from try @ 00566ec8 with catch @ 005670a0
    glStencilFunc(0x207,0,0xffffffff);
    this_05 = (Matrix4 *)glDisable(0xb90);
  }
  pfVar16 = *(float **)(this + 0x240);
  Matrix4::Ortho(this_05,*pfVar16,pfVar16[1] + pfVar16[3],*pfVar16 + pfVar16[2],pfVar16[1],-1.0,1.0)
  ;
                    // try { // try from 005670e8 to 006671bf has its CatchHandler @ 00566ce0
  C_Matrix4Mul((float *)param_2,(float *)&local_160,(float *)&local_120);
                    // catch() { ... } // from try @ 0056706c with catch @ 005670ec
                    // catch() { ... } // from try @ 00566da4 with catch @ 005670f0
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_120);
                    // catch() { ... } // from try @ 00566d90 with catch @ 005670f8
                    // catch() { ... } // from try @ 00566db8 with catch @ 005670fc
                    // catch() { ... } // from try @ 00566e54 with catch @ 005670fc
  RenderingContext::SetIdentityMatrix(param_1);
  RenderingContext::SetDepthTestEnabled(param_1,false);
  LightOverlay::Draw(this_01,param_1);
  if (*(int *)param_1 == 0) {
    local_200 = 0;
    uStack_1f8 = 0;
    glLightModelfv(0xb53,&local_200);
  }
  if ((bool)(bVar6 & 0 < iVar8)) {
    iVar17 = 0;
    do {
      if (*(int *)param_1 == 0) {
        glDisable(iVar17 + 0x4000);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar8);
  }
  C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x240) + 0x6c),(float *)&local_120);
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_120);
  RenderingContext::SetCullFaceEnabled(param_1,true);
  RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_e0);
  RenderingContext::SetLightingEnabled(param_1,false);
  RenderingContext::UseProgram(param_1,1);
                    // catch() { ... } // from try @ 00566d18 with catch @ 005671b4
  RenderingContext::SetDepthTestEnabled(param_1,true);
  glDepthFunc(0x202);
                    // try { // try from 005671c8 to 0066723b has its CatchHandler @ 005671c8
                    // catch() { ... } // from try @ 005671c8 with catch @ 005671c8
                    // catch() { ... } // from try @ 0056725c with catch @ 005671c8
                    // catch() { ... } // from try @ 00567428 with catch @ 005671c8
                    // catch() { ... } // from try @ 005674ec with catch @ 005671c8
                    // catch() { ... } // from try @ 005676c4 with catch @ 005671c8
  RenderingContext::SetBlendingEnabled(param_1,true);
  RenderingContext::SetDefaultBlendFunc(param_1);
  DrawModels(this,param_1,(Matrix4 *)&local_e0,true,false);
  glBlendFunc(1,0x303);
  glDepthFunc(0x201);
  pMVar10 = (Matrix4 *)RenderingContext::SetLightingEnabled(param_1,false);
  fVar22 = 1.0;
  Matrix4::Ortho(pMVar10,-*(float *)(*(long *)(this + 0x240) + 0xf0),1.0,
                 *(float *)(*(long *)(this + 0x240) + 0xf0),-1.0,-1.0,1.0);
                    // try { // try from 0056723c to 0066724f has its CatchHandler @ 0056774c
  C_Matrix4Mul((float *)param_2,(float *)&local_160,(float *)&local_120);
                    // try { // try from 00567250 to 0066725b has its CatchHandler @ 005676d8
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_120);
                    // try { // try from 0056725c to 0066733b has its CatchHandler @ 005671c8
  RenderingContext::SetIdentityMatrix(param_1);
  RenderingContext::SetDepthTestEnabled(param_1,true);
  RenderingContext::SetBlendingEnabled(param_1,false);
  RenderingContext::UseProgram(param_1,1);
  if (this[0x3f0] == (Scene)0x0) {
    local_120 = (void **)CONCAT44(local_120._4_4_,0xffffffff);
  }
  else {
    Color::FromFloatColor(this_02,extraout_x1_01);
  }
  RenderingContext::SetColor(param_1,(Color *)&local_120);
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)BackgroundComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
LAB_0056732c:
  if (plVar3 != plVar20) {
    (**(code **)(*(long *)*plVar20 + 0x108))((long *)*plVar20,param_1,*(undefined8 *)(this + 0x240))
    ;
    do {
      plVar20 = plVar20 + 1;
      if (plVar20 == (long *)plVar9[1]) break;
    } while (*(long *)(*plVar20 + 0x28) == 0);
    goto LAB_0056732c;
  }
                    // try { // try from 0056733c to 00667343 has its CatchHandler @ 00567550
  C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x240) + 0x6c),(float *)&local_120);
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_120);
                    // try { // try from 00567358 to 00667363 has its CatchHandler @ 0056758c
  RenderingContext::SetCullFaceEnabled(param_1,false);
  RenderingContext::SetDepthTestEnabled(param_1,true);
  RenderingContext::SetDepthWriteEnabled(param_1,false);
  RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 00567384 to 0066738f has its CatchHandler @ 0056750c
  RenderingContext::SetDefaultBlendFunc(param_1);
  RenderingContext::UseProgram(param_1,3);
  *(undefined4 *)(this + 0x3e0) = 0;
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)ShadowComponent::Interface);
  plVar3 = (long *)plVar9[1];
                    // try { // try from 005673b4 to 006673b7 has its CatchHandler @ 00567540
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
  pFVar2 = (FastVector *)(this + 0x3e0);
  this_03 = (SceneGrid *)(this + 0x3a0);
  pTVar5 = (Texture *)0x0;
                    // try { // try from 005673d8 to 006673e3 has its CatchHandler @ 00567504
joined_r0x005673e8:
  if (plVar3 != plVar20) {
    this_10 = (ShadowComponent *)*plVar20;
    pTVar21 = pTVar5;
    if (*(long *)(this_10 + 0x70) != 0) {
      lVar14 = *(long *)(*(long *)(this_10 + 0x28) + 0xf8);
                    // try { // try from 00567400 to 00667427 has its CatchHandler @ 00567584
      if (lVar14 == 0) {
        local_120 = *(void ***)pSVar18;
                    // try { // try from 00567428 to 006674e3 has its CatchHandler @ 005671c8
        fStack_118 = *(float *)(this + 0x334);
        pSVar15 = pSVar1;
      }
      else {
        local_120 = *(void ***)(lVar14 + 0x38);
        fStack_118 = *(float *)(lVar14 + 0x40);
        pSVar15 = (Scene *)(lVar14 + 0x44);
      }
      fStack_114 = *(float *)pSVar15;
      uVar11 = Rectangle::IntersectsWithRect
                         ((Rectangle *)(*(long *)(this_10 + 0x28) + 0xa4),(Rectangle *)&local_120);
      if ((uVar11 & 1) != 0) {
        ShadowComponent::UpdateShadowBounds(this_10);
        local_120 = *(void ***)(this_10 + 0xac);
        fStack_118 = (float)*(undefined8 *)(this_10 + 0xb4);
        fStack_114 = (float)((ulong)*(undefined8 *)(this_10 + 0xb4) >> 0x20);
        iVar8 = SceneGrid::GetObjectsInBounds(this_03,(Rectangle *)&local_120,(void ***)&local_160);
        ShadowComponent::CreateShadowWithShapes
                  (this_10,(CollisionShapeComponent **)CONCAT44(local_160._4_4_,(float)local_160),
                   iVar8,pFVar2);
        pTVar21 = *(Texture **)(this_10 + 0xd8);
        if (pTVar21 != (Texture *)0x0) {
          *(int *)(pTVar21 + 8) = *(int *)(pTVar21 + 8) + 2;
        }
        if ((pTVar5 != (Texture *)0x0) &&
           (iVar8 = *(int *)(pTVar5 + 8), *(int *)(pTVar5 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
          (**(code **)(*(long *)pTVar5 + 8))(pTVar5);
        }
        if ((pTVar21 != (Texture *)0x0) &&
           (iVar8 = *(int *)(pTVar21 + 8), *(int *)(pTVar21 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
          (**(code **)(*(long *)pTVar21 + 8))(pTVar21);
        }
      }
    }
                    // try { // try from 005674e4 to 006674eb has its CatchHandler @ 005674f0
    do {
      plVar20 = plVar20 + 1;
      pTVar5 = pTVar21;
                    // try { // try from 005674ec to 0066752f has its CatchHandler @ 005671c8
      if (plVar20 == (long *)plVar9[1]) break;
                    // catch() { ... } // from try @ 005674e4 with catch @ 005674f0
    } while (*(long *)(*plVar20 + 0x28) == 0);
    goto joined_r0x005673e8;
  }
  if (0 < *(int *)pFVar2) {
    RenderingContext::SetMatrix(param_1,(Matrix4 *)&local_e0);
                    // try { // try from 00567530 to 00667537 has its CatchHandler @ 0056753c
    RenderingContext::BindTexture(param_1,pTVar5);
                    // catch() { ... } // from try @ 00567530 with catch @ 0056753c
                    // catch() { ... } // from try @ 005673b4 with catch @ 00567540
    RenderingContext::SetVertexAttribPointer
              (param_1,0x8074,3,0x1406,0x18,*(undefined8 *)(this + 1000));
                    // catch() { ... } // from try @ 0056733c with catch @ 00567550
    RenderingContext::SetVertexAttribPointer
              (param_1,0x8078,2,0x1406,0x18,*(long *)(this + 1000) + 0xc);
                    // try { // try from 00567574 to 0066757b has its CatchHandler @ 00567580
                    // catch() { ... } // from try @ 00567574 with catch @ 00567580
                    // catch() { ... } // from try @ 00567400 with catch @ 00567584
                    // catch() { ... } // from try @ 00567358 with catch @ 0056758c
    RenderingContext::SetVertexAttribPointer
              (param_1,0x8076,4,0x1401,0x18,*(long *)(this + 1000) + 0x14);
    RenderingContext::DrawArrays(param_1,4,0,*(int *)pFVar2);
  }
                    // try { // try from 005675b0 to 006675bb has its CatchHandler @ 00567698
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)WeaponTrailComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
                    // try { // try from 005675e0 to 00667693 has its CatchHandler @ 005676cc
  if (plVar3 != plVar20) {
    uVar29 = NEON_fmov(0x3f800000,4);
    do {
      this_08 = (WeaponTrailComponent *)*plVar20;
      plVar19 = *(long **)(this_08 + 0x80);
      if (plVar19 == (long *)0x0) {
        RenderingContext::UseProgram(param_1,2);
        pFVar12 = extraout_x1_03;
      }
      else {
        if ((int)plVar19[1] == 0) {
          (**(code **)(*plVar19 + 8))();
        }
        RenderingContext::UseProgram(param_1,3);
        pFVar12 = extraout_x1_02;
      }
      uVar30 = uVar29;
      uVar25 = uVar29;
      if (this[0x3f0] != (Scene)0x0) {
        uVar25 = *(undefined8 *)this_02;
        uVar30 = *(undefined8 *)(this + 0x3fc);
      }
      *(undefined8 *)(this_08 + 200) = uVar30;
      *(undefined8 *)(this_08 + 0xc0) = uVar25;
      local_120 = (void **)CONCAT44((float)((ulong)*(undefined8 *)(this_08 + 0xb0) >> 0x20) *
                                    (float)((ulong)uVar25 >> 0x20),
                                    (float)*(undefined8 *)(this_08 + 0xb0) * (float)uVar25);
      fStack_118 = (float)*(undefined8 *)(this_08 + 0xb8) * (float)uVar30;
      fStack_114 = (float)((ulong)*(undefined8 *)(this_08 + 0xb8) >> 0x20) *
                   (float)((ulong)uVar30 >> 0x20);
      Color::FromFloatColor((Color *)&local_120,pFVar12);
      *(float *)(this_08 + 0x78) = (float)local_160;
      WeaponTrailComponent::Draw(this_08,param_1,(Matrix4 *)&local_e0);
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
                    // catch() { ... } // from try @ 005675b0 with catch @ 00567698
      } while (*(long *)(*plVar20 + 0x28) == 0);
    } while (plVar3 != plVar20);
  }
  RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 005676bc to 006676c3 has its CatchHandler @ 005676c8
  RenderingContext::SetDefaultBlendFunc(param_1);
                    // try { // try from 005676c4 to 0066774f has its CatchHandler @ 005671c8
                    // catch() { ... } // from try @ 005676bc with catch @ 005676c8
                    // catch() { ... } // from try @ 005675e0 with catch @ 005676cc
  RenderingContext::UseProgram(param_1,2);
                    // catch() { ... } // from try @ 00567250 with catch @ 005676d8
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)GlowComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
joined_r0x0056770c:
  if (plVar3 != plVar20) {
    plVar19 = (long *)*plVar20;
    lVar14 = *(long *)(plVar19[5] + 0xf8);
    if (lVar14 == 0) {
                    // catch() { ... } // from try @ 0056723c with catch @ 0056774c
                    // catch() { ... } // from try @ 00567808 with catch @ 00567750
                    // catch() { ... } // from try @ 00567a08 with catch @ 00567750
                    // catch() { ... } // from try @ 00567b94 with catch @ 00567750
      local_120 = *(void ***)pSVar18;
      fStack_118 = *(float *)(this + 0x334);
      pSVar15 = pSVar1;
    }
    else {
      local_120 = *(void ***)(lVar14 + 0x38);
      fStack_118 = *(float *)(lVar14 + 0x40);
      pSVar15 = (Scene *)(lVar14 + 0x44);
    }
    fStack_114 = *(float *)pSVar15;
    uVar11 = Rectangle::IntersectsWithRect((Rectangle *)(plVar19[5] + 0xa4),(Rectangle *)&local_120)
    ;
    if ((uVar11 & 1) != 0) {
      uVar11 = (**(code **)(*plVar19 + 0x108))(plVar19);
      if ((uVar11 & 1) == 0) {
        RenderingContext::UseProgram(param_1,2);
      }
      else {
        RenderingContext::UseProgram(param_1,3);
      }
      fVar24 = 1.0;
      fVar23 = fVar22;
      fVar26 = fVar22;
      fVar27 = fVar22;
      if (this[0x3f0] != (Scene)0x0) {
        fVar23 = *(float *)(this + 0x3f4);
        fVar27 = *(float *)(this + 0x3f8);
        fVar26 = *(float *)(this + 0x3fc);
        fVar24 = *(float *)(this + 0x400);
      }
                    // try { // try from 005677f8 to 00667807 has its CatchHandler @ 00567c70
                    // try { // try from 00567808 to 0066787b has its CatchHandler @ 00567750
      if ((((0.001 <= ABS(fVar23 - *(float *)((long)plVar19 + 0x74))) ||
           (0.001 <= ABS(fVar27 - *(float *)(plVar19 + 0xf)))) ||
          (0.001 <= ABS(fVar26 - *(float *)((long)plVar19 + 0x7c)))) ||
         (0.001 <= ABS(fVar24 - *(float *)(plVar19 + 0x10)))) {
        *(float *)((long)plVar19 + 0x74) = fVar23;
        *(float *)(plVar19 + 0xf) = fVar27;
        *(float *)((long)plVar19 + 0x7c) = fVar26;
        *(float *)(plVar19 + 0x10) = fVar24;
        *(undefined1 *)(plVar19 + 0xe) = 1;
      }
      local_120 = (void **)0x3f80000000000000;
      fStack_118 = 0.0;
      (**(code **)(*plVar19 + 0x110))
                (plVar19,param_1,&local_e0,*(long *)(this + 0x240) + 0x10,&local_120);
    }
    do {
      plVar20 = plVar20 + 1;
      if (plVar20 == (long *)plVar9[1]) break;
    } while (*(long *)(*plVar20 + 0x28) == 0);
    goto joined_r0x0056770c;
  }
                    // try { // try from 00567890 to 006678a3 has its CatchHandler @ 00567b9c
  RenderingContext::SetBlendingEnabled(param_1,true);
  RenderingContext::SetDefaultBlendFunc(param_1);
                    // try { // try from 005678a4 to 006678bf has its CatchHandler @ 00567ba8
  RenderingContext::UseProgram(param_1,3);
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)ParticleEmitterComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
  if (plVar3 != plVar20) {
    auVar31 = NEON_fmov(0x3f800000,4);
                    // try { // try from 005678f8 to 0066791f has its CatchHandler @ 00567af4
    do {
      this_09 = (ParticleEmitterComponent *)*plVar20;
      lVar14 = *(long *)(*(long *)(this_09 + 0x28) + 0xf8);
      if (lVar14 == 0) {
        local_120 = *(void ***)pSVar18;
        fStack_118 = *(float *)(this + 0x334);
        pSVar15 = pSVar1;
      }
      else {
        local_120 = *(void ***)(lVar14 + 0x38);
        fStack_118 = *(float *)(lVar14 + 0x40);
        pSVar15 = (Scene *)(lVar14 + 0x44);
      }
      fStack_114 = *(float *)pSVar15;
                    // try { // try from 00567940 to 00667967 has its CatchHandler @ 00567ba8
      uVar11 = Rectangle::IntersectsWithRect
                         ((Rectangle *)(*(long *)(this_09 + 0x28) + 0xa4),(Rectangle *)&local_120);
      if ((uVar11 & 1) != 0) {
        uVar29 = auVar31._0_8_;
        uVar30 = auVar31._8_8_;
        if (this[0x3f0] != (Scene)0x0) {
          uVar29 = *(undefined8 *)this_02;
          uVar30 = *(undefined8 *)(this + 0x3fc);
        }
        *(undefined8 *)(this_09 + 0x180) = uVar30;
        *(undefined8 *)(this_09 + 0x178) = uVar29;
        local_120 = (void **)0x3f80000000000000;
        fStack_118 = 0.0;
        ParticleEmitterComponent::Draw
                  (this_09,param_1,(Matrix4 *)&local_e0,(Vector3 *)(*(long *)(this + 0x240) + 0x10),
                   (Vector3 *)&local_120);
      }
      do {
        plVar20 = plVar20 + 1;
                    // try { // try from 0056799c to 006679a3 has its CatchHandler @ 00567b44
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
                    // try { // try from 005679bc to 006679c3 has its CatchHandler @ 00567b4c
    } while (plVar3 != plVar20);
  }
  RenderingContext::UseProgram(param_1,1);
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)SpriteComponent::Interface);
  plVar3 = (long *)plVar9[1];
                    // try { // try from 005679e0 to 00667a07 has its CatchHandler @ 00567b44
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
LAB_00567a9c:
  if (plVar3 != plVar20) {
    this_06 = (SpriteComponent *)*plVar20;
    lVar14 = *(long *)(this_06 + 0x28);
    lVar28 = *(long *)(lVar14 + 0xf8);
    if (lVar28 == 0) {
      local_120 = *(void ***)pSVar18;
      fStack_118 = *(float *)(this + 0x334);
      pSVar15 = pSVar1;
    }
    else {
      local_120 = *(void ***)(lVar28 + 0x38);
      fStack_118 = *(float *)(lVar28 + 0x40);
      pSVar15 = (Scene *)(lVar28 + 0x44);
    }
    fStack_114 = *(float *)pSVar15;
    uVar11 = Rectangle::IntersectsWithRect((Rectangle *)(lVar14 + 0xa4),(Rectangle *)&local_120);
    if ((uVar11 & 1) != 0) {
      SpriteComponent::Draw(this_06,param_1,(Matrix4 *)&local_e0);
    }
    do {
      plVar20 = plVar20 + 1;
      if (plVar20 == (long *)plVar9[1]) break;
    } while (*(long *)(*plVar20 + 0x28) == 0);
    goto LAB_00567a9c;
  }
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)HealthComponent::Interface);
  plVar3 = (long *)plVar9[1];
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
  }
LAB_00567b18:
                    // try { // try from 00567b18 to 00667b93 has its CatchHandler @ 00567b98
  if (plVar3 != plVar20) {
    HealthComponent::Draw((HealthComponent *)*plVar20,param_1,(Matrix4 *)&local_e0);
                    // catch() { ... } // from try @ 005678f8 with catch @ 00567af4
    do {
      plVar20 = plVar20 + 1;
      if (plVar20 == (long *)plVar9[1]) break;
    } while (*(long *)(*plVar20 + 0x28) == 0);
    goto LAB_00567b18;
  }
  plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                             (this_00,(long)MagicExplosionComponent::Interface);
  plVar3 = (long *)plVar9[1];
                    // catch() { ... } // from try @ 0056799c with catch @ 00567b44
                    // catch() { ... } // from try @ 005679e0 with catch @ 00567b44
  for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
      plVar20 = plVar20 + 1) {
                    // catch() { ... } // from try @ 005679bc with catch @ 00567b4c
  }
  if (plVar3 != plVar20) {
    fVar22 = 1.0;
    do {
      this_07 = (MagicExplosionComponent *)*plVar20;
      fVar24 = 1.0;
      fVar23 = fVar22;
      fVar26 = fVar22;
      fVar27 = fVar22;
      if (this[0x3f0] != (Scene)0x0) {
        fVar23 = *(float *)(this + 0x3f4);
        fVar26 = *(float *)(this + 0x3f8);
        fVar27 = *(float *)(this + 0x3fc);
                    // try { // try from 00567b94 to 00667c7b has its CatchHandler @ 00567750
        fVar24 = *(float *)(this + 0x400);
      }
                    // catch() { ... } // from try @ 00567b18 with catch @ 00567b98
                    // catch() { ... } // from try @ 00567890 with catch @ 00567b9c
                    // catch() { ... } // from try @ 0056787c with catch @ 00567ba4
                    // catch() { ... } // from try @ 005678a4 with catch @ 00567ba8
                    // catch() { ... } // from try @ 00567940 with catch @ 00567ba8
      if ((((0.001 <= ABS(fVar23 - *(float *)(this_07 + 0xc0))) ||
           (0.001 <= ABS(fVar26 - *(float *)(this_07 + 0xc4)))) ||
          (0.001 <= ABS(fVar27 - *(float *)(this_07 + 200)))) ||
         (0.001 <= ABS(fVar24 - *(float *)(this_07 + 0xcc)))) {
        *(float *)(this_07 + 0xc0) = fVar23;
        *(float *)(this_07 + 0xc4) = fVar26;
        *(float *)(this_07 + 200) = fVar27;
        *(float *)(this_07 + 0xcc) = fVar24;
        MagicExplosionComponent::UpdateStarPolygonColor();
      }
      MagicExplosionComponent::Draw(this_07,param_1,(Matrix4 *)&local_e0);
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
      } while (*(long *)(*plVar20 + 0x28) == 0);
    } while (plVar3 != plVar20);
  }
  RenderingContext::SetDepthWriteEnabled(param_1,true);
  RenderingContext::SetDepthTestEnabled(param_1,false);
  if (this[0x358] != (Scene)0x0) {
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetDefaultBlendFunc(param_1);
                    // catch() { ... } // from try @ 005677f8 with catch @ 00567c70
    RenderingContext::UseProgram(param_1,0);
                    // try { // try from 00567c84 to 00667d0b has its CatchHandler @ 00567c84
                    // catch(type#1 @ 00000000) { ... } // from try @ 00567c84 with catch @ 00567c84
                    // catch(type#1 @ 00000000) { ... } // from try @ 00567d10 with catch @ 00567c84
                    // catch(type#1 @ 00000000) { ... } // from try @ 00567df4 with catch @ 00567c84
    iVar8 = SceneGrid::GetObjectsInBounds(this_03,(Rectangle *)(this + 0x314),&local_120);
    if (0 < iVar8) {
      lVar14 = 0;
      do {
        plVar20 = local_120[lVar14];
        if (((char)plVar20[0x2f] != '\0') && ((char)plVar20[0x11] == '\0')) {
          local_160._0_4_ = -NAN;
          RenderingContext::SetColor(param_1,(Color *)&local_160);
          (**(code **)(*plVar20 + 0x110))(plVar20,param_1,&local_e0);
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < iVar8);
      if (0 < iVar8) {
        lVar14 = 0;
        do {
          plVar20 = local_120[lVar14];
                    // try { // try from 00567d0c to 00667d0f has its CatchHandler @ 00567da8
                    // try { // try from 00567d10 to 00667dcb has its CatchHandler @ 00567c84
          if (((char)plVar20[0x2f] != '\0') && ((char)plVar20[0x11] != '\0')) {
            local_160._0_4_ = -1.7014636e+38;
            RenderingContext::SetColor(param_1,(Color *)&local_160);
            (**(code **)(*plVar20 + 0x110))(plVar20,param_1,&local_e0);
            *(undefined1 *)(plVar20 + 0x11) = 0;
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < iVar8);
      }
    }
    RenderingContext::SetMatrix(param_1,(Matrix4 *)(*(long *)(this + 0x240) + 0x2c));
    for (pSVar18 = *(Scene **)(this + 0x110); this + 0x110 != pSVar18; pSVar18 = *(Scene **)pSVar18)
    {
      local_160._0_4_ = 1.6852366e+22;
      RenderingContext::DrawRect
                (param_1,(Rectangle *)(*(long *)(pSVar18 + 0x10) + 0xa4),(Color *)&local_160,0.0);
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00567d0c with catch @ 00567da8
    local_160._0_4_ = -3.0400062e+38;
    RenderingContext::SetColor(param_1,(Color *)&local_160);
                    // try { // try from 00567dcc to 00667df3 has its CatchHandler @ 00567dfc
    SceneGrid::Draw(this_03,param_1,(Matrix4 *)(*(long *)(this + 0x240) + 0x2c));
  }
  RenderingContext::SetBlendingEnabled(param_1,true);
  pMVar10 = (Matrix4 *)RenderingContext::SetDefaultBlendFunc(param_1);
  pfVar16 = *(float **)(this + 0x240);
  local_210 = *pfVar16;
  fStack_20c = pfVar16[1];
                    // try { // try from 00567df4 to 00667dff has its CatchHandler @ 00567c84
  local_208 = pfVar16[2];
  fStack_204 = pfVar16[3];
                    // catch(type#1 @ 00000000) { ... } // from try @ 00567dcc with catch @ 00567dfc
                    // catch() { ... } // from try @ 00567f28 with catch @ 00567e18
                    // catch() { ... } // from try @ 00567ff0 with catch @ 00567e18
  Matrix4::Ortho(pMVar10,local_210,fStack_20c + fStack_204,local_210 + local_208,fStack_20c,-1.0,1.0
                );
  C_Matrix4Mul((float *)param_2,(float *)&local_160,(float *)&local_120);
  RenderingContext::SetProjectionMatrix(param_1,(Matrix4 *)&local_120);
  if (this[0x404] == (Scene)0x0) {
    plVar9 = (long *)ComponentManager::ComponentCollectionForInterface
                               (this_00,(long)OverlayComponent::Interface);
    plVar3 = (long *)plVar9[1];
                    // try { // try from 00567e70 to 00667e97 has its CatchHandler @ 00567f54
    for (plVar20 = (long *)*plVar9; (plVar3 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
        plVar20 = plVar20 + 1) {
    }
LAB_00567ec8:
    if (plVar3 != plVar20) {
      (**(code **)(*(long *)*plVar20 + 0x108))
                ((long *)*plVar20,param_1,*(undefined8 *)(this + 0x240),&local_210);
      do {
        plVar20 = plVar20 + 1;
        if (plVar20 == (long *)plVar9[1]) break;
                    // try { // try from 00567eb8 to 00667edf has its CatchHandler @ 00567f44
      } while (*(long *)(*plVar20 + 0x28) == 0);
      goto LAB_00567ec8;
    }
  }
  if ((pTVar5 != (Texture *)0x0) &&
     (iVar8 = *(int *)(pTVar5 + 8), *(int *)(pTVar5 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
    (**(code **)(*(long *)pTVar5 + 8))();
  }
                    // try { // try from 00567f00 to 00667f27 has its CatchHandler @ 00567f3c
  if ((local_188 != (long *)0x0) &&
     (iVar8 = (int)local_188[1] + -1, *(int *)(local_188 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_188 + 8))();
  }
  FastVector<>::~FastVector(aFStack_170);
                    // try { // try from 00567f28 to 00667f77 has its CatchHandler @ 00567e18
  if (local_178 != (PointLight *)0x0) {
    operator_delete__(local_178);
  }
                    // catch() { ... } // from try @ 00567f00 with catch @ 00567f3c
  if (*(long *)(lVar4 + 0x28) == lVar13) {
                    // catch() { ... } // from try @ 00567eb8 with catch @ 00567f44
                    // catch() { ... } // from try @ 00567e70 with catch @ 00567f54
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Scene::ObjectIdentifierChanged(std::string const&, std::string const&)



// Caver::Scene::ObjectIdentifierChanged(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:480786-480859 (impl)
void __thiscall Caver::Scene::ObjectIdentifierChanged(Scene *this,string *param_1,string *param_2)

{
  map<> *this_00;
  int iVar1;
  undefined8 *puVar2;
  Scene *pSVar3;
  Scene *pSVar4;
  long *plVar5;
  long *plVar6;
  Scene *pSVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  this_00 = (map<> *)(this + 0xb0);
  puVar2 = (undefined8 *)std::map<>::operator[](this_00,param_1);
                    // catch() { ... } // from try @ 005681ac with catch @ 0056820c
  plVar8 = (long *)*puVar2;
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  auVar9 = std::_Rb_tree<>::equal_range((_Rb_tree<> *)this_00,param_1);
  pSVar7 = auVar9._8_8_;
  pSVar3 = auVar9._0_8_;
                    // try { // try from 0056822c to 00668253 has its CatchHandler @ 0056825c
  if ((this + 0xb8 == pSVar7) && (*(Scene **)(this + 200) == pSVar3)) {
                    // try { // try from 00568254 to 0066825f has its CatchHandler @ 00568140
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this_00,*(_Rb_tree_node **)(this + 0xc0));
    *(undefined8 *)(this + 0xc0) = 0;
    *(Scene **)(this + 200) = pSVar7;
                    // catch() { ... } // from try @ 0056822c with catch @ 0056825c
    *(Scene **)(this + 0xd0) = pSVar7;
    *(undefined8 *)(this + 0xd8) = 0;
                    // try { // try from 00568260 to 006682af has its CatchHandler @ 00568260
                    // catch() { ... } // from try @ 00568260 with catch @ 00568260
                    // catch() { ... } // from try @ 00568300 with catch @ 00568260
  }
  else {
    while (pSVar3 != pSVar7) {
      pSVar4 = (Scene *)FUN_0064c6a0(pSVar3);
      std::_Rb_tree<>::_M_erase_aux((_Rb_tree<> *)this_00,pSVar3);
      pSVar3 = pSVar4;
    }
  }
  plVar5 = (long *)std::map<>::operator[](this_00,param_2);
  if (plVar8 != (long *)0x0) {
                    // try { // try from 005682b0 to 006682d3 has its CatchHandler @ 005682d4
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  plVar6 = (long *)*plVar5;
  *plVar5 = (long)plVar8;
  if ((plVar6 != (long *)0x0) &&
     (iVar1 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 005682b0 with catch @ 005682d4
    (**(code **)(*plVar6 + 8))();
  }
  if ((plVar8 != (long *)0x0) &&
     (iVar1 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar1, iVar1 == 0)) {
                    // catch() { ... } // from try @ 005682f8 with catch @ 0056831c
                    // WARNING: Could not recover jumptable at 0x00568320. Too many branches
                    // WARNING: Treating indirect jump as call
                    // catch() { ... } // from try @ 00568354 with catch @ 00568320
    (**(code **)(*plVar8 + 8))(plVar8);
    return;
  }
                    // try { // try from 005682f8 to 006682ff has its CatchHandler @ 0056831c
                    // try { // try from 00568300 to 0066831f has its CatchHandler @ 00568260
  return;
}



// Caver::Scene::GroupWithIdentifier(std::string const&, bool)



// Caver::Scene::GroupWithIdentifier(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:480860-480915 (impl)
void Caver::Scene::GroupWithIdentifier(string *param_1,bool param_2)

{
  int iVar1;
  string *psVar2;
  SceneObjectGroup *this;
  long *plVar3;
  long *plVar4;
  string *psVar5;
  uint in_w2;
  long *in_x8;
  long lVar6;
  
                    // catch() { ... } // from try @ 00568350 with catch @ 00568364
  psVar5 = (string *)(ulong)param_2;
                    // catch() { ... } // from try @ 0056839c with catch @ 00568368
  psVar2 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0xe0),psVar5);
                    // try { // try from 00568398 to 0066839b has its CatchHandler @ 005683ac
                    // try { // try from 0056839c to 006683af has its CatchHandler @ 00568368
  if (param_1 + 0xe8 == psVar2) {
    if ((in_w2 & 1) == 0) {
      *in_x8 = 0;
    }
    else {
      this = operator_new(0x50);
      SceneObjectGroup::SceneObjectGroup(this);
      iVar1 = *(int *)(this + 8);
      *in_x8 = (long)this;
      *(int *)(this + 8) = iVar1 + 1;
      SceneObjectGroup::SetIdentifier(this,psVar5);
      plVar3 = (long *)std::map<>::operator[]((map<> *)(param_1 + 0xe0),psVar5);
                    // try { // try from 00568404 to 00668407 has its CatchHandler @ 005684a4
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
      plVar4 = (long *)*plVar3;
      *plVar3 = (long)this;
      if ((plVar4 != (long *)0x0) &&
         (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar4 + 8))();
      }
    }
  }
  else {
    lVar6 = *(long *)(psVar2 + 0x28);
    *in_x8 = lVar6;
    if (lVar6 != 0) {
                    // catch() { ... } // from try @ 00568398 with catch @ 005683ac
                    // catch() { ... } // from try @ 005684cc with catch @ 005683b0
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005686e4)


// Caver::Scene::RemoveGroup(boost::intrusive_ptr<Caver::SceneObjectGroup> const&)
// source: libswordigo_v1.4.12.so.c:481088-481167 (impl)
// address: 0x002ec209
void __thiscall Caver::Scene::RemoveGroup(Scene *this,intrusive_ptr *param_1)

{
  _Rb_tree<> *this_00;
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Scene *pSVar5;
  Scene *pSVar6;
  Scene *pSVar7;
  int *piVar8;
  undefined1 auVar9 [16];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005688b4 to 006688b7 has its CatchHandler @ 005688d0
                    // try { // try from 005688b8 to 006688d3 has its CatchHandler @ 00568884
  if (*(SceneObjectGroup **)param_1 != (SceneObjectGroup *)0x0) {
    SceneObjectGroup::SetScene(*(SceneObjectGroup **)param_1,(Scene *)0x0);
                    // catch() { ... } // from try @ 005688b4 with catch @ 005688d0
    SceneObjectGroup::RemoveAllObjects(*(SceneObjectGroup **)param_1);
                    // catch() { ... } // from try @ 00568908 with catch @ 005688d4
    FUN_0066a528(local_58,*(long *)param_1 + 0x20);
    this_00 = (_Rb_tree<> *)(this + 0xe0);
    auVar9 = std::_Rb_tree<>::equal_range(this_00,(string *)local_58);
    pSVar7 = auVar9._8_8_;
    pSVar5 = auVar9._0_8_;
                    // try { // try from 00568904 to 00668907 has its CatchHandler @ 00568918
                    // try { // try from 00568908 to 0066891b has its CatchHandler @ 005688d4
    if ((this + 0xe8 == pSVar7) && (*(Scene **)(this + 0xf8) == pSVar5)) {
                    // catch() { ... } // from try @ 00568904 with catch @ 00568918
                    // catch() { ... } // from try @ 00568950 with catch @ 0056891c
      std::_Rb_tree<>::_M_erase(this_00,*(_Rb_tree_node **)(this + 0xf0));
      *(undefined8 *)(this + 0xf0) = 0;
      *(Scene **)(this + 0xf8) = pSVar7;
      *(Scene **)(this + 0x100) = pSVar7;
      *(undefined8 *)(this + 0x108) = 0;
    }
    else {
      while (pSVar5 != pSVar7) {
        pSVar6 = (Scene *)FUN_0064c6a0(pSVar5);
                    // try { // try from 0056894c to 0066894f has its CatchHandler @ 0056896c
        std::_Rb_tree<>::_M_erase_aux(this_00,pSVar5);
                    // try { // try from 00568950 to 0066896f has its CatchHandler @ 0056891c
        pSVar5 = pSVar6;
      }
    }
                    // catch() { ... } // from try @ 0056894c with catch @ 0056896c
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 005689e4 with catch @ 00568994
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005689e0 to 006689e3 has its CatchHandler @ 00568a24
  __stack_chk_fail();
}



// Caver::Scene::GroupIdentifierChanged(std::string const&, std::string const&)



// Caver::Scene::GroupIdentifierChanged(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:481168-481223 (impl)
void __thiscall Caver::Scene::GroupIdentifierChanged(Scene *this,string *param_1,string *param_2)

{
  map<> *this_00;
  int iVar1;
  undefined8 *puVar2;
  Scene *pSVar3;
  Scene *pSVar4;
  long *plVar5;
  long *plVar6;
  Scene *pSVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  this_00 = (map<> *)(this + 0xe0);
  puVar2 = (undefined8 *)std::map<>::operator[](this_00,param_1);
  plVar8 = (long *)*puVar2;
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  auVar9 = std::_Rb_tree<>::equal_range((_Rb_tree<> *)this_00,param_1);
  pSVar7 = auVar9._8_8_;
  pSVar3 = auVar9._0_8_;
  if ((this + 0xe8 == pSVar7) && (*(Scene **)(this + 0xf8) == pSVar3)) {
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this_00,*(_Rb_tree_node **)(this + 0xf0));
    *(undefined8 *)(this + 0xf0) = 0;
    *(Scene **)(this + 0xf8) = pSVar7;
    *(Scene **)(this + 0x100) = pSVar7;
    *(undefined8 *)(this + 0x108) = 0;
  }
  else {
    while (pSVar3 != pSVar7) {
      pSVar4 = (Scene *)FUN_0064c6a0(pSVar3);
      std::_Rb_tree<>::_M_erase_aux((_Rb_tree<> *)this_00,pSVar3);
      pSVar3 = pSVar4;
    }
  }
  plVar5 = (long *)std::map<>::operator[](this_00,param_2);
  if (plVar8 != (long *)0x0) {
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  plVar6 = (long *)*plVar5;
  *plVar5 = (long)plVar8;
  if ((plVar6 != (long *)0x0) &&
     (iVar1 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar6 + 8))();
  }
  if ((plVar8 != (long *)0x0) &&
     (iVar1 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00568b94. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar8 + 8))(plVar8);
    return;
  }
  return;
}


// Caver::Scene::SetPaused(bool)
// source: libswordigo_v1.4.12.so.c:481466-481482 (impl)
// address: 0x002ec5eb
void __thiscall Caver::Scene::SetPaused(Scene *this,bool param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1) {
    iVar1 = 1;
  }
                    // try { // try from 00568fec to 00669023 has its CatchHandler @ 00569130
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + iVar1;
  return;
}



// WARNING: Removing unreachable block (ram,0x00569150)


