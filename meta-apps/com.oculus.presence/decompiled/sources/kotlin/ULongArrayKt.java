package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class ULongArrayKt {
    public static final long[] ULongArray(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        long[] jArr = new long[i];
        for (int i2 = 0; i2 < i; i2++) {
            jArr[i2] = ((ULong) AnonymousClass000.A0g(function1, i2)).data;
        }
        return jArr;
    }

    /* renamed from: ulongArrayOf-QwZRm1k, reason: not valid java name */
    public static final long[] m303ulongArrayOfQwZRm1k(long... jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr;
    }
}
