package com.facebook.msys.mci;

import X.C0JA;

/* loaded from: classes.dex */
public class DefaultUUID implements UUID {
    public static final UUID mUUID = new DefaultUUID();

    public static UUID get() {
        return mUUID;
    }

    @Override // com.facebook.msys.mci.UUID
    public String createString() {
        return C0JA.A00().toString();
    }
}
