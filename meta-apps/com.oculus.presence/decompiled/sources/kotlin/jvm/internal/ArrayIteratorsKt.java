package kotlin.jvm.internal;

import kotlin.collections.BooleanIterator;
import kotlin.collections.ByteIterator;
import kotlin.collections.CharIterator;
import kotlin.collections.DoubleIterator;
import kotlin.collections.FloatIterator;
import kotlin.collections.IntIterator;
import kotlin.collections.LongIterator;
import kotlin.collections.ShortIterator;

/* loaded from: classes.dex */
public final class ArrayIteratorsKt {
    public static final BooleanIterator iterator(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return new ArrayBooleanIterator(zArr);
    }

    public static final FloatIterator iterator(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return new ArrayFloatIterator(fArr);
    }

    public static final ShortIterator iterator(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return new ArrayShortIterator(sArr);
    }

    public static final IntIterator iterator(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return new ArrayIntIterator(iArr);
    }

    public static final LongIterator iterator(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return new ArrayLongIterator(jArr);
    }

    public static final DoubleIterator iterator(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return new ArrayDoubleIterator(dArr);
    }

    public static final ByteIterator iterator(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new ArrayByteIterator(bArr);
    }

    public static final CharIterator iterator(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return new ArrayCharIterator(cArr);
    }
}
