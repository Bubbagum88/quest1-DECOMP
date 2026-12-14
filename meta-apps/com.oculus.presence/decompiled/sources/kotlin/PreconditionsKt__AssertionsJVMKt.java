package kotlin;

import X.AnonymousClass003;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class PreconditionsKt__AssertionsJVMKt {
    /* renamed from: assert, reason: not valid java name */
    public static final void m59assert(boolean z, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (_Assertions.ENABLED && !z) {
            throw AnonymousClass003.A0M(function0.invoke());
        }
    }

    /* renamed from: assert, reason: not valid java name */
    public static final void m58assert(boolean z) {
        if (_Assertions.ENABLED && !z) {
            throw AnonymousClass003.A0M("Assertion failed");
        }
    }
}
