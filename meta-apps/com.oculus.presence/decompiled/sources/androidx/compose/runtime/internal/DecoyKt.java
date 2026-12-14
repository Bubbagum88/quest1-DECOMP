package androidx.compose.runtime.internal;

import X.AnonymousClass000;
import X.C00170Hu;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class DecoyKt {
    public static final Void illegalDecoyCallException(String str) {
        Intrinsics.A03(str, 0);
        throw AnonymousClass000.A0Z(C00170Hu.A0B("Function ", str, " should have been replaced by compiler."));
    }
}
