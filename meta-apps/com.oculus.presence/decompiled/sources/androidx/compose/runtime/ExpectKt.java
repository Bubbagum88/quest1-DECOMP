package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ExpectKt {
    public static final int postIncrement(AtomicInt atomicInt) {
        Intrinsics.A03(atomicInt, 0);
        return atomicInt.delegate.addAndGet(1) - 1;
    }

    public static final ThreadLocal ThreadLocal() {
        return new ThreadLocal(new Function0() { // from class: androidx.compose.runtime.ExpectKt$ThreadLocal$1
            @Override // kotlin.jvm.functions.Function0
            public final Object invoke() {
                return null;
            }
        });
    }
}
