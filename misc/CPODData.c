// CPODData::Reset()
// source: libswordigo_v1.4.12.so.c:607289-607305 (impl)
void __thiscall CPODData::Reset(CPODData *this)

{
                    // try { // try from 00602d20 to 00702d2b has its CatchHandler @ 0060375c
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = 1;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}



// CSource::ReadMarker(unsigned int&, unsigned int&)



