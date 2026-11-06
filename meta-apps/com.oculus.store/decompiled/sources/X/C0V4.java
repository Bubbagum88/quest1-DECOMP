package X;

import java.util.Arrays;

/* renamed from: X.0V4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V4 {
    public static final C0V5 A01;
    public static final C0V4 A02 = new C0V4(new C0V5[0]);
    public final C0V5[] A00;

    static {
        C0V5 c0v5 = new C0V5(new int[0], new long[0], new C0LI[0], new String[0], -1);
        int[] iArr = c0v5.A01;
        int length = iArr.length;
        int iMax = Math.max(0, length);
        int[] iArrCopyOf = Arrays.copyOf(iArr, iMax);
        Arrays.fill(iArrCopyOf, length, iMax, 0);
        long[] jArr = c0v5.A02;
        int length2 = jArr.length;
        int iMax2 = Math.max(0, length2);
        long[] jArrCopyOf = Arrays.copyOf(jArr, iMax2);
        Arrays.fill(jArrCopyOf, length2, iMax2, -9223372036854775807L);
        A01 = new C0V5(iArrCopyOf, jArrCopyOf, (C0LI[]) Arrays.copyOf(c0v5.A04, 0), (String[]) Arrays.copyOf(c0v5.A05, 0), 0);
    }

    public C0V4(C0V5[] c0v5Arr) {
        this.A00 = c0v5Arr;
    }

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && Arrays.equals(this.A00, ((C0V4) obj).A00));
    }

    public final int hashCode() {
        return 961 + Arrays.hashCode(this.A00);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AdPlaybackState(adsId=");
        sbA0o.append((Object) null);
        sbA0o.append(", adResumePositionUs=");
        sbA0o.append(0L);
        sbA0o.append(", adGroups=[");
        return AnonymousClass000.A0i("])", sbA0o);
    }
}
