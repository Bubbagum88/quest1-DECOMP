package com.facebook.msys.util;

import X.C0Sc;
import X.InterfaceC00260Qh;

/* loaded from: classes.dex */
public final class McfReferenceHolder implements InterfaceC00260Qh {
    public long nativeReference = 0;

    private void setNativeReference(long j) {
        this.nativeReference = j;
    }

    static {
        C0Sc.A00();
    }

    @Override // X.InterfaceC00260Qh
    public long getNativeReference() {
        return this.nativeReference;
    }
}
