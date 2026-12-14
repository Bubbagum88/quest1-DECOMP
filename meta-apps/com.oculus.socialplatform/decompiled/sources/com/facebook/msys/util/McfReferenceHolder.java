package com.facebook.msys.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1Ql;
import kotlin.InterfaceC07661Ra;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class McfReferenceHolder implements InterfaceC07661Ra {

    @DoNotStrip
    public long nativeReference = 0;

    @DoNotStrip
    private void setNativeReference(long j) {
        this.nativeReference = j;
    }

    @Override // kotlin.InterfaceC07661Ra
    public long getNativeReference() {
        return this.nativeReference;
    }

    static {
        C1Ql.A00();
    }
}
