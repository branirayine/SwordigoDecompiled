// PVRTStringGetFileExtension(CPVRTString const&)
// source: libswordigo_v1.4.12.so.c:622344-622389 (impl)
void PVRTStringGetFileExtension(CPVRTString *param_1)

{
  undefined1 *puVar1;
  void *__dest;
  undefined8 *in_x8;
  ulong uVar2;
  size_t __n;
  long lVar3;
  ulong uVar4;
  
  uVar2 = *(ulong *)(param_1 + 0x10);
  if (uVar2 != 0) {
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = uVar2 - 1;
    __n = 1;
    do {
      if (*(char *)(lVar3 + uVar4) == '.') {
        *in_x8 = &PTR__CPVRTString_007d8e38;
        in_x8[1] = 0;
        __dest = malloc(__n + 1);
        in_x8[2] = __n;
        in_x8[3] = __n + 1;
        memmove(__dest,(void *)(lVar3 + uVar4),__n);
        *(undefined1 *)((long)__dest + __n) = 0;
        if (__dest == (void *)0x0) {
          return;
        }
        in_x8[1] = __dest;
        return;
      }
      uVar4 = uVar4 - 1;
      __n = __n + 1;
    } while (uVar4 < uVar2);
  }
  *in_x8 = &PTR__CPVRTString_007d8e38;
  in_x8[1] = 0;
  puVar1 = malloc(1);
  *puVar1 = 0;
  in_x8[3] = 1;
  in_x8[2] = 0;
  if (puVar1 != (undefined1 *)0x0) {
    in_x8[1] = puVar1;
  }
  return;
}


