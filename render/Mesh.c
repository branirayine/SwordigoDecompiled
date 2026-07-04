// Caver::Mesh::Mesh()
// source: libswordigo_v1.4.12.so.c:178033-178103 (impl)
void __thiscall Caver::Mesh::Mesh(Mesh *this)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  auVar5 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  uVar6 = auVar5._8_8_;
  *(undefined8 *)(this + 0xa8) = uVar6;
  uVar4 = auVar5._0_8_;
  *(undefined8 *)(this + 0xa0) = uVar4;
  *(undefined8 *)(this + 0xb8) = uVar6;
  *(undefined8 *)(this + 0xb0) = uVar4;
  *(undefined8 *)(this + 200) = uVar6;
  *(undefined8 *)(this + 0xc0) = uVar4;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined1 **)(this + 0xe0) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  puVar2 = operator_new(0x28);
  puVar2[3] = 0;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007c4ae8;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 **)(this + 0xf0) = puVar2;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::Mesh::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232169-232228 (impl)
// address: 0x0024ac89
void __thiscall Caver::Proto::Mesh::InitAsDefaultInstance(Mesh *this)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = MeshData::default_instance_;
  if (MeshData::default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
    lVar2 = MeshData::default_instance_;
    *(long *)(this + 0x18) = MeshData::default_instance_;
    if (lVar2 != 0) goto LAB_003faf94;
    protobuf_AddDesc_Scene_2eproto();
    lVar2 = MeshData::default_instance_;
    *(long *)(this + 0x20) = MeshData::default_instance_;
    if (lVar2 == 0) {
      protobuf_AddDesc_Scene_2eproto();
      lVar2 = MeshData::default_instance_;
      *(long *)(this + 0x28) = MeshData::default_instance_;
      if (lVar2 == 0) {
        protobuf_AddDesc_Scene_2eproto();
        lVar2 = MeshData::default_instance_;
        *(long *)(this + 0x68) = MeshData::default_instance_;
        if (lVar2 == 0) {
          protobuf_AddDesc_Scene_2eproto();
          lVar2 = MeshData::default_instance_;
          *(long *)(this + 0x70) = MeshData::default_instance_;
          if (lVar2 == 0) {
            protobuf_AddDesc_Scene_2eproto();
            lVar2 = MeshData::default_instance_;
          }
        }
        else {
          *(long *)(this + 0x70) = lVar2;
        }
        goto LAB_003faf9c;
      }
    }
    else {
      *(long *)(this + 0x28) = lVar2;
    }
  }
  else {
    *(long *)(this + 0x18) = MeshData::default_instance_;
LAB_003faf94:
    *(long *)(this + 0x20) = lVar2;
    *(long *)(this + 0x28) = lVar2;
  }
  *(long *)(this + 0x68) = lVar2;
  *(long *)(this + 0x70) = lVar2;
LAB_003faf9c:
  *(long *)(this + 0x78) = lVar2;
  if (MeshMaterial::default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  *(long *)(this + 0x80) = MeshMaterial::default_instance_;
  uVar1 = Box::default_instance();
  *(undefined8 *)(this + 0x88) = uVar1;
  return;
}


// Caver::Proto::Mesh::Mesh()
// source: libswordigo_v1.4.12.so.c:295007-295028 (impl)
// address: 0x00270a09
void __thiscall Caver::Proto::Mesh::Mesh(Mesh *this)

{
  *(undefined8 *)(this + 0x28) = 0;
  *(Mesh **)(this + 0x30) = this + 0x48;
  *(undefined4 *)(this + 0x40) = 4;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__Mesh_007c9d38;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 **)(this + 0x98) = &_default_index_data_;
  *(undefined8 **)(this + 0x90) = &_default_vertex_data_;
  return;
}


// Caver::Proto::Mesh::SharedCtor()
// source: libswordigo_v1.4.12.so.c:295034-295057 (impl)
// address: 0x00270a5d
void __thiscall Caver::Proto::Mesh::SharedCtor(Mesh *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
                    // try { // try from 00439144 to 0053918f has its CatchHandler @ 00439474
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 **)(this + 0x98) = &_default_index_data_;
  *(undefined8 **)(this + 0x90) = &_default_vertex_data_;
  return;
}



// Caver::Proto::Mesh::Mesh(Caver::Proto::Mesh const&)



// Caver::Proto::Mesh::Mesh(Caver::Proto::Mesh const&)
// source: libswordigo_v1.4.12.so.c:295058-295087 (impl)
// address: 0x00270a95
void __thiscall Caver::Proto::Mesh::Mesh(Mesh *this,Mesh *param_1)

{
  *(undefined4 *)(this + 0x40) = 4;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
                    // try { // try from 004391c4 to 005391cb has its CatchHandler @ 0043945c
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__Mesh_007c9d38;
  *(undefined8 *)(this + 0x28) = 0;
  *(Mesh **)(this + 0x30) = this + 0x48;
  *(undefined8 **)(this + 0x98) = &_default_index_data_;
  *(undefined8 **)(this + 0x90) = &_default_vertex_data_;
  *(undefined4 *)(this + 0xa0) = 0;
  MergeFrom(this,param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::Mesh::MergeFrom(Caver::Proto::Mesh const&)



// Caver::Proto::Mesh::MergeFrom(Caver::Proto::Mesh const&)
// source: libswordigo_v1.4.12.so.c:295088-295390 (impl)
// address: 0x00270b19
void __thiscall Caver::Proto::Mesh::MergeFrom(Mesh *this,Mesh *param_1)

{
  Mesh *pMVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  LogMessage *pLVar5;
  MeshData *pMVar6;
  MeshMaterial *this_00;
  undefined8 *puVar7;
  undefined8 uVar8;
  Box *this_01;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x6a33);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 004392c8 to 005392cf has its CatchHandler @ 00439454
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x30),(RepeatedPtrField *)(param_1 + 0x30));
  uVar2 = *(uint *)(param_1 + 0xa0);
  if ((uVar2 & 0xff) != 0) {
    if ((uVar2 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 1;
      *(undefined4 *)(this + 0xc) = uVar3;
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 1 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
                    // try { // try from 00439354 to 0053935b has its CatchHandler @ 0043944c
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 2;
      *(undefined4 *)(this + 0x10) = uVar3;
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 2 & 1) != 0) {
      pMVar6 = *(MeshData **)(this + 0x18);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 4;
      if (pMVar6 == (MeshData *)0x0) {
        pMVar6 = operator_new(0x20);
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x18) = pMVar6;
      }
                    // try { // try from 004393a4 to 005393ab has its CatchHandler @ 00439448
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pMVar1 = param_1;
      }
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x18));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
                    // try { // try from 004393c8 to 005393f7 has its CatchHandler @ 00439458
    if ((uVar2 >> 3 & 1) != 0) {
      pMVar6 = *(MeshData **)(this + 0x20);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 8;
      if (pMVar6 == (MeshData *)0x0) {
        pMVar6 = operator_new(0x20);
                    // try { // try from 004393f8 to 0053948b has its CatchHandler @ 00438f7c
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x20) = pMVar6;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x20) != 0) {
        pMVar1 = param_1;
      }
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x20));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 4 & 1) != 0) {
      pMVar6 = *(MeshData **)(this + 0x28);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x10;
      if (pMVar6 == (MeshData *)0x0) {
                    // catch() { ... } // from try @ 004393a4 with catch @ 00439448
                    // catch() { ... } // from try @ 00439354 with catch @ 0043944c
        pMVar6 = operator_new(0x20);
                    // catch() { ... } // from try @ 00439308 with catch @ 00439450
                    // catch() { ... } // from try @ 004392c8 with catch @ 00439454
                    // catch() { ... } // from try @ 004393c8 with catch @ 00439458
                    // catch() { ... } // from try @ 004391c4 with catch @ 0043945c
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
                    // catch() { ... } // from try @ 00439254 with catch @ 00439468
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x28) = pMVar6;
      }
                    // catch() { ... } // from try @ 00439144 with catch @ 00439474
                    // catch() { ... } // from try @ 004390ac with catch @ 00439478
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x28) != 0) {
        pMVar1 = param_1;
      }
                    // catch() { ... } // from try @ 00439508 with catch @ 0043948c
                    // catch() { ... } // from try @ 00439524 with catch @ 0043948c
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x28));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 6 & 1) != 0) {
      pMVar6 = *(MeshData **)(this + 0x68);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x40;
      if (pMVar6 == (MeshData *)0x0) {
        pMVar6 = operator_new(0x20);
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x68) = pMVar6;
      }
                    // try { // try from 004394e0 to 00539507 has its CatchHandler @ 00439518
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x68) != 0) {
        pMVar1 = param_1;
      }
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x68));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 7 & 1) != 0) {
                    // try { // try from 00439508 to 0053951b has its CatchHandler @ 0043948c
      pMVar6 = *(MeshData **)(this + 0x70);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x80;
      if (pMVar6 == (MeshData *)0x0) {
                    // catch() { ... } // from try @ 004394e0 with catch @ 00439518
                    // try { // try from 0043951c to 00539523 has its CatchHandler @ 0043952c
        pMVar6 = operator_new(0x20);
                    // try { // try from 00439524 to 0053952f has its CatchHandler @ 0043948c
                    // catch() { ... } // from try @ 0043951c with catch @ 0043952c
                    // catch() { ... } // from try @ 004395d0 with catch @ 00439530
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x70) = pMVar6;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x70) != 0) {
        pMVar1 = param_1;
      }
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x70));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
  }
  if ((uVar2 & 0xff00) != 0) {
    if ((uVar2 >> 8 & 1) != 0) {
      pMVar6 = *(MeshData **)(this + 0x78);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x100;
                    // try { // try from 00439584 to 005395ab has its CatchHandler @ 004395c4
      if (pMVar6 == (MeshData *)0x0) {
        pMVar6 = operator_new(0x20);
        *(undefined8 *)(pMVar6 + 0x10) = 0;
        *(undefined8 *)(pMVar6 + 0x18) = 0;
        *(undefined ***)pMVar6 = &PTR__MeshData_007c9c48;
                    // try { // try from 004395ac to 005395b3 has its CatchHandler @ 004395d8
        *(undefined8 *)(pMVar6 + 8) = 0x100000000;
        *(MeshData **)(this + 0x78) = pMVar6;
      }
      pMVar1 = default_instance_;
                    // catch() { ... } // from try @ 00439584 with catch @ 004395c4
                    // try { // try from 004395c8 to 005395cf has its CatchHandler @ 004395d4
      if (*(long *)(param_1 + 0x78) != 0) {
        pMVar1 = param_1;
      }
                    // try { // try from 004395d0 to 005395eb has its CatchHandler @ 00439530
      MeshData::MergeFrom(pMVar6,*(MeshData **)(pMVar1 + 0x78));
                    // catch() { ... } // from try @ 004395c8 with catch @ 004395d4
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
                    // catch() { ... } // from try @ 004395ac with catch @ 004395d8
    if ((uVar2 >> 9 & 1) != 0) {
      this_00 = *(MeshMaterial **)(this + 0x80);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x200;
      if (this_00 == (MeshMaterial *)0x0) {
        this_00 = operator_new(0x40);
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x30) = 0;
        *(undefined4 *)(this_00 + 0x38) = 0;
        *(undefined4 *)(this_00 + 0x28) = 0;
        *(undefined8 *)(this_00 + 0x18) = 0;
        *(undefined8 *)(this_00 + 0x20) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined ***)this_00 = &PTR__MeshMaterial_007c9cc0;
        *(MeshMaterial **)(this + 0x80) = this_00;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x80) != 0) {
        pMVar1 = param_1;
      }
                    // catch() { ... } // from try @ 0043966c with catch @ 0043963c
      MeshMaterial::MergeFrom(this_00,*(MeshMaterial **)(pMVar1 + 0x80));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 10 & 1) != 0) {
      this_01 = *(Box **)(this + 0x88);
                    // try { // try from 00439658 to 0053966b has its CatchHandler @ 00439690
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x400;
      if (this_01 == (Box *)0x0) {
        this_01 = operator_new(0x28);
                    // try { // try from 0043966c to 00539693 has its CatchHandler @ 0043963c
        Box::Box(this_01);
        *(Box **)(this + 0x88) = this_01;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x88) != 0) {
        pMVar1 = param_1;
      }
                    // catch() { ... } // from try @ 00439658 with catch @ 00439690
      Box::MergeFrom(this_01,*(Box **)(pMVar1 + 0x88));
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      puVar7 = *(undefined8 **)(this + 0x90);
      uVar8 = *(undefined8 *)(param_1 + 0x90);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x800;
      if (puVar7 == &_default_vertex_data_) {
        puVar7 = operator_new(8);
        *puVar7 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x90) = puVar7;
      }
      FUN_0066a6a8(puVar7,uVar8);
      uVar2 = *(uint *)(param_1 + 0xa0);
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      puVar7 = *(undefined8 **)(this + 0x98);
      uVar8 = *(undefined8 *)(param_1 + 0x98);
      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x1000;
      if (puVar7 == &_default_index_data_) {
        puVar7 = operator_new(8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439748 with catch @ 00439728
                    // catch(type#1 @ 00000000) { ... } // from try @ 004397a0 with catch @ 00439728
        *puVar7 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x98) = puVar7;
      }
      FUN_0066a6a8(puVar7,uVar8);
    }
  }
                    // try { // try from 00439740 to 00539747 has its CatchHandler @ 00439778
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00439748 to 00539793 has its CatchHandler @ 00439728
  return;
}



// Caver::Proto::Mesh::~Mesh()

void __thiscall Caver::Proto::Mesh::~Mesh(Mesh *this)

{
  Mesh *pMVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
                    // try { // try from 00439794 to 00539797 has its CatchHandler @ 00439798
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439794 with catch @ 00439798
                    // try { // try from 0043979c to 0053979f has its CatchHandler @ 004397a8
                    // try { // try from 004397a0 to 005397ab has its CatchHandler @ 00439728
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043979c with catch @ 004397a8
  *(undefined ***)this = &PTR__Mesh_007c9d38;
  SharedDtor(this);
  iVar3 = *(int *)(this + 0x3c);
  pMVar1 = *(Mesh **)(this + 0x30);
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      plVar2 = *(long **)(pMVar1 + lVar4 * 8);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
        iVar3 = *(int *)(this + 0x3c);
        pMVar1 = *(Mesh **)(this + 0x30);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if ((pMVar1 != this + 0x48) && (pMVar1 != (Mesh *)0x0)) {
    operator_delete__(pMVar1);
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// WARNING: Removing unreachable block (ram,0x00439a38)


// Caver::Proto::Mesh::SharedDtor()
// source: libswordigo_v1.4.12.so.c:295394-295520 (impl)
// address: 0x00270fe5
void __thiscall Caver::Proto::Mesh::SharedDtor(Mesh *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x90);
                    // try { // try from 004398c4 to 005398cf has its CatchHandler @ 004399e8
  if ((plVar5 != &_default_vertex_data_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
                    // try { // try from 00439a0c to 00539a87 has its CatchHandler @ 00439aa8
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0x98);
  if ((plVar5 != &_default_index_data_) && (plVar5 != (long *)0x0)) {
                    // try { // try from 0043990c to 0053990f has its CatchHandler @ 004399e0
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
                    // try { // try from 00439910 to 0053995b has its CatchHandler @ 00439868
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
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
        operator_delete(puVar7);
                    // try { // try from 00439a88 to 00539aab has its CatchHandler @ 00439868
      }
    }
    operator_delete(plVar5);
  }
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
                    // try { // try from 0043995c to 0053995f has its CatchHandler @ 004399e8
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 8))();
    }
    if (*(long **)(this + 0x68) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x68) + 8))();
    }
                    // try { // try from 00439980 to 00539983 has its CatchHandler @ 004399d0
                    // try { // try from 00439984 to 00539a0b has its CatchHandler @ 00439868
    if (*(long **)(this + 0x70) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x70) + 8))();
    }
    if (*(long **)(this + 0x78) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x78) + 8))();
    }
    if (*(long **)(this + 0x80) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x80) + 8))();
    }
    if (*(long **)(this + 0x88) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x88) + 8))();
    }
  }
                    // catch() { ... } // from try @ 00439980 with catch @ 004399d0
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0043990c with catch @ 004399e0
                    // catch() { ... } // from try @ 004398c4 with catch @ 004399e8
                    // catch() { ... } // from try @ 0043995c with catch @ 004399e8
  return;
}



// Caver::Proto::Mesh::~Mesh()

void __thiscall Caver::Proto::Mesh::~Mesh(Mesh *this)

{
  ~Mesh(this);
                    // catch() { ... } // from try @ 00439a0c with catch @ 00439aa8
  operator_delete(this);
  return;
}



// Caver::Proto::Mesh::SetCachedSize(int) const

void __thiscall Caver::Proto::Mesh::SetCachedSize(Mesh *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::Mesh::default_instance()



// Caver::Proto::Mesh::default_instance()
// source: libswordigo_v1.4.12.so.c:295521-295528 (impl)
// address: 0x002710c9
long Caver::Proto::Mesh::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Mesh::Clear()
// source: libswordigo_v1.4.12.so.c:295568-295669 (impl)
// address: 0x00271151
void __thiscall Caver::Proto::Mesh::Clear(Mesh *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xa0);
  if ((uVar2 & 0xff) != 0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if (((uVar2 >> 2 & 1) != 0) && (lVar3 = *(long *)(this + 0x18), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 3 & 1) != 0) && (lVar3 = *(long *)(this + 0x20), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 4 & 1) != 0) && (lVar3 = *(long *)(this + 0x28), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 6 & 1) != 0) && (lVar3 = *(long *)(this + 0x68), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 7 & 1) != 0) && (lVar3 = *(long *)(this + 0x70), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
  }
  if ((uVar2 & 0xff00) != 0) {
    if (((uVar2 >> 8 & 1) != 0) && (lVar3 = *(long *)(this + 0x78), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 1;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0xa0);
    }
                    // try { // try from 00439c98 to 00539d27 has its CatchHandler @ 00439c98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439c98 with catch @ 00439c98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439d30 with catch @ 00439c98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439d88 with catch @ 00439c98
    if (((uVar2 >> 9 & 1) != 0) && (*(MeshMaterial **)(this + 0x80) != (MeshMaterial *)0x0)) {
      MeshMaterial::Clear(*(MeshMaterial **)(this + 0x80));
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 10 & 1) != 0) && (*(Box **)(this + 0x88) != (Box *)0x0)) {
      Box::Clear(*(Box **)(this + 0x88));
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 0xb & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x90), plVar1 != &_default_vertex_data_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0xa0);
    }
    if (((uVar2 >> 0xc & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x98), plVar1 != &_default_index_data_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
  }
  if (0 < *(int *)(this + 0x38)) {
    lVar3 = 0;
    do {
                    // try { // try from 00439d28 to 00539d2f has its CatchHandler @ 00439d5c
                    // try { // try from 00439d30 to 00539d7f has its CatchHandler @ 00439c98
      (**(code **)(**(long **)(*(long *)(this + 0x30) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x38));
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439d28 with catch @ 00439d5c
  return;
}



// Caver::Proto::Mesh::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::Mesh::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:295670-296599 (impl)
// address: 0x002712a9
void __thiscall
Caver::Proto::Mesh::MergePartialFromCodedStream(Mesh *this,CodedInputStream *param_1)

{
  CodedInputStream *pCVar1;
  CodedInputStream *pCVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  string *psVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  MeshData *pMVar15;
  MeshMaterial *this_00;
  Box *this_01;
  uint local_7c;
  long local_78;
  
                    // try { // try from 00439d80 to 00539d87 has its CatchHandler @ 00439d90
                    // try { // try from 00439d88 to 00539d93 has its CatchHandler @ 00439c98
  lVar4 = tpidr_el0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00439d80 with catch @ 00439d90
                    // try { // try from 00439d94 to 00539dc3 has its CatchHandler @ 00439d94
                    // catch() { ... } // from try @ 00439d94 with catch @ 00439d94
                    // catch() { ... } // from try @ 00439fb8 with catch @ 00439d94
  local_78 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00439dc4 to 00539dd7 has its CatchHandler @ 0043a3a0
  pCVar1 = param_1 + 8;
  pCVar2 = param_1 + 0x10;
                    // try { // try from 00439de4 to 00539def has its CatchHandler @ 0043a334
LAB_00439df4:
  do {
    pbVar11 = *(byte **)pCVar1;
    if ((*(byte **)pCVar2 <= pbVar11) || (bVar3 = *pbVar11, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_00439e38;
LAB_0043a9bc:
      uVar7 = 1;
      goto LAB_0043a9c0;
    }
    uVar8 = (ulong)bVar3;
                    // try { // try from 00439e14 to 00539e4f has its CatchHandler @ 0043a2d0
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar3 == 0) goto LAB_0043a9bc;
LAB_00439e38:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar8 & 7) == 0) {
        pbVar14 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if ((pbVar14 < pbVar12) && (-1 < (char)*pbVar14)) {
                    // try { // try from 00439e78 to 00539e8b has its CatchHandler @ 0043a2cc
          pbVar11 = pbVar14 + 1;
          *(uint *)(this + 0xc) = (uint)*pbVar14;
          *(byte **)pCVar1 = pbVar11;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                            (param_1,(uint *)(this + 0xc));
          if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
          pbVar11 = *(byte **)pCVar1;
          pbVar12 = *(byte **)pCVar2;
        }
                    // try { // try from 00439fb8 to 0053a3a3 has its CatchHandler @ 00439d94
        *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 1;
        if ((pbVar11 < pbVar12) && (*pbVar11 == 0x10)) {
          pbVar11 = pbVar11 + 1;
          *(byte **)pCVar1 = pbVar11;
          if (pbVar11 < pbVar12) {
LAB_00439f28:
                    // try { // try from 00439f2c to 00539f3f has its CatchHandler @ 0043a234
            if ((char)*pbVar11 < '\0') goto LAB_00439fe0;
            pbVar14 = pbVar11 + 1;
            *(uint *)(this + 0x10) = (uint)*pbVar11;
            *(byte **)pCVar1 = pbVar14;
          }
          else {
LAB_00439fe0:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                              (param_1,(uint *)(this + 0x10));
            if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
            pbVar14 = *(byte **)pCVar1;
            pbVar12 = *(byte **)pCVar2;
          }
          uVar5 = *(uint *)(this + 0xa0) | 2;
          *(uint *)(this + 0xa0) = uVar5;
          if ((pbVar14 < pbVar12) && (*pbVar14 == 0x1a)) {
            *(byte **)pCVar1 = pbVar14 + 1;
LAB_0043a020:
            pMVar15 = *(MeshData **)(this + 0x18);
            *(uint *)(this + 0xa0) = uVar5 | 4;
            if (pMVar15 == (MeshData *)0x0) {
              pMVar15 = operator_new(0x20);
              *(undefined8 *)(pMVar15 + 8) = 0x100000000;
              *(undefined8 *)(pMVar15 + 0x10) = 0;
              *(undefined8 *)(pMVar15 + 0x18) = 0;
              *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
              *(MeshData **)(this + 0x18) = pMVar15;
            }
            pbVar11 = *(byte **)pCVar1;
            if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
              local_7c = (uint)*pbVar11;
              *(byte **)pCVar1 = pbVar11 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
            }
            iVar6 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
            uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0043a9b4;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar13 = *(char **)pCVar1;
            if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '\"')) {
              *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a108:
              pMVar15 = *(MeshData **)(this + 0x20);
              *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 8;
              if (pMVar15 == (MeshData *)0x0) {
                pMVar15 = operator_new(0x20);
                *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                *(undefined8 *)(pMVar15 + 0x10) = 0;
                *(undefined8 *)(pMVar15 + 0x18) = 0;
                *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                *(MeshData **)(this + 0x20) = pMVar15;
              }
              pbVar11 = *(byte **)pCVar1;
              if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                local_7c = (uint)*pbVar11;
                *(byte **)pCVar1 = pbVar11 + 1;
              }
              else {
                uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_7c);
                if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
              }
              iVar6 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar6 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
              iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    // catch() { ... } // from try @ 00439f7c with catch @ 0043a1a0
              uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
              if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0043a9b4;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar13 = *(char **)pCVar1;
              if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '*')) {
                *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a1f4:
                pMVar15 = *(MeshData **)(this + 0x28);
                    // catch() { ... } // from try @ 00439f50 with catch @ 0043a1fc
                *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x10;
                if (pMVar15 == (MeshData *)0x0) {
                  pMVar15 = operator_new(0x20);
                  *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                  *(undefined8 *)(pMVar15 + 0x10) = 0;
                  *(undefined8 *)(pMVar15 + 0x18) = 0;
                  *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                  *(MeshData **)(this + 0x28) = pMVar15;
                }
                pbVar11 = *(byte **)pCVar1;
                    // catch() { ... } // from try @ 00439f2c with catch @ 0043a234
                    // catch() { ... } // from try @ 00439ed0 with catch @ 0043a238
                if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                  local_7c = (uint)*pbVar11;
                  *(byte **)pCVar1 = pbVar11 + 1;
                }
                else {
                  uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_7c);
                  if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                }
                iVar6 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar6 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
                    // catch() { ... } // from try @ 00439e9c with catch @ 0043a294
                if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_0043a9b4;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                pcVar13 = *(char **)pCVar1;
                    // catch() { ... } // from try @ 00439e78 with catch @ 0043a2cc
                    // catch() { ... } // from try @ 00439e14 with catch @ 0043a2d0
                if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == '2')) {
                  do {
                    *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a2e0:
                    iVar6 = *(int *)(this + 0x38);
                    iVar10 = *(int *)(this + 0x3c);
                    if (iVar6 < iVar10) {
                      *(int *)(this + 0x38) = iVar6 + 1;
                      pMVar15 = *(MeshData **)(*(long *)(this + 0x30) + (long)iVar6 * 8);
                    }
                    else {
                      if (iVar10 == *(int *)(this + 0x40)) {
                        google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                  ((RepeatedPtrFieldBase *)(this + 0x30),iVar10 + 1);
                        iVar6 = *(int *)(this + 0x38);
                        iVar10 = *(int *)(this + 0x3c);
                      }
                      *(int *)(this + 0x3c) = iVar10 + 1;
                      pMVar15 = operator_new(0x20);
                    // catch() { ... } // from try @ 00439de4 with catch @ 0043a334
                      *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                      *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                      *(undefined8 *)(pMVar15 + 0x10) = 0;
                      *(undefined8 *)(pMVar15 + 0x18) = 0;
                      *(int *)(this + 0x38) = iVar6 + 1;
                      *(MeshData **)(*(long *)(this + 0x30) + (long)iVar6 * 8) = pMVar15;
                    }
                    pbVar11 = *(byte **)pCVar1;
                    if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                      local_7c = (uint)*pbVar11;
                      *(byte **)pCVar1 = pbVar11 + 1;
                    }
                    else {
                      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_7c);
                      if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                    }
                    iVar6 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar6 + 1;
                    // catch() { ... } // from try @ 00439dc4 with catch @ 0043a3a0
                    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
                    if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_0043a9b4;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pcVar13 = *(char **)pCVar1;
                    if (*(char **)pCVar2 <= pcVar13) goto LAB_00439df4;
                  } while (*pcVar13 == '2');
                  if (*pcVar13 == ':') {
                    *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a418:
                    // try { // try from 0043a41c to 0053a46b has its CatchHandler @ 0043a41c
                    // catch() { ... } // from try @ 0043a41c with catch @ 0043a41c
                    // catch() { ... } // from try @ 0043a504 with catch @ 0043a41c
                    // catch() { ... } // from try @ 0043a6b0 with catch @ 0043a41c
                    pMVar15 = *(MeshData **)(this + 0x68);
                    *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x40;
                    if (pMVar15 == (MeshData *)0x0) {
                      pMVar15 = operator_new(0x20);
                      *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                      *(undefined8 *)(pMVar15 + 0x10) = 0;
                      *(undefined8 *)(pMVar15 + 0x18) = 0;
                      *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                      *(MeshData **)(this + 0x68) = pMVar15;
                    }
                    pbVar11 = *(byte **)pCVar1;
                    if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                    // try { // try from 0043a46c to 0053a47b has its CatchHandler @ 0043a6b8
                      local_7c = (uint)*pbVar11;
                      *(byte **)pCVar1 = pbVar11 + 1;
                    }
                    else {
                      uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_7c);
                      if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                    }
                    iVar6 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar6 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                    // try { // try from 0043a4a0 to 0053a4a7 has its CatchHandler @ 0043a688
                    iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    // try { // try from 0043a4ac to 0053a4b3 has its CatchHandler @ 0043a61c
                    uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
                    if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_0043a9b4;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pcVar13 = *(char **)pCVar1;
                    if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'B')) {
                    // try { // try from 0043a4fc to 0053a503 has its CatchHandler @ 0043a618
                      *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a504:
                    // try { // try from 0043a504 to 0053a6ab has its CatchHandler @ 0043a41c
                      pMVar15 = *(MeshData **)(this + 0x70);
                      *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x80;
                      if (pMVar15 == (MeshData *)0x0) {
                        pMVar15 = operator_new(0x20);
                        *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                        *(undefined8 *)(pMVar15 + 0x10) = 0;
                        *(undefined8 *)(pMVar15 + 0x18) = 0;
                        *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                        *(MeshData **)(this + 0x70) = pMVar15;
                      }
                      pbVar11 = *(byte **)pCVar1;
                      if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                        local_7c = (uint)*pbVar11;
                        *(byte **)pCVar1 = pbVar11 + 1;
                      }
                      else {
                        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_7c);
                        if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                      }
                      iVar6 = *(int *)(param_1 + 0x38);
                      *(int *)(param_1 + 0x38) = iVar6 + 1;
                      if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                      iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                      uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
                      if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                      goto LAB_0043a9b4;
                      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                      if (0 < *(int *)(param_1 + 0x38)) {
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                      }
                      pcVar13 = *(char **)pCVar1;
                      if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'J')) {
                        *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a5f0:
                        pMVar15 = *(MeshData **)(this + 0x78);
                        *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x100;
                        if (pMVar15 == (MeshData *)0x0) {
                          pMVar15 = operator_new(0x20);
                          *(undefined8 *)(pMVar15 + 8) = 0x100000000;
                    // catch() { ... } // from try @ 0043a4fc with catch @ 0043a618
                          *(undefined8 *)(pMVar15 + 0x10) = 0;
                          *(undefined8 *)(pMVar15 + 0x18) = 0;
                    // catch() { ... } // from try @ 0043a4ac with catch @ 0043a61c
                          *(undefined ***)pMVar15 = &PTR__MeshData_007c9c48;
                          *(MeshData **)(this + 0x78) = pMVar15;
                        }
                        pbVar11 = *(byte **)pCVar1;
                        if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                          local_7c = (uint)*pbVar11;
                          *(byte **)pCVar1 = pbVar11 + 1;
                        }
                        else {
                          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                            (param_1,&local_7c);
                          if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                        }
                        iVar6 = *(int *)(param_1 + 0x38);
                        *(int *)(param_1 + 0x38) = iVar6 + 1;
                        if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                        iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                    // catch() { ... } // from try @ 0043a4a0 with catch @ 0043a688
                        uVar8 = MeshData::MergePartialFromCodedStream(pMVar15,param_1);
                        if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                        goto LAB_0043a9b4;
                        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    // try { // try from 0043a6ac to 0053a6af has its CatchHandler @ 0043a6b4
                    // try { // try from 0043a6b0 to 0053a72b has its CatchHandler @ 0043a41c
                        if (0 < *(int *)(param_1 + 0x38)) {
                    // catch() { ... } // from try @ 0043a6ac with catch @ 0043a6b4
                          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                        }
                    // catch() { ... } // from try @ 0043a46c with catch @ 0043a6b8
                        pcVar13 = *(char **)pCVar1;
                        if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'R')) {
                          *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a6dc:
                          this_00 = *(MeshMaterial **)(this + 0x80);
                          *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x200;
                          if (this_00 == (MeshMaterial *)0x0) {
                            this_00 = operator_new(0x40);
                            *(undefined4 *)(this_00 + 8) = 0;
                            *(undefined8 *)(this_00 + 0x30) = 0;
                            *(undefined ***)this_00 = &PTR__MeshMaterial_007c9cc0;
                            *(undefined4 *)(this_00 + 0x38) = 0;
                            *(undefined4 *)(this_00 + 0x28) = 0;
                            *(undefined8 *)(this_00 + 0x18) = 0;
                            *(undefined8 *)(this_00 + 0x20) = 0;
                            *(undefined8 *)(this_00 + 0x10) = 0;
                            *(MeshMaterial **)(this + 0x80) = this_00;
                          }
                          pbVar11 = *(byte **)pCVar1;
                          if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                            local_7c = (uint)*pbVar11;
                    // try { // try from 0043a744 to 0053a7cb has its CatchHandler @ 0043a744
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043a744 with catch @ 0043a744
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043a7d4 with catch @ 0043a744
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043a850 with catch @ 0043a744
                            *(byte **)pCVar1 = pbVar11 + 1;
                          }
                          else {
                            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                              (param_1,&local_7c);
                            if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                          }
                          iVar6 = *(int *)(param_1 + 0x38);
                          *(int *)(param_1 + 0x38) = iVar6 + 1;
                          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                          iVar6 = google::protobuf::io::CodedInputStream::PushLimit
                                            (param_1,local_7c);
                          uVar8 = MeshMaterial::MergePartialFromCodedStream(this_00,param_1);
                          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                          goto LAB_0043a9b4;
                          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                          if (0 < *(int *)(param_1 + 0x38)) {
                            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                          }
                          pcVar13 = *(char **)pCVar1;
                    // try { // try from 0043a7cc to 0053a7d3 has its CatchHandler @ 0043a824
                          if ((pcVar13 < *(char **)pCVar2) && (*pcVar13 == 'Z')) {
                    // try { // try from 0043a7d4 to 0053a847 has its CatchHandler @ 0043a744
                            *(char **)pCVar1 = pcVar13 + 1;
LAB_0043a7d8:
                            this_01 = *(Box **)(this + 0x88);
                            *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x400;
                            if (this_01 == (Box *)0x0) {
                              this_01 = operator_new(0x28);
                              Box::Box(this_01);
                              *(Box **)(this + 0x88) = this_01;
                            }
                            pbVar11 = *(byte **)pCVar1;
                            if ((pbVar11 < *(byte **)pCVar2) && (-1 < (char)*pbVar11)) {
                              local_7c = (uint)*pbVar11;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043a7cc with catch @ 0043a824
                              *(byte **)pCVar1 = pbVar11 + 1;
                            }
                            else {
                              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                                (param_1,&local_7c);
                              if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                            }
                            iVar6 = *(int *)(param_1 + 0x38);
                    // try { // try from 0043a848 to 0053a84f has its CatchHandler @ 0043a858
                            *(int *)(param_1 + 0x38) = iVar6 + 1;
                            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_0043a9b4;
                    // try { // try from 0043a850 to 0053a85b has its CatchHandler @ 0043a744
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043a848 with catch @ 0043a858
                            iVar6 = google::protobuf::io::CodedInputStream::PushLimit
                                              (param_1,local_7c);
                            uVar8 = Box::MergePartialFromCodedStream(this_01,param_1);
                            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                            goto LAB_0043a9b4;
                            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                            if (0 < *(int *)(param_1 + 0x38)) {
                              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                            }
                            pcVar13 = *(char **)pCVar1;
                            if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x6e)) &&
                               (pcVar13[1] == '\x03')) {
                              *(char **)pCVar1 = pcVar13 + 2;
LAB_0043a8c8:
                              psVar9 = *(string **)(this + 0x90);
                              *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x800;
                              if (psVar9 == (string *)&_default_vertex_data_) {
                                psVar9 = operator_new(8);
                                *(undefined1 **)psVar9 = &DAT_007fd2f8;
                                *(string **)(this + 0x90) = psVar9;
                              }
                              uVar8 = google::protobuf::internal::WireFormatLite::ReadBytes
                                                (param_1,psVar9);
                              if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                              pcVar13 = *(char **)pCVar1;
                              if (((1 < *(int *)pCVar2 - (int)pcVar13) && (*pcVar13 == -0x66)) &&
                                 (pcVar13[1] == '\x03')) {
                                *(char **)pCVar1 = pcVar13 + 2;
LAB_0043a940:
                                psVar9 = *(string **)(this + 0x98);
                                *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) | 0x1000;
                                if (psVar9 == (string *)&_default_index_data_) {
                                  psVar9 = operator_new(8);
                                  *(undefined1 **)psVar9 = &DAT_007fd2f8;
                                  *(string **)(this + 0x98) = psVar9;
                                }
                                uVar8 = google::protobuf::internal::WireFormatLite::ReadBytes
                                                  (param_1,psVar9);
                                if ((uVar8 & 1) == 0) goto LAB_0043a9b4;
                                if ((*(ulong *)pCVar1 == *(ulong *)pCVar2) &&
                                   (*(int *)(param_1 + 0x2c) != 0)) {
                                  uVar7 = 1;
                                  *(undefined4 *)(param_1 + 0x20) = 0;
                                  param_1[0x24] = (CodedInputStream)0x1;
                                  goto LAB_0043a9c0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00439df4;
      }
      break;
    case 2:
      if ((uVar8 & 7) == 0) {
        pbVar11 = *(byte **)pCVar1;
        pbVar12 = *(byte **)pCVar2;
        if (pbVar11 < pbVar12) goto LAB_00439f28;
        goto LAB_00439fe0;
      }
      break;
    case 3:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0xa0);
        goto LAB_0043a020;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 2) goto LAB_0043a108;
      break;
    case 5:
                    // try { // try from 00439e9c to 00539ea7 has its CatchHandler @ 0043a294
      if ((uVar5 & 7) == 2) goto LAB_0043a1f4;
      break;
    case 6:
      if ((uVar5 & 7) == 2) goto LAB_0043a2e0;
      break;
    case 7:
      if ((uVar5 & 7) == 2) goto LAB_0043a418;
      break;
    case 8:
      if ((uVar5 & 7) == 2) goto LAB_0043a504;
      break;
    case 9:
                    // try { // try from 00439f7c to 00539fb7 has its CatchHandler @ 0043a1a0
      if ((uVar5 & 7) == 2) goto LAB_0043a5f0;
      break;
    case 10:
      if ((uVar5 & 7) == 2) goto LAB_0043a6dc;
      break;
    case 0xb:
      if ((uVar5 & 7) == 2) goto LAB_0043a7d8;
      break;
    default:
      break;
    case 0x32:
                    // try { // try from 00439ed0 to 00539f0b has its CatchHandler @ 0043a238
      if ((uVar5 & 7) == 2) goto LAB_0043a8c8;
      break;
    case 0x33:
      if ((uVar5 & 7) == 2) goto LAB_0043a940;
    }
    if ((uVar5 & 7) == 4) goto LAB_0043a9bc;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_0043a9b4:
      uVar7 = 0;
LAB_0043a9c0:
      if (*(long *)(lVar4 + 0x28) == local_78) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar7);
    }
  } while( true );
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::Mesh::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*) const

void __thiscall Caver::Proto::Mesh::SerializeWithCachedSizes(Mesh *this,CodedOutputStream *param_1)

{
  Mesh *pMVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0xa0);
                    // try { // try from 0043aa24 to 0053aa37 has its CatchHandler @ 0043aa5c
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteUInt32(1,*(uint *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteUInt32(2,*(uint *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pMVar1 + 0x20),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pMVar1 = this;
    }
                    // catch() { ... } // from try @ 0043aa24 with catch @ 0043aa5c
    google::protobuf::internal::WireFormatLite::WriteMessage
              (5,*(MessageLite **)(pMVar1 + 0x28),param_1);
  }
  if (0 < *(int *)(this + 0x38)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (6,*(MessageLite **)(*(long *)(this + 0x30) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x38));
  }
  uVar2 = *(uint *)(this + 0xa0);
  if ((uVar2 >> 6 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x68) != 0) {
      pMVar1 = this;
    }
                    // try { // try from 0043ab7c to 0053abef has its CatchHandler @ 0043ab7c
                    // catch() { ... } // from try @ 0043ab7c with catch @ 0043ab7c
                    // catch() { ... } // from try @ 0043abf4 with catch @ 0043ab7c
    google::protobuf::internal::WireFormatLite::WriteMessage
              (7,*(MessageLite **)(pMVar1 + 0x68),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x70) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (8,*(MessageLite **)(pMVar1 + 0x70),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x78) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (9,*(MessageLite **)(pMVar1 + 0x78),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 9 & 1) != 0) {
                    // try { // try from 0043abf0 to 0053abf3 has its CatchHandler @ 0043ac20
                    // try { // try from 0043abf4 to 0053ac33 has its CatchHandler @ 0043ab7c
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x80) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (10,*(MessageLite **)(pMVar1 + 0x80),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 10 & 1) != 0) {
                    // catch() { ... } // from try @ 0043abf0 with catch @ 0043ac20
    pMVar1 = default_instance_;
                    // try { // try from 0043ac34 to 0053ac5f has its CatchHandler @ 0043ac34
                    // catch() { ... } // from try @ 0043ac34 with catch @ 0043ac34
                    // catch() { ... } // from try @ 0043adb0 with catch @ 0043ac34
    if (*(long *)(this + 0x88) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (0xb,*(MessageLite **)(pMVar1 + 0x88),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBytes(0x32,*(string **)(this + 0x90),param_1);
    uVar2 = *(uint *)(this + 0xa0);
  }
                    // try { // try from 0043ac60 to 0053ac73 has its CatchHandler @ 0043b074
  if ((uVar2 >> 0xc & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBytes(0x33,*(string **)(this + 0x98),param_1);
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::Mesh::ByteSize() const

int __thiscall Caver::Proto::Mesh::ByteSize(Mesh *this)

{
  Mesh *pMVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
                    // try { // try from 0043ac80 to 0053ac8b has its CatchHandler @ 0043b008
  uVar4 = *(uint *)(this + 0xa0);
  if ((uVar4 & 0xff) == 0) {
    iVar2 = 0;
  }
  else {
    if ((uVar4 & 1) == 0) {
      iVar2 = 0;
    }
    else if (*(uint *)(this + 0xc) < 0x80) {
      iVar2 = 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(*(uint *)(this + 0xc));
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + 1;
    }
    if ((uVar4 >> 1 & 1) != 0) {
      if (*(uint *)(this + 0x10) < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback
                          (*(uint *)(this + 0x10));
        uVar4 = *(uint *)(this + 0xa0);
      }
      iVar2 = iVar2 + iVar5 + 1;
    }
    if ((uVar4 >> 2 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x18) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x18));
      if (uVar3 < 0x80) {
        iVar5 = 1;
                    // try { // try from 0043ad74 to 0053adaf has its CatchHandler @ 0043af0c
      }
      else {
                    // try { // try from 0043adb0 to 0053b077 has its CatchHandler @ 0043ac34
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 3 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x20) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x20));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 4 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x28) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x28));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 6 & 1) != 0) {
                    // catch() { ... } // from try @ 0043ad74 with catch @ 0043af0c
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x68) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x68));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 7 & 1) != 0) {
      pMVar1 = default_instance_;
                    // catch() { ... } // from try @ 0043ad1c with catch @ 0043afa0
                    // catch() { ... } // from try @ 0043acb8 with catch @ 0043afa4
      if (*(long *)(this + 0x70) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x70));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
                    // catch() { ... } // from try @ 0043ac80 with catch @ 0043b008
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
  }
                    // try { // try from 0043acb8 to 0053acf3 has its CatchHandler @ 0043afa4
  if ((uVar4 & 0xff00) != 0) {
    if ((uVar4 >> 8 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x78) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshData::ByteSize(*(MeshData **)(pMVar1 + 0x78));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 9 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x80) != 0) {
        pMVar1 = this;
      }
      uVar3 = MeshMaterial::ByteSize(*(MeshMaterial **)(pMVar1 + 0x80));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 10 & 1) != 0) {
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x88) != 0) {
        pMVar1 = this;
      }
      uVar3 = Box::ByteSize(*(Box **)(pMVar1 + 0x88));
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar4 = *(uint *)(this + 0xa0);
      iVar2 = iVar2 + uVar3 + iVar5 + 1;
    }
    if ((uVar4 >> 0xb & 1) != 0) {
      plVar6 = *(long **)(this + 0x90);
      uVar3 = (uint)*(undefined8 *)(*plVar6 + -0x18);
                    // catch() { ... } // from try @ 0043ad40 with catch @ 0043af68
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar4 = *(uint *)(this + 0xa0);
        uVar3 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      }
      iVar2 = iVar2 + iVar5 + uVar3 + 2;
    }
    if ((uVar4 >> 0xc & 1) != 0) {
      plVar6 = *(long **)(this + 0x98);
      uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      if (uVar4 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
        uVar4 = (uint)*(undefined8 *)(*plVar6 + -0x18);
      }
      iVar2 = iVar2 + iVar5 + uVar4 + 2;
    }
  }
  iVar2 = *(int *)(this + 0x38) + iVar2;
  if (0 < *(int *)(this + 0x38)) {
    lVar7 = 0;
    do {
      uVar4 = MeshData::ByteSize(*(MeshData **)(*(long *)(this + 0x30) + lVar7 * 8));
                    // catch() { ... } // from try @ 0043ac60 with catch @ 0043b074
      if (uVar4 < 0x80) {
        iVar5 = 1;
      }
      else {
                    // try { // try from 0043b080 to 0053b0b3 has its CatchHandler @ 0043b080
                    // catch() { ... } // from try @ 0043b080 with catch @ 0043b080
                    // catch() { ... } // from try @ 0043b31c with catch @ 0043b080
                    // catch() { ... } // from try @ 0043b65c with catch @ 0043b080
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      lVar7 = lVar7 + 1;
      iVar2 = uVar4 + iVar2 + iVar5;
    } while (lVar7 < *(int *)(this + 0x38));
  }
  *(int *)(this + 8) = iVar2;
                    // try { // try from 0043b0b4 to 0053b0c7 has its CatchHandler @ 0043b674
  return iVar2;
}



// Caver::Proto::Mesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::Mesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:296600-296607 (impl)
// address: 0x00272135
void Caver::Proto::Mesh::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Mesh *in_x1;
  
  MergeFrom((Mesh *)param_1,in_x1);
  return;
}


// Caver::Proto::Mesh::CopyFrom(Caver::Proto::Mesh const&)
// source: libswordigo_v1.4.12.so.c:296665-296691 (impl)
// address: 0x00272139
void __thiscall Caver::Proto::Mesh::CopyFrom(Mesh *this,Mesh *param_1)

{
                    // try { // try from 0043b1b4 to 0053b1db has its CatchHandler @ 0043b6bc
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 0043b1f4 to 0053b207 has its CatchHandler @ 0043b670
  return;
}



// Caver::Proto::Mesh::IsInitialized() const

undefined8 Caver::Proto::Mesh::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::Mesh::Swap(Caver::Proto::Mesh*)



// Caver::Proto::Mesh::Swap(Caver::Proto::Mesh*)
// source: libswordigo_v1.4.12.so.c:296692-296775 (impl)
// address: 0x0027215f
void __thiscall Caver::Proto::Mesh::Swap(Mesh *this,Mesh *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    // try { // try from 0043b208 to 0053b217 has its CatchHandler @ 0043b680
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x30),(RepeatedPtrFieldBase *)(param_1 + 0x30));
                    // try { // try from 0043b280 to 0053b28b has its CatchHandler @ 0043b488
    uVar2 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
                    // try { // try from 0043b2ac to 0053b2d3 has its CatchHandler @ 0043b3dc
    *(undefined8 *)(param_1 + 0x78) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x80);
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x88);
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x90);
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x98);
    *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = uVar2;
                    // try { // try from 0043b2f4 to 0053b31b has its CatchHandler @ 0043b680
    uVar1 = *(undefined4 *)(this + 0xa0);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::Mesh::GetTypeName() const

void __thiscall Caver::Proto::Mesh::GetTypeName(Mesh *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 0043b31c to 0053b403 has its CatchHandler @ 0043b080
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::PackedMesh::PackedMesh()



// Caver::Mesh::AllocIndexBuffer(int)
// source: libswordigo_v1.4.12.so.c:452006-452028 (impl)
// address: 0x002d85c5
void __thiscall Caver::Mesh::AllocIndexBuffer(Mesh *this,int param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  
  uVar2 = (ulong)param_1;
  if ((long)uVar2 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x118) = param_1;
                    // catch() { ... } // from try @ 005438e8 with catch @ 00544aa4
                    // catch() { ... } // from try @ 00544338 with catch @ 00544aa4
  pvVar1 = operator_new__(uVar2);
  pvVar3 = *(void **)(this + 0x120);
  *(void **)(this + 0x120) = pvVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    return;
  }
  return;
}


// Caver::Mesh::AllocVertexBuffer(int)
// source: libswordigo_v1.4.12.so.c:452034-452054 (impl)
// address: 0x002d85f5
void __thiscall Caver::Mesh::AllocVertexBuffer(Mesh *this,int param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  
  uVar2 = (ulong)param_1;
  if ((long)uVar2 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x108) = param_1;
  pvVar1 = operator_new__(uVar2);
  pvVar3 = *(void **)(this + 0x110);
  *(void **)(this + 0x110) = pvVar1;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
    return;
  }
  return;
}


// Caver::Mesh::SetNumTexCoordSets(int)
// source: libswordigo_v1.4.12.so.c:452060-452685 (impl)
// address: 0x002d863f
void __thiscall Caver::Mesh::SetNumTexCoordSets(Mesh *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_1;
                    // try { // try from 00544b38 to 00644ba7 has its CatchHandler @ 005437fc
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar11;
  uVar6 = (uVar11 + (long)param_1 * 2) * 8;
  if (SUB168(auVar1 * ZEXT816(0x18),8) != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x140) = param_1;
  puVar2 = operator_new__(uVar6);
  if (param_1 != 0) {
    uVar6 = (uVar11 * 0x18 - 0x18) / 0x18 + 1;
    puVar3 = puVar2;
    if (1 < uVar6) {
      uVar8 = uVar6 & 0x1ffffffffffffffe;
      puVar9 = puVar2 + 3;
      puVar3 = puVar2 + uVar8 * 3;
      uVar10 = uVar8;
      do {
        puVar9[-3] = 0;
                    // catch() { ... } // from try @ 00544544 with catch @ 00544ba4
                    // catch() { ... } // from try @ 00544a28 with catch @ 00544ba4
        *puVar9 = 0;
                    // catch() { ... } // from try @ 00544c58 with catch @ 00544ba8
        *(undefined4 *)(puVar9 + -2) = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9[-1] = 0;
        puVar9[2] = 0;
        uVar10 = uVar10 - 2;
        puVar9 = puVar9 + 6;
                    // try { // try from 00544bc0 to 00644bc7 has its CatchHandler @ 00544c64
      } while (uVar10 != 0);
      if (uVar6 == uVar8) goto LAB_00544be8;
    }
    do {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 3;
    } while (puVar3 != puVar2 + uVar11 * 3);
  }
LAB_00544be8:
  pvVar4 = *(void **)(this + 0x50);
  *(undefined8 **)(this + 0x50) = puVar2;
  if (pvVar4 != (void *)0x0) {
                    // try { // try from 00544bf4 to 00644bff has its CatchHandler @ 00544c0c
    operator_delete__(pvVar4);
    param_1 = *(int *)(this + 0x140);
  }
  if (0 < param_1) {
    lVar5 = 0;
                    // catch() { ... } // from try @ 00544bf4 with catch @ 00544c0c
    lVar7 = 0;
    do {
      lVar7 = lVar7 + 1;
      puVar2 = (undefined8 *)(*(long *)(this + 0x50) + lVar5);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      puVar2[2] = 0;
      lVar5 = lVar5 + 0x18;
                    // try { // try from 00544c30 to 00644c57 has its CatchHandler @ 00544c60
    } while (lVar7 < *(int *)(this + 0x140));
  }
  return;
}



// Caver::Mesh::SaveToProtobufMessage(Caver::Proto::Mesh*) const

void __thiscall Caver::Mesh::SaveToProtobufMessage(Mesh *this,Mesh *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  MeshMaterial *this_00;
  MeshData *pMVar11;
  uchar *puVar12;
  long *plVar13;
  Box *this_01;
  uchar *puVar14;
  long *plVar15;
  long lVar16;
  undefined4 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  Mesh *local_88;
  long *local_80;
  long *local_78;
  long *plStack_70;
  long local_68;
  
                    // try { // try from 00544c58 to 00644c73 has its CatchHandler @ 00544ba8
                    // catch() { ... } // from try @ 00544c30 with catch @ 00544c60
                    // catch() { ... } // from try @ 00544bc0 with catch @ 00544c64
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    // try { // try from 00544c74 to 00644c7f has its CatchHandler @ 00544c80
                    // catch() { ... } // from try @ 00544c74 with catch @ 00544c80
  uVar9 = *(uint *)(param_1 + 0xa0);
                    // try { // try from 00544c84 to 00644c87 has its CatchHandler @ 00544c8c
  this_00 = *(MeshMaterial **)(param_1 + 0x80);
                    // catch() { ... } // from try @ 00544c84 with catch @ 00544c8c
                    // catch() { ... } // from try @ 00544d40 with catch @ 00544c90
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)this;
  *(uint *)(param_1 + 0xa0) = uVar9 | 1;
  uVar1 = *(undefined4 *)(this + 4);
  *(uint *)(param_1 + 0xa0) = uVar9 | 0x203;
                    // try { // try from 00544ca8 to 00644caf has its CatchHandler @ 00544d4c
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (this_00 == (MeshMaterial *)0x0) {
    this_00 = operator_new(0x40);
    Proto::MeshMaterial::MeshMaterial(this_00);
    *(MeshMaterial **)(param_1 + 0x80) = this_00;
  }
  MeshMaterial::SaveToProtobufMessage((MeshMaterial *)(this + 0xa0),this_00);
  if (0 < *(int *)(this + 0xc)) {
                    // try { // try from 00544cdc to 00644ce7 has its CatchHandler @ 00544cf4
    pMVar11 = *(MeshData **)(param_1 + 0x18);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 4;
    if (pMVar11 == (MeshData *)0x0) {
                    // catch() { ... } // from try @ 00544cdc with catch @ 00544cf4
      pMVar11 = operator_new(0x20);
      Proto::MeshData::MeshData(pMVar11);
      *(MeshData **)(param_1 + 0x18) = pMVar11;
    }
    lVar7 = *(long *)(this + 0x120);
                    // try { // try from 00544d18 to 00644d3f has its CatchHandler @ 00544d48
    if (*(int *)(this + 8) - 0x1400U < 7) {
      *(int *)(pMVar11 + 0xc) = *(int *)(this + 8) + -0x13ff;
      uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
      *(uint *)(pMVar11 + 0x1c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(pMVar11 + 0x1c);
    }
    uVar1 = *(undefined4 *)(this + 0xc);
                    // try { // try from 00544d40 to 00644d5b has its CatchHandler @ 00544c90
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
                    // catch() { ... } // from try @ 00544d18 with catch @ 00544d48
                    // catch() { ... } // from try @ 00544ca8 with catch @ 00544d4c
    *(undefined4 *)(pMVar11 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
    *(undefined4 *)(pMVar11 + 0x14) = uVar1;
                    // try { // try from 00544d5c to 00644d67 has its CatchHandler @ 00544d68
    if (lVar7 == 0) {
      iVar6 = (int)*(undefined8 *)(this + 0x18);
LAB_00544d74:
                    // catch() { ... } // from try @ 00544d6c with catch @ 00544d74
                    // catch() { ... } // from try @ 00544e28 with catch @ 00544d78
      *(int *)(pMVar11 + 0x18) = iVar6;
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
    }
    else if (*(long *)(this + 0x18) != 0) {
                    // catch() { ... } // from try @ 00544d5c with catch @ 00544d68
      iVar6 = (int)*(long *)(this + 0x18) - (int)lVar7;
                    // try { // try from 00544d6c to 00644d6f has its CatchHandler @ 00544d74
      goto LAB_00544d74;
    }
    puVar5 = *(undefined8 **)(param_1 + 0x98);
                    // try { // try from 00544d90 to 00644d97 has its CatchHandler @ 00544e34
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x1000;
    if (puVar5 == &Proto::Mesh::_default_index_data_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x98) = puVar5;
    }
    FUN_00669650(puVar5,(long)*(int *)(this + 0x118),0);
                    // try { // try from 00544dc4 to 00644dcf has its CatchHandler @ 00544ddc
    plVar15 = *(long **)(param_1 + 0x98);
    puVar12 = *(uchar **)(this + 0x120);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x1000;
                    // catch() { ... } // from try @ 00544dc4 with catch @ 00544ddc
    if (plVar15 == &Proto::Mesh::_default_index_data_) {
      plVar15 = operator_new(8);
      *plVar15 = (long)&DAT_007fd2f8;
      *(long **)(param_1 + 0x98) = plVar15;
    }
                    // try { // try from 00544e00 to 00644e27 has its CatchHandler @ 00544e30
    puVar14 = (uchar *)*plVar15;
    if (-1 < *(int *)(puVar14 + -8)) {
      FUN_00668ea8(plVar15);
      puVar14 = (uchar *)*plVar15;
    }
    iVar6 = *(int *)(this + 0x118);
    iVar4 = SizeOfDataType(*(undefined4 *)(this + 8));
                    // try { // try from 00544e28 to 00644e43 has its CatchHandler @ 00544d78
    iVar10 = 0;
    if (iVar4 != 0) {
      iVar10 = iVar6 / iVar4;
    }
                    // catch() { ... } // from try @ 00544e00 with catch @ 00544e30
    iVar6 = SizeOfDataType(*(undefined4 *)(this + 8));
                    // catch() { ... } // from try @ 00544d90 with catch @ 00544e34
    if (iVar6 == 4) {
                    // try { // try from 00544e78 to 00644e7f has its CatchHandler @ 00544f1c
      CopyToFileBuffer32(puVar14,puVar12,iVar10);
    }
    else if (iVar6 == 2) {
                    // catch() { ... } // from try @ 00544f10 with catch @ 00544e60
      CopyToFileBuffer16(puVar14,puVar12,iVar10);
    }
    else {
                    // try { // try from 00544e44 to 00644e4f has its CatchHandler @ 00544e50
      if (iVar6 == 1) {
                    // catch() { ... } // from try @ 00544e44 with catch @ 00544e50
                    // try { // try from 00544e54 to 00644e57 has its CatchHandler @ 00544e5c
        CopyToFileBuffer8(puVar14,puVar12,iVar10);
                    // catch() { ... } // from try @ 00544e54 with catch @ 00544e5c
      }
    }
  }
  lVar7 = *(long *)(this + 0x110);
  local_78 = (long *)0x0;
  plStack_70 = (long *)0x0;
  local_80 = (long *)0x0;
  iVar6 = (int)lVar7;
  if (0 < *(int *)(this + 0x24)) {
    pMVar11 = *(MeshData **)(param_1 + 0x20);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 8;
                    // try { // try from 00544eac to 00644eb7 has its CatchHandler @ 00544ec4
    if (pMVar11 == (MeshData *)0x0) {
      pMVar11 = operator_new(0x20);
      Proto::MeshData::MeshData(pMVar11);
                    // catch() { ... } // from try @ 00544eac with catch @ 00544ec4
      *(MeshData **)(param_1 + 0x20) = pMVar11;
    }
    local_88 = this + 0x20;
    if (*(int *)local_88 - 0x1400U < 7) {
                    // try { // try from 00544ee8 to 00644f0f has its CatchHandler @ 00544f18
      *(int *)(pMVar11 + 0xc) = *(int *)local_88 + -0x13ff;
      uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
      *(uint *)(pMVar11 + 0x1c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(pMVar11 + 0x1c);
    }
    uVar1 = *(undefined4 *)(this + 0x24);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
                    // try { // try from 00544f10 to 00644f2b has its CatchHandler @ 00544e60
    *(undefined4 *)(pMVar11 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x28);
                    // catch() { ... } // from try @ 00544ee8 with catch @ 00544f18
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
                    // catch() { ... } // from try @ 00544e78 with catch @ 00544f1c
    *(undefined4 *)(pMVar11 + 0x14) = uVar1;
    if (lVar7 == 0) {
      iVar10 = (int)*(undefined8 *)(this + 0x30);
LAB_00544f38:
                    // catch() { ... } // from try @ 00544f2c with catch @ 00544f38
                    // try { // try from 00544f3c to 00644f3f has its CatchHandler @ 00544f44
      *(int *)(pMVar11 + 0x18) = iVar10;
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
    }
    else if (*(long *)(this + 0x30) != 0) {
                    // try { // try from 00544f2c to 00644f37 has its CatchHandler @ 00544f38
      iVar10 = (int)*(long *)(this + 0x30) - iVar6;
      goto LAB_00544f38;
    }
                    // catch() { ... } // from try @ 00544f3c with catch @ 00544f44
                    // catch() { ... } // from try @ 00544ff8 with catch @ 00544f48
    if (local_78 == plStack_70) {
      std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
    }
    else {
      *local_78 = (long)local_88;
      local_78 = local_78 + 1;
                    // try { // try from 00544f60 to 00644f67 has its CatchHandler @ 00545004
    }
  }
  if (0 < *(int *)(this + 0x3c)) {
    pMVar11 = *(MeshData **)(param_1 + 0x28);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x10;
    if (pMVar11 == (MeshData *)0x0) {
                    // try { // try from 00544f94 to 00644f9f has its CatchHandler @ 00544fac
      pMVar11 = operator_new(0x20);
      Proto::MeshData::MeshData(pMVar11);
      *(MeshData **)(param_1 + 0x28) = pMVar11;
    }
    local_88 = this + 0x38;
                    // catch() { ... } // from try @ 00544f94 with catch @ 00544fac
    if (*(int *)local_88 - 0x1400U < 7) {
      *(int *)(pMVar11 + 0xc) = *(int *)local_88 + -0x13ff;
                    // try { // try from 00544fd0 to 00644ff7 has its CatchHandler @ 00545000
      uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
      *(uint *)(pMVar11 + 0x1c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(pMVar11 + 0x1c);
    }
    uVar1 = *(undefined4 *)(this + 0x3c);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
    *(undefined4 *)(pMVar11 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x40);
                    // try { // try from 00544ff8 to 00645013 has its CatchHandler @ 00544f48
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
    *(undefined4 *)(pMVar11 + 0x14) = uVar1;
                    // catch() { ... } // from try @ 00544fd0 with catch @ 00545000
    if (lVar7 == 0) {
                    // try { // try from 00545014 to 0064501f has its CatchHandler @ 00545020
      iVar10 = (int)*(undefined8 *)(this + 0x48);
LAB_00545018:
      *(int *)(pMVar11 + 0x18) = iVar10;
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
    }
    else {
                    // catch() { ... } // from try @ 00544f60 with catch @ 00545004
      if (*(long *)(this + 0x48) != 0) {
        iVar10 = (int)*(long *)(this + 0x48) - iVar6;
        goto LAB_00545018;
      }
    }
                    // catch() { ... } // from try @ 00545014 with catch @ 00545020
                    // try { // try from 00545024 to 00645027 has its CatchHandler @ 0054502c
                    // catch() { ... } // from try @ 00545024 with catch @ 0054502c
    if (local_78 == plStack_70) {
      std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
    }
    else {
      *local_78 = (long)local_88;
      local_78 = local_78 + 1;
    }
  }
  if (0 < *(int *)(this + 0x5c)) {
    pMVar11 = *(MeshData **)(param_1 + 0x68);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x40;
    if (pMVar11 == (MeshData *)0x0) {
      pMVar11 = operator_new(0x20);
      Proto::MeshData::MeshData(pMVar11);
      *(MeshData **)(param_1 + 0x68) = pMVar11;
    }
    local_88 = this + 0x58;
    if (*(int *)local_88 - 0x1400U < 7) {
      *(int *)(pMVar11 + 0xc) = *(int *)local_88 + -0x13ff;
      uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
      *(uint *)(pMVar11 + 0x1c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(pMVar11 + 0x1c);
    }
    uVar1 = *(undefined4 *)(this + 0x5c);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
    *(undefined4 *)(pMVar11 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
    *(undefined4 *)(pMVar11 + 0x14) = uVar1;
    if (lVar7 == 0) {
      iVar10 = (int)*(undefined8 *)(this + 0x68);
LAB_005450f8:
      *(int *)(pMVar11 + 0x18) = iVar10;
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
    }
    else if (*(long *)(this + 0x68) != 0) {
      iVar10 = (int)*(long *)(this + 0x68) - iVar6;
      goto LAB_005450f8;
    }
    if (local_78 == plStack_70) {
      std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
    }
    else {
      *local_78 = (long)local_88;
      local_78 = local_78 + 1;
    }
  }
  if (0 < *(int *)(this + 0x74)) {
    pMVar11 = *(MeshData **)(param_1 + 0x70);
                    // try { // try from 00545148 to 00645213 has its CatchHandler @ 00545148
                    // catch() { ... } // from try @ 00545148 with catch @ 00545148
                    // catch() { ... } // from try @ 0054531c with catch @ 00545148
                    // catch() { ... } // from try @ 005453e0 with catch @ 00545148
                    // catch() { ... } // from try @ 005454f4 with catch @ 00545148
                    // catch() { ... } // from try @ 00545608 with catch @ 00545148
                    // catch() { ... } // from try @ 00545870 with catch @ 00545148
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x80;
    if (pMVar11 == (MeshData *)0x0) {
      pMVar11 = operator_new(0x20);
      Proto::MeshData::MeshData(pMVar11);
      *(MeshData **)(param_1 + 0x70) = pMVar11;
    }
    local_88 = this + 0x70;
    if (*(int *)local_88 - 0x1400U < 7) {
      *(int *)(pMVar11 + 0xc) = *(int *)local_88 + -0x13ff;
      uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
      *(uint *)(pMVar11 + 0x1c) = uVar9;
    }
    else {
      uVar9 = *(uint *)(pMVar11 + 0x1c);
    }
    uVar1 = *(undefined4 *)(this + 0x74);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
    *(undefined4 *)(pMVar11 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x78);
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
    *(undefined4 *)(pMVar11 + 0x14) = uVar1;
    if (lVar7 == 0) {
      iVar10 = (int)*(undefined8 *)(this + 0x80);
LAB_005451d8:
      *(int *)(pMVar11 + 0x18) = iVar10;
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
    }
    else if (*(long *)(this + 0x80) != 0) {
      iVar10 = (int)*(long *)(this + 0x80) - iVar6;
      goto LAB_005451d8;
    }
    if (local_78 == plStack_70) {
      std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
    }
    else {
      *local_78 = (long)local_88;
      local_78 = local_78 + 1;
    }
  }
                    // try { // try from 00545214 to 0064523b has its CatchHandler @ 00545828
  if (*(int *)(this + 0x8c) < 1) goto LAB_005452f0;
  pMVar11 = *(MeshData **)(param_1 + 0x78);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x100;
  if (pMVar11 == (MeshData *)0x0) {
    pMVar11 = operator_new(0x20);
    Proto::MeshData::MeshData(pMVar11);
    *(MeshData **)(param_1 + 0x78) = pMVar11;
  }
  local_88 = this + 0x88;
  if (*(int *)local_88 - 0x1400U < 7) {
    *(int *)(pMVar11 + 0xc) = *(int *)local_88 + -0x13ff;
    uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
    *(uint *)(pMVar11 + 0x1c) = uVar9;
  }
  else {
    uVar9 = *(uint *)(pMVar11 + 0x1c);
  }
  uVar1 = *(undefined4 *)(this + 0x8c);
                    // try { // try from 00545284 to 006452ab has its CatchHandler @ 005457dc
  *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
  *(undefined4 *)(pMVar11 + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x90);
  *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
  *(undefined4 *)(pMVar11 + 0x14) = uVar1;
  if (lVar7 == 0) {
    iVar10 = (int)*(undefined8 *)(this + 0x98);
LAB_005452b8:
    *(int *)(pMVar11 + 0x18) = iVar10;
    *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
  }
  else if (*(long *)(this + 0x98) != 0) {
    iVar10 = (int)*(long *)(this + 0x98) - iVar6;
    goto LAB_005452b8;
  }
  if (local_78 == plStack_70) {
    std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
  }
  else {
    *local_78 = (long)local_88;
    local_78 = local_78 + 1;
  }
LAB_005452f0:
                    // try { // try from 005452f4 to 0064531b has its CatchHandler @ 00545790
  if (0 < *(int *)(this + 0x140)) {
    lVar18 = 0;
    lVar19 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x38);
      iVar4 = *(int *)(param_1 + 0x3c);
      lVar16 = *(long *)(this + 0x50);
                    // try { // try from 0054531c to 006453b7 has its CatchHandler @ 00545148
      if (iVar10 < iVar4) {
        *(int *)(param_1 + 0x38) = iVar10 + 1;
        pMVar11 = *(MeshData **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8);
      }
      else {
        if (iVar4 == *(int *)(param_1 + 0x40)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x30),iVar4 + 1);
          iVar4 = *(int *)(param_1 + 0x3c);
        }
        *(int *)(param_1 + 0x3c) = iVar4 + 1;
        pMVar11 = operator_new(0x20);
        Proto::MeshData::MeshData(pMVar11);
        iVar10 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar10 + 1;
        *(MeshData **)(*(long *)(param_1 + 0x30) + (long)iVar10 * 8) = pMVar11;
      }
      iVar10 = *(int *)(lVar16 + lVar18);
      if (iVar10 - 0x1400U < 7) {
        *(int *)(pMVar11 + 0xc) = iVar10 + -0x13ff;
        uVar9 = *(uint *)(pMVar11 + 0x1c) | 1;
        *(uint *)(pMVar11 + 0x1c) = uVar9;
      }
      else {
        uVar9 = *(uint *)(pMVar11 + 0x1c);
      }
      lVar16 = lVar16 + lVar18;
      uVar1 = *(undefined4 *)(lVar16 + 4);
                    // try { // try from 005453b8 to 006453df has its CatchHandler @ 00545744
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 2;
      *(undefined4 *)(pMVar11 + 0x10) = uVar1;
      uVar1 = *(undefined4 *)(lVar16 + 8);
      *(uint *)(pMVar11 + 0x1c) = uVar9 | 6;
      *(undefined4 *)(pMVar11 + 0x14) = uVar1;
      if (lVar7 == 0) {
        iVar10 = (int)*(undefined8 *)(lVar16 + 0x10);
LAB_005453ec:
        *(int *)(pMVar11 + 0x18) = iVar10;
        *(uint *)(pMVar11 + 0x1c) = uVar9 | 0xe;
      }
      else if (*(long *)(lVar16 + 0x10) != 0) {
                    // try { // try from 005453e0 to 006454cb has its CatchHandler @ 00545148
        iVar10 = (int)*(long *)(lVar16 + 0x10) - iVar6;
        goto LAB_005453ec;
      }
      local_88 = (Mesh *)(*(long *)(this + 0x50) + lVar18);
      if (local_78 == plStack_70) {
        std::vector<>::_M_insert_aux((vector<> *)&local_80,local_78,&local_88);
      }
      else {
        *local_78 = (long)local_88;
        local_78 = local_78 + 1;
      }
      lVar19 = lVar19 + 1;
      lVar18 = lVar18 + 0x18;
    } while (lVar19 < *(int *)(this + 0x140));
  }
  puVar5 = *(undefined8 **)(param_1 + 0x90);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
  if (puVar5 == &Proto::Mesh::_default_vertex_data_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x90) = puVar5;
  }
  FUN_00669650(puVar5,(long)*(int *)(this + 0x108),0);
  plVar3 = local_78;
  for (plVar15 = local_80; plVar15 != plVar3; plVar15 = plVar15 + 1) {
    puVar17 = (undefined4 *)*plVar15;
    plVar13 = *(long **)(param_1 + 0x90);
    lVar19 = *(long *)(puVar17 + 4);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
    lVar7 = lVar19;
                    // try { // try from 005454cc to 006454f3 has its CatchHandler @ 005456f8
    if (plVar13 == &Proto::Mesh::_default_vertex_data_) {
      plVar13 = operator_new(8);
      *plVar13 = (long)&DAT_007fd2f8;
      *(long **)(param_1 + 0x90) = plVar13;
      lVar7 = *(long *)(puVar17 + 4);
    }
                    // try { // try from 005454f4 to 006455df has its CatchHandler @ 00545148
    lVar16 = *plVar13;
    lVar18 = *(long *)(this + 0x110);
    if (-1 < *(int *)(lVar16 + -8)) {
      FUN_00668ea8(plVar13);
      lVar16 = *plVar13;
    }
    iVar6 = SizeOfDataType(*puVar17);
    if (*(int *)this != 0) {
      iVar10 = puVar17[1];
      iVar4 = puVar17[2];
      lVar20 = 0;
      uVar9 = 0;
      do {
        puVar12 = (uchar *)(lVar16 + (lVar7 - lVar18) + lVar20);
        puVar14 = (uchar *)(lVar19 + lVar20);
        if (iVar6 == 4) {
          CopyToFileBuffer32(puVar12,puVar14,iVar10);
        }
        else if (iVar6 == 2) {
          CopyToFileBuffer16(puVar12,puVar14,iVar10);
        }
        else if (iVar6 == 1) {
          CopyToFileBuffer8(puVar12,puVar14,iVar10);
        }
        uVar9 = uVar9 + 1;
        lVar20 = lVar20 + iVar4;
      } while (uVar9 < *(uint *)this);
    }
  }
  this_01 = *(Box **)(param_1 + 0x88);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x400;
  if (this_01 == (Box *)0x0) {
    this_01 = operator_new(0x28);
    Proto::Box::Box(this_01);
    *(Box **)(param_1 + 0x88) = this_01;
  }
                    // try { // try from 005455e0 to 00645607 has its CatchHandler @ 005456ac
  *(undefined8 *)(this_01 + 0xc) = *(undefined8 *)(this + 0x144);
  *(undefined8 *)(this_01 + 0x14) = *(undefined8 *)(this + 0x14c);
  uVar8 = *(undefined8 *)(this + 0x154);
  *(uint *)(this_01 + 0x24) = *(uint *)(this_01 + 0x24) | 0x3f;
  *(undefined8 *)(this_01 + 0x1c) = uVar8;
                    // try { // try from 00545608 to 006456cb has its CatchHandler @ 00545148
  if (local_80 != (long *)0x0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Mesh::GetDataStructs(Caver::MeshData**, int*)



// Caver::Mesh::GetDataStructs(Caver::MeshData**, int*)
// source: libswordigo_v1.4.12.so.c:452686-452752 (impl)
// address: 0x002d8ba9
void __thiscall Caver::Mesh::GetDataStructs(Mesh *this,MeshData **param_1,int *param_2)

{
  Mesh *pMVar1;
  uint uVar2;
  MeshData **ppMVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  MeshData *pMVar11;
  MeshData *pMVar12;
  
  *param_1 = (MeshData *)(this + 0x20);
  param_1[1] = (MeshData *)(this + 0x38);
  uVar2 = *(uint *)(this + 0x140);
  uVar4 = (ulong)(int)uVar2;
  if ((int)uVar2 < 1) {
    uVar5 = 2;
  }
  else {
    pMVar1 = this + 0x50;
                    // catch() { ... } // from try @ 005454cc with catch @ 005456f8
    if ((uVar2 < 4) ||
       (((Mesh *)(param_1 + 2) < this + 0x51 && (pMVar1 < (Mesh *)(param_1 + uVar4 + 1))))) {
      uVar6 = 0;
      uVar5 = 2;
    }
    else {
      lVar7 = *(long *)pMVar1;
      lVar10 = 1;
      lVar9 = 0;
      uVar6 = uVar4 & 0xfffffffffffffffc;
      uVar5 = uVar6 | 2;
      uVar8 = uVar6;
      ppMVar3 = param_1;
      do {
                    // catch() { ... } // from try @ 005452f4 with catch @ 00545790
        pMVar11 = (MeshData *)(lVar7 + lVar9 * 0x18);
        pMVar12 = (MeshData *)(lVar7 + lVar10 * 0x18);
        lVar9 = lVar9 + 4;
        lVar10 = lVar10 + 4;
        uVar8 = uVar8 - 4;
        ppMVar3[3] = pMVar12;
        ppMVar3[2] = pMVar11;
        ppMVar3[5] = pMVar12 + 0x30;
        ppMVar3[4] = pMVar11 + 0x30;
        ppMVar3 = ppMVar3 + 4;
      } while (uVar8 != 0);
      if (uVar6 == uVar4) goto LAB_005457c0;
    }
    lVar7 = uVar6 * 0x18;
    do {
      uVar6 = uVar6 + 1;
      param_1[uVar5] = (MeshData *)(*(long *)pMVar1 + lVar7);
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x18;
    } while ((long)uVar6 < (long)uVar4);
  }
LAB_005457c0:
  param_1[(int)uVar5] = (MeshData *)(this + 0x58);
  *param_2 = (int)uVar5 + 1;
  return;
}


// Caver::Mesh::CreateInterleavedData(int, int, int)
// source: libswordigo_v1.4.12.so.c:452758-452895 (impl)
// address: 0x002d8bed
void __thiscall Caver::Mesh::CreateInterleavedData(Mesh *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  Mesh *pMVar8;
  ulong uVar9;
  ulong uVar10;
  Mesh **ppMVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  Mesh *local_88 [3];
  long alStack_70 [4];
  
                    // catch() { ... } // from try @ 00545284 with catch @ 005457dc
  lVar2 = tpidr_el0;
  alStack_70[3] = *(long *)(lVar2 + 0x28);
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  local_88[0] = this + 0x20;
  local_88[1] = this + 0x38;
  uVar1 = *(uint *)(this + 0x140);
  uVar6 = (ulong)(int)uVar1;
  if ((int)uVar1 < 1) {
    local_88[2] = this + 0x58;
    iVar16 = 2;
  }
  else {
    lVar7 = *(long *)(this + 0x50);
                    // catch() { ... } // from try @ 00545214 with catch @ 00545828
    if (uVar1 < 4) {
      uVar9 = 0;
      uVar10 = 2;
LAB_005458bc:
      lVar13 = uVar6 - uVar9;
      pMVar8 = (Mesh *)(lVar7 + uVar9 * 0x18);
      ppMVar11 = local_88 + uVar10;
      do {
        *ppMVar11 = pMVar8;
        lVar13 = lVar13 + -1;
        pMVar8 = pMVar8 + 0x18;
        ppMVar11 = ppMVar11 + 1;
      } while (lVar13 != 0);
    }
    else {
      lVar17 = 1;
      lVar13 = 0;
      uVar9 = uVar6 & 0xfffffffffffffffc;
      uVar10 = uVar9 | 2;
      plVar12 = alStack_70 + 1;
                    // try { // try from 00545870 to 0064587b has its CatchHandler @ 00545148
      uVar14 = uVar9;
      do {
                    // catch() { ... } // from try @ 005456cc with catch @ 00545878
                    // try { // try from 00545884 to 006458b3 has its CatchHandler @ 00545884
                    // catch() { ... } // from try @ 00545884 with catch @ 00545884
                    // catch() { ... } // from try @ 005458b8 with catch @ 00545884
                    // catch() { ... } // from try @ 0054599c with catch @ 00545884
                    // catch() { ... } // from try @ 00545ab4 with catch @ 00545884
        lVar18 = lVar7 + lVar13 * 0x18;
        lVar19 = lVar7 + lVar17 * 0x18;
        lVar13 = lVar13 + 4;
        lVar17 = lVar17 + 4;
        uVar14 = uVar14 - 4;
        plVar12[-1] = lVar19;
        plVar12[-2] = lVar18;
        plVar12[1] = lVar19 + 0x30;
        *plVar12 = lVar18 + 0x30;
        plVar12 = plVar12 + 4;
      } while (uVar14 != 0);
                    // try { // try from 005458b4 to 006458b7 has its CatchHandler @ 00545ac0
                    // try { // try from 005458b8 to 006458ff has its CatchHandler @ 00545884
      if (uVar9 != uVar6) goto LAB_005458bc;
    }
    iVar16 = uVar1 + 2;
    local_88[iVar16] = this + 0x58;
    if (iVar16 < 0) goto LAB_00545970;
  }
  iVar15 = 0;
  uVar6 = (ulong)(iVar16 + 1);
  ppMVar11 = local_88;
  do {
                    // try { // try from 00545900 to 00645927 has its CatchHandler @ 00545a10
    pMVar8 = *ppMVar11;
    iVar4 = *(int *)(pMVar8 + 4);
    if (0 < iVar4) {
      *(long *)(pMVar8 + 0x10) = *(long *)(this + 0x110) + (long)iVar15;
      iVar3 = SizeOfDataType(*(undefined4 *)pMVar8);
      iVar15 = iVar15 + iVar3 * iVar4;
    }
    uVar6 = uVar6 - 1;
    ppMVar11 = ppMVar11 + 1;
  } while (uVar6 != 0);
  uVar6 = (ulong)(iVar16 + 1);
  ppMVar11 = local_88;
  lVar7 = 0;
  do {
    pMVar8 = *ppMVar11;
    iVar16 = *(int *)(pMVar8 + 4);
    if (0 < iVar16) {
                    // try { // try from 0054594c to 00645953 has its CatchHandler @ 00545a20
      *(int *)(pMVar8 + 8) = iVar15;
      *(long *)(pMVar8 + 0x10) = lVar7;
      iVar4 = SizeOfDataType(*(undefined4 *)pMVar8);
      lVar7 = lVar7 + iVar4 * iVar16;
    }
    uVar6 = uVar6 - 1;
    ppMVar11 = ppMVar11 + 1;
  } while (uVar6 != 0);
LAB_00545970:
                    // try { // try from 00545974 to 0064599b has its CatchHandler @ 00545a0c
  uVar5 = SizeOfDataType(*(undefined4 *)(this + 8));
  *(undefined4 *)(this + 0x10) = uVar5;
  *(undefined8 *)(this + 0x18) = 0;
  AllocateBuffers(this,param_3);
  if (*(long *)(lVar2 + 0x28) == alStack_70[3]) {
                    // try { // try from 0054599c to 00645a43 has its CatchHandler @ 00545884
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Mesh::AllocateBuffers(int)



// Caver::Mesh::AllocateBuffers(int)
// source: libswordigo_v1.4.12.so.c:452896-453069 (impl)
// address: 0x002d8cd1
void __thiscall Caver::Mesh::AllocateBuffers(Mesh *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  Mesh *pMVar11;
  Mesh **ppMVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  Mesh *local_98 [3];
  long alStack_80 [4];
  
  lVar4 = tpidr_el0;
  alStack_80[3] = *(long *)(lVar4 + 0x28);
  iVar6 = *(int *)this;
  if (iVar6 < 1) goto LAB_00545b90;
  local_98[0] = this + 0x20;
  local_98[1] = this + 0x38;
  uVar3 = *(uint *)(this + 0x140);
  uVar9 = (ulong)(int)uVar3;
                    // catch() { ... } // from try @ 00545974 with catch @ 00545a0c
                    // catch() { ... } // from try @ 00545900 with catch @ 00545a10
  if ((int)uVar3 < 1) {
    iVar18 = 2;
    local_98[2] = this + 0x58;
LAB_00545ae8:
    uVar9 = (ulong)(iVar18 + 1);
                    // try { // try from 00545aec to 00645af3 has its CatchHandler @ 00545b90
    ppMVar12 = local_98;
    iVar19 = 0;
    while( true ) {
      uVar9 = uVar9 - 1;
      pMVar11 = *ppMVar12;
      iVar2 = *(int *)(pMVar11 + 0x10);
      iVar20 = *(int *)(pMVar11 + 4);
      iVar1 = *(int *)(pMVar11 + 8);
                    // try { // try from 00545b20 to 00645b2b has its CatchHandler @ 00545b38
      iVar5 = SizeOfDataType(*(undefined4 *)pMVar11);
      iVar20 = iVar2 + (iVar6 + -1) * iVar1 + iVar5 * iVar20;
      if (iVar20 <= iVar19) {
        iVar20 = iVar19;
      }
      if (uVar9 == 0) break;
      iVar6 = *(int *)this;
      ppMVar12 = ppMVar12 + 1;
      iVar19 = iVar20;
    }
    bVar21 = false;
  }
  else {
    lVar10 = *(long *)(this + 0x50);
    if (uVar3 < 4) {
                    // catch() { ... } // from try @ 0054594c with catch @ 00545a20
      uVar13 = 0;
      uVar14 = 2;
LAB_00545ab0:
                    // try { // try from 00545ab4 to 00645ad3 has its CatchHandler @ 00545884
      lVar16 = uVar9 - uVar13;
                    // catch() { ... } // from try @ 00545a44 with catch @ 00545abc
                    // catch() { ... } // from try @ 005458b4 with catch @ 00545ac0
      pMVar11 = (Mesh *)(lVar10 + uVar13 * 0x18);
      ppMVar12 = local_98 + uVar14;
      do {
        *ppMVar12 = pMVar11;
        lVar16 = lVar16 + -1;
        pMVar11 = pMVar11 + 0x18;
        ppMVar12 = ppMVar12 + 1;
      } while (lVar16 != 0);
    }
    else {
      lVar22 = 1;
      lVar16 = 0;
                    // try { // try from 00545a44 to 00645ab3 has its CatchHandler @ 00545abc
      uVar13 = uVar9 & 0xfffffffffffffffc;
      uVar14 = uVar13 | 2;
      plVar15 = alStack_80 + 1;
      uVar17 = uVar13;
      do {
        lVar23 = lVar10 + lVar16 * 0x18;
        lVar24 = lVar10 + lVar22 * 0x18;
        lVar16 = lVar16 + 4;
        lVar22 = lVar22 + 4;
        uVar17 = uVar17 - 4;
        plVar15[-1] = lVar24;
        plVar15[-2] = lVar23;
        plVar15[1] = lVar24 + 0x30;
        *plVar15 = lVar23 + 0x30;
        plVar15 = plVar15 + 4;
      } while (uVar17 != 0);
      if (uVar13 != uVar9) goto LAB_00545ab0;
    }
                    // catch() { ... } // from try @ 00545b84 with catch @ 00545ad4
    iVar18 = uVar3 + 2;
    local_98[iVar18] = this + 0x58;
    if (-1 < iVar18) goto LAB_00545ae8;
                    // catch() { ... } // from try @ 00545b20 with catch @ 00545b38
    iVar20 = 0;
    bVar21 = true;
  }
  uVar9 = (ulong)iVar20;
  if ((long)uVar9 < 0) {
    uVar9 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x108) = iVar20;
  pvVar7 = operator_new__(uVar9);
  pvVar8 = *(void **)(this + 0x110);
  *(void **)(this + 0x110) = pvVar7;
                    // try { // try from 00545b5c to 00645b83 has its CatchHandler @ 00545b8c
  if (pvVar8 != (void *)0x0) {
    operator_delete__(pvVar8);
  }
  if (!bVar21) {
    lVar10 = *(long *)(this + 0x110);
    uVar9 = (ulong)(iVar18 + 1);
    ppMVar12 = local_98;
    do {
      uVar9 = uVar9 - 1;
                    // try { // try from 00545b84 to 00645b9f has its CatchHandler @ 00545ad4
      *(long *)(*ppMVar12 + 0x10) = lVar10 + *(long *)(*ppMVar12 + 0x10);
      ppMVar12 = ppMVar12 + 1;
                    // catch() { ... } // from try @ 00545b5c with catch @ 00545b8c
    } while (uVar9 != 0);
  }
LAB_00545b90:
                    // catch() { ... } // from try @ 00545aec with catch @ 00545b90
  if (0 < param_1) {
    iVar6 = SizeOfDataType(*(undefined4 *)(this + 8));
                    // try { // try from 00545ba0 to 00645bab has its CatchHandler @ 00545bac
    *(int *)(this + 0x118) = iVar6 * param_1;
    uVar9 = (ulong)(iVar6 * param_1);
                    // catch() { ... } // from try @ 00545ba0 with catch @ 00545bac
                    // try { // try from 00545bb0 to 00645bb3 has its CatchHandler @ 00545bb8
    if ((long)uVar9 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    pvVar7 = operator_new__(uVar9);
                    // catch() { ... } // from try @ 00545bb0 with catch @ 00545bb8
    pvVar8 = *(void **)(this + 0x120);
    *(void **)(this + 0x120) = pvVar7;
    if (pvVar8 != (void *)0x0) {
      operator_delete__(pvVar8);
      pvVar7 = *(void **)(this + 0x120);
    }
    *(long *)(this + 0x18) = (long)pvVar7 + *(long *)(this + 0x18);
  }
  if (*(long *)(lVar4 + 0x28) == alStack_80[3]) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Mesh::TransformVertices(Caver::Matrix4 const&)



// Caver::Mesh::TransformVertices(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:453070-453105 (impl)
// address: 0x002d8dfd
void __thiscall Caver::Mesh::TransformVertices(Mesh *this,Matrix4 *param_1)

{
  long lVar1;
  float afStack_78 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00545c38 to 00645c73 has its CatchHandler @ 00545c38
                    // catch() { ... } // from try @ 00545c38 with catch @ 00545c38
                    // catch() { ... } // from try @ 00545c7c with catch @ 00545c38
                    // catch() { ... } // from try @ 00545d10 with catch @ 00545c38
                    // catch() { ... } // from try @ 00545e24 with catch @ 00545c38
  if ((*(int *)this != 0) &&
     (C_Matrix4Vector3ArrayMul
                (*(int *)this,(float *)param_1,*(int *)(this + 0x28),*(float **)(this + 0x30),
                 *(int *)(this + 0x28),*(float **)(this + 0x30)), 0 < *(int *)(this + 0x3c))) {
    Matrix4::InverseTranspose3x3();
                    // try { // try from 00545c74 to 00645c7b has its CatchHandler @ 00545e30
                    // try { // try from 00545c7c to 00645cbf has its CatchHandler @ 00545c38
    C_Matrix4Vector3ArrayMul
              (*(int *)this,afStack_78,0.0,*(int *)(this + 0x40),*(float **)(this + 0x48),
               *(int *)(this + 0x40),*(float **)(this + 0x48));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Mesh::NormalizeNormals()



// Caver::Mesh::NormalizeNormals()
// source: libswordigo_v1.4.12.so.c:453106-453144 (impl)
// address: 0x002d8e6d
void __thiscall Caver::Mesh::NormalizeNormals(Mesh *this)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    // try { // try from 00545cc0 to 00645cc7 has its CatchHandler @ 00545d90
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00545ce8 to 00645d0f has its CatchHandler @ 00545d80
  if ((0 < *(int *)(this + 0x3c)) && (*(int *)this != 0)) {
    puVar2 = *(undefined8 **)(this + 0x48);
    uVar3 = 0;
    do {
      local_48 = *puVar2;
      local_40 = *(undefined4 *)(puVar2 + 1);
      Vector3::Normalize((Vector3 *)&local_48);
                    // try { // try from 00545d10 to 00645db3 has its CatchHandler @ 00545c38
      uVar3 = uVar3 + 1;
      *puVar2 = local_48;
      *(undefined4 *)(puVar2 + 1) = local_40;
      puVar2 = (undefined8 *)((long)puVar2 + (ulong)*(uint *)(this + 0x40));
    } while (uVar3 < *(uint *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Mesh::UpdateBoundingBox()



// Caver::Mesh::UpdateBoundingBox()
// source: libswordigo_v1.4.12.so.c:453145-453211 (impl)
// address: 0x002d8ee1
void __thiscall Caver::Mesh::UpdateBoundingBox(Mesh *this)

{
  Box *this_00;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00545ce8 with catch @ 00545d80
                    // catch() { ... } // from try @ 00545cc0 with catch @ 00545d90
  if ((*(long *)(this + 0x110) == 0) || (iVar2 = *(int *)(this + 0x24), iVar2 < 1)) {
    *(undefined8 *)(this + 0x14c) = 0;
    *(undefined8 *)(this + 0x144) = 0;
    *(undefined8 *)(this + 0x154) = 0;
  }
  else {
    this_00 = (Box *)(this + 0x144);
    *(undefined8 *)(this + 0x14c) = 0xff7fffff7effffff;
    *(undefined8 *)this_00 = 0x7effffff7effffff;
                    // try { // try from 00545db4 to 00645e23 has its CatchHandler @ 00545e2c
    *(undefined8 *)(this + 0x154) = 0xff7fffffff7fffff;
    if (iVar2 < 3) {
                    // catch() { ... } // from try @ 00545ef4 with catch @ 00545e44
      if ((iVar2 == 2) && (*(int *)this != 0)) {
        uVar4 = 0;
        do {
                    // try { // try from 00545e5c to 00645e63 has its CatchHandler @ 00545f00
          local_48 = *(undefined8 *)
                      (*(long *)(this + 0x30) + (ulong)(*(int *)(this + 0x28) * uVar4));
          local_40 = 0;
          Box::ExpandToIncludePoint(this_00,(Vector3 *)&local_48);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)this);
      }
    }
    else if (*(int *)this != 0) {
      uVar4 = 0;
      do {
        puVar1 = (undefined8 *)(*(long *)(this + 0x30) + (ulong)(*(int *)(this + 0x28) * uVar4));
        local_48 = *puVar1;
        local_40 = *(undefined4 *)(puVar1 + 1);
        Box::ExpandToIncludePoint(this_00,(Vector3 *)&local_48);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)this);
    }
  }
                    // try { // try from 00545e24 to 00645e43 has its CatchHandler @ 00545c38
                    // catch() { ... } // from try @ 00545db4 with catch @ 00545e2c
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 00545e90 to 00645e9b has its CatchHandler @ 00545ea8
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00545c74 with catch @ 00545e30
  return;
}



// Caver::Mesh::GetVertexIndicesForFace(int, int*)



// Caver::Mesh::GetVertexIndicesForFace(int, int*)
// source: libswordigo_v1.4.12.so.c:453212-453343 (impl)
// address: 0x002d8fb9
void __thiscall Caver::Mesh::GetVertexIndicesForFace(Mesh *this,int param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(this + 0x18);
  uVar5 = (long)param_1 + (long)param_1 * 2;
  iVar4 = (int)uVar5;
  uVar3 = (long)iVar4 + 1;
                    // catch() { ... } // from try @ 00545e90 with catch @ 00545ea8
  uVar2 = (long)iVar4 + 2;
  if (lVar6 != 0) {
    if (*(int *)(this + 8) == 0x1403) {
      iVar1 = *(int *)(this + 0x10);
      uVar5 = (ulong)*(ushort *)(lVar6 + (ulong)(uint)(iVar1 * iVar4));
      uVar3 = (ulong)*(ushort *)(lVar6 + (ulong)(uint)(iVar1 * (int)uVar3));
                    // try { // try from 00545ef4 to 00645f0f has its CatchHandler @ 00545e44
      uVar2 = (ulong)*(ushort *)(lVar6 + (ulong)(uint)(iVar1 * (int)uVar2));
    }
    else if (*(int *)(this + 8) == 0x1401) {
                    // try { // try from 00545ecc to 00645ef3 has its CatchHandler @ 00545efc
      uVar5 = (ulong)*(byte *)(lVar6 + uVar5);
      uVar3 = (ulong)*(byte *)(lVar6 + uVar3);
      uVar2 = (ulong)*(byte *)(lVar6 + uVar2);
    }
  }
  *param_2 = (int)uVar5;
  param_2[1] = (int)uVar3;
                    // catch() { ... } // from try @ 00545ecc with catch @ 00545efc
  param_2[2] = (int)uVar2;
                    // catch() { ... } // from try @ 00545e5c with catch @ 00545f00
  return;
}



// std::vector<Caver::MeshData const*, std::allocator<Caver::MeshData const*>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::MeshData const**,
// std::vector<Caver::MeshData const*, std::allocator<Caver::MeshData const*> > >, Caver::MeshData
// const* const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  void *__dest;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *__src;
  void *pvVar8;
  
                    // try { // try from 00545f10 to 00645f1b has its CatchHandler @ 00545f1c
                    // catch() { ... } // from try @ 00545f10 with catch @ 00545f1c
                    // try { // try from 00545f20 to 00645f23 has its CatchHandler @ 00545f28
  puVar3 = *(undefined8 **)(this + 8);
                    // catch() { ... } // from try @ 00545f20 with catch @ 00545f28
  if (puVar3 == *(undefined8 **)(this + 0x10)) {
    pvVar8 = *(void **)this;
    uVar6 = (long)puVar3 - (long)pvVar8 >> 3;
    uVar2 = uVar6;
    if ((long)puVar3 - (long)pvVar8 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0x1fffffffffffffff;
    if (!CARRY8(uVar2,uVar6) && uVar2 + uVar6 >> 0x3d == 0) {
      uVar1 = uVar2 + uVar6;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
      __src = pvVar8;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
                    // try { // try from 00545fb0 to 00645fd7 has its CatchHandler @ 005460c0
      __dest = operator_new(uVar1 << 3);
      __src = *(void **)this;
    }
    sVar4 = (long)param_2 - (long)__src;
    *(undefined8 *)((long)__dest + ((long)param_2 - (long)pvVar8 >> 3) * 8) = *param_3;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
                    // try { // try from 00545ff8 to 00646003 has its CatchHandler @ 005460d0
    pvVar8 = (void *)((long)__dest + ((long)sVar4 >> 3) * 8 + 8);
    sVar4 = *(long *)(this + 8) - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar8,param_2,sVar4);
    }
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
                    // try { // try from 00546024 to 0064604b has its CatchHandler @ 005460bc
    *(void **)this = __dest;
    *(void **)(this + 8) = (void *)((long)pvVar8 + ((long)sVar4 >> 3) * 8);
    *(void **)(this + 0x10) = (void *)((long)__dest + uVar1 * 8);
  }
  else {
                    // try { // try from 00545f34 to 00645f63 has its CatchHandler @ 00545f34
                    // catch() { ... } // from try @ 00545f34 with catch @ 00545f34
                    // catch() { ... } // from try @ 00545f68 with catch @ 00545f34
                    // catch() { ... } // from try @ 0054604c with catch @ 00545f34
                    // catch() { ... } // from try @ 00546164 with catch @ 00545f34
    *puVar3 = puVar3[-1];
    lVar5 = *(long *)(this + 8);
    *(long *)(this + 8) = lVar5 + 8;
    uVar7 = *param_3;
    sVar4 = (lVar5 + -8) - (long)param_2;
    if (sVar4 != 0) {
      memmove((void *)(lVar5 - sVar4),param_2,sVar4);
    }
                    // try { // try from 00545f64 to 00645f67 has its CatchHandler @ 00546170
    *param_2 = uVar7;
                    // try { // try from 00545f68 to 00645faf has its CatchHandler @ 00545f34
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0054673c)


