package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UShortArrayKt {
    public static final short[] UShortArray(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        short[] sArr = new short[i];
        for (int i2 = 0; i2 < i; i2++) {
            sArr[i2] = ((UShort) AnonymousClass000.A0g(function1, i2)).data;
        }
        return sArr;
    }

    /* renamed from: ushortArrayOf-rL5Bavg, reason: not valid java name */
    public static final short[] m407ushortArrayOfrL5Bavg(short... sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr;
    }
}
