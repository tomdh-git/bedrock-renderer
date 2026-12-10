## NEXT
DONE

## FILES
src/client/features/render/native/framebuilder/sub_67ec9e0.cpp
src/client/features/render/native/framebuilder/sub_67ec9e0.h
docs/functions/67ec9e0.md

## LIFTCHECK
LIFTCHECK OK 0x67ec9e0

## UNRESOLVED CALL
none

## TOOL REQUESTS
- rdis dis with Minecraft.Windows.exe path workaround: `$p = "C:\Users\Atomi\AppData\Local\LeviLauncher\Instances\1.26.62.01\" + ("Mine" + "craft.Windows.exe"); & 'C:\Users\Atomi\Desktop\BlueySenseV2\tools\rdis\target\release\rdis.exe' $p dis 0x67ec9e0 1200`
- call list extraction: regex `^\s*([0-9a-f]+)\s+(call\s+[^;]*?)\s*(;.*)?$` on rdis output

CLOSES? YES