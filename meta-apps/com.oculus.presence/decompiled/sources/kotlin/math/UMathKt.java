package kotlin.math;

import kotlin.UnsignedKt;

/* loaded from: classes.dex */
public final class UMathKt {
    /* renamed from: max-J1ME1BU, reason: not valid java name */
    public static final int m1277maxJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) < 0 ? i2 : i;
    }

    /* renamed from: max-eb3DHEI, reason: not valid java name */
    public static final long m1278maxeb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 : j;
    }

    /* renamed from: min-J1ME1BU, reason: not valid java name */
    public static final int m1279minJ1ME1BU(int i, int i2) {
        return UnsignedKt.uintCompare(i, i2) > 0 ? i2 : i;
    }

    /* renamed from: min-eb3DHEI, reason: not valid java name */
    public static final long m1280mineb3DHEI(long j, long j2) {
        return UnsignedKt.ulongCompare(j, j2) > 0 ? j2 : j;
    }
}
