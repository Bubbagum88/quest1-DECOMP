package kotlin.internal;

import X.AnonymousClass000;
import kotlin.UnsignedKt;

/* loaded from: classes.dex */
public final class UProgressionUtilKt {
    /* renamed from: getProgressionLastElement-7ftBX0g, reason: not valid java name */
    public static final long m1275getProgressionLastElement7ftBX0g(long j, long j2, long j3) {
        if (j3 > 0) {
            return UnsignedKt.ulongCompare(j, j2) < 0 ? j2 - m1274differenceModulosambcqE(j2, j, j3) : j2;
        }
        if (j3 < 0) {
            return UnsignedKt.ulongCompare(j, j2) > 0 ? j2 + m1274differenceModulosambcqE(j, j2, -j3) : j2;
        }
        throw AnonymousClass000.A0X("Step is zero.");
    }

    /* renamed from: getProgressionLastElement-Nkh28Cs, reason: not valid java name */
    public static final int m1276getProgressionLastElementNkh28Cs(int i, int i2, int i3) {
        if (i3 > 0) {
            return UnsignedKt.uintCompare(i, i2) < 0 ? i2 - m1273differenceModuloWZ9TVnA(i2, i, i3) : i2;
        }
        if (i3 < 0) {
            return UnsignedKt.uintCompare(i, i2) > 0 ? i2 + m1273differenceModuloWZ9TVnA(i, i2, -i3) : i2;
        }
        throw AnonymousClass000.A0X("Step is zero.");
    }

    /* renamed from: differenceModulo-WZ9TVnA, reason: not valid java name */
    public static final int m1273differenceModuloWZ9TVnA(int i, int i2, int i3) {
        int m409uintRemainderJ1ME1BU = UnsignedKt.m409uintRemainderJ1ME1BU(i, i3);
        int m409uintRemainderJ1ME1BU2 = UnsignedKt.m409uintRemainderJ1ME1BU(i2, i3);
        int uintCompare = UnsignedKt.uintCompare(m409uintRemainderJ1ME1BU, m409uintRemainderJ1ME1BU2);
        int i4 = m409uintRemainderJ1ME1BU - m409uintRemainderJ1ME1BU2;
        return uintCompare < 0 ? i4 + i3 : i4;
    }

    /* renamed from: differenceModulo-sambcqE, reason: not valid java name */
    public static final long m1274differenceModulosambcqE(long j, long j2, long j3) {
        long m411ulongRemaindereb3DHEI = UnsignedKt.m411ulongRemaindereb3DHEI(j, j3);
        long m411ulongRemaindereb3DHEI2 = UnsignedKt.m411ulongRemaindereb3DHEI(j2, j3);
        int ulongCompare = UnsignedKt.ulongCompare(m411ulongRemaindereb3DHEI, m411ulongRemaindereb3DHEI2);
        long j4 = m411ulongRemaindereb3DHEI - m411ulongRemaindereb3DHEI2;
        return ulongCompare < 0 ? j4 + j3 : j4;
    }
}
