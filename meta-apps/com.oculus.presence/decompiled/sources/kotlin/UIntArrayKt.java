package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UIntArrayKt {
    public static final int[] UIntArray(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        int[] iArr = new int[i];
        for (int i2 = 0; i2 < i; i2++) {
            iArr[i2] = ((UInt) AnonymousClass000.A0g(function1, i2)).data;
        }
        return iArr;
    }

    /* renamed from: uintArrayOf--ajY-9A, reason: not valid java name */
    public static final int[] m225uintArrayOfajY9A(int... iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr;
    }
}
