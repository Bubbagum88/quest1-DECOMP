package com.oculus.magic.sdk;

/* loaded from: classes2.dex */
public enum SpecialKey {
    Enter,
    Backspace,
    Escape,
    Unsupported;

    public static SpecialKey fromInteger(int i) {
        return i != 0 ? i != 1 ? i != 2 ? Unsupported : Escape : Backspace : Enter;
    }
}
