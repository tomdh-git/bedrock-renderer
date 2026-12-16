## NEXT
DONE

## FILES
- src/client/features/render/native/bgfx/sub_bcc1a30.h (created)
- src/client/features/render/native/bgfx/sub_bcc1a30.cpp (created)
- docs/functions/bcc1a30.md (created)
- docs/progress/oc_U-EX1.bcc1a30.md (this file, overwritten)

## LIFTCHECK
```
LIFTCHECK OK 0xbcc1a30
```

## UNRESOLVED CALL
- target: 0x1166e0 (sub_1166e0)
- caller instruction: 0xbcc1acb  call 0x1166E0
- what was seen: on the type > 2 path (loc_bcc1acb) the original calls the helper at 0x1166e0 and then executes int3 at 0xbcc1ad0. rdis of 0x1166e0 shows a small helper (sub rsp,0x48; stack cookie from data_1230a0c0; xorps; movups [rsp+0x30]; lea rax,[0xEFCC470]; mov [rsp+0x28],rax; lea rdx,[0xFA29920]; lea rcx,[rsp+0x28]; call sub_eec6d80; int3). It is absent from the lift set (docs/data/native_functions.tsv lists it under callees_outside_set for this row) and absent from docs/data/native_boundary.tsv. Per the unit rules no wrapper was invented and the call is not issued from lifted code; the loc_bcc1acb block in the source/dossier documents the original sequence and returns instead.

CLOSES? NO UNRESOLVED CALL 0x1166e0 (call 0xbcc1acb) is in neither the lift set nor docs/data/native_boundary.tsv; the type>2 path is documented but not issued.
