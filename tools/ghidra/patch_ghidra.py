#!/usr/bin/env python3
"""Fix two crashes in Ghidra 11.4.2's C++ class recovery. Run once on the unpacked Ghidra.

usage: python3 tools/ghidra/patch_ghidra.py <ghidra dir>

- A typeinfo string the demangler cannot parse throws IllegalArgumentException ("Name cannot
  be blank") and stops the whole recovery (libtrackingengines). Treat it as not a typeinfo name.
- A constant in a constructor that is not an address throws AddressOutOfBoundsException and
  stops the recovery (libaudiospatializerJNI, 32-bit). Treat it as no address; callers
  already handle null.
"""
import sys

BASE = sys.argv[1] + '/Ghidra/Features/Decompiler/ghidra_scripts/classrecovery/'
FIXES = [
    ('RTTIGccClassRecoverer.java',
     'DemangledObject demangledObject = DemanglerUtil.demangle(string);\n',
     'DemangledObject demangledObject;\n\t\ttry {\n\t\t\tdemangledObject = DemanglerUtil.demangle(string);\n'
     '\t\t}\n\t\tcatch (IllegalArgumentException e) {\n\t\t\treturn false;\n\t\t}\n'),
    ('DecompilerScriptUtils.java',
     'return program.getAddressFactory().getDefaultAddressSpace().getAddress(offset);\n',
     'try {\n\t\t\treturn program.getAddressFactory().getDefaultAddressSpace().getAddress(offset);\n'
     '\t\t}\n\t\tcatch (ghidra.program.model.address.AddressOutOfBoundsException e) {\n'
     '\t\t\treturn null;\n\t\t}\n'),
]
for name, old, new in FIXES:
    text = open(BASE + name, newline='').read().replace('\r\n', '\n')
    if new in text:
        print(name, 'already patched')
        continue
    assert text.count(old) == 1, name + ': expected text not found (another Ghidra version?)'
    open(BASE + name, 'w', newline='').write(text.replace(old, new))
    print(name, 'patched')
