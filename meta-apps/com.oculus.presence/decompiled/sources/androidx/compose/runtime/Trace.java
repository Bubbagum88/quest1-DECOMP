package androidx.compose.runtime;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class Trace {
    public static final Trace INSTANCE = new Trace();

    public final Object beginSection(String str) {
        Intrinsics.A03(str, 0);
        android.os.Trace.beginSection(str);
        return null;
    }

    public final void endSection(Object obj) {
        android.os.Trace.endSection();
    }
}
