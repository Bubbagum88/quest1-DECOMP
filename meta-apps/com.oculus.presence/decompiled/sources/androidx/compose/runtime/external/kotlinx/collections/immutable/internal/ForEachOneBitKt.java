package androidx.compose.runtime.external.kotlinx.collections.immutable.internal;

import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ForEachOneBitKt {
    public static final void forEachOneBit(int i, Function2 function2) {
        Intrinsics.A03(function2, 1);
        int i2 = 0;
        while (i != 0) {
            int lowestOneBit = Integer.lowestOneBit(i);
            function2.invoke(Integer.valueOf(lowestOneBit), Integer.valueOf(i2));
            i2++;
            i ^= lowestOneBit;
        }
    }
}
