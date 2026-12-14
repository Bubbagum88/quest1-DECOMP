package kotlin;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class CompareToKt {
    public static final int compareTo(Comparable comparable, Object obj) {
        Intrinsics.A03(comparable, 0);
        return comparable.compareTo(obj);
    }
}
