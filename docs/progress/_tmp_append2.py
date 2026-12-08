code = r'''    // placeholder - remaining code to be added
    s.pc = 0x6777ab9;
    return 0x6777ab9;
'''
with open('src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c00.cpp', 'a') as f:
    f.write(code)
print("Done")
'''

# Now run it
import subprocess, os
os.chdir('C:/Users/Atomi/Desktop/BlueySenseV2')
exec(open('docs/progress/_tmp_append2.py').read())