package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Fr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fr extends C1Fl implements C0UT {
    public static long A02(long j) {
        if (C04780kz.A02(48, j) - 1 >= 0) {
            throw new NullPointerException("array-length");
        }
        return 0L;
    }

    @Override // kotlin.C1Fl, kotlin.AbstractC05081Fn
    public final void A06(C0PY c0py, long j) {
        A02(j);
    }

    @Override // kotlin.C1Fl, kotlin.AbstractC05081Fn
    public final long A04(long j, long j2, boolean z) {
        A02(j);
        return j2;
    }

    @Override // kotlin.C1Fl, kotlin.AbstractC05081Fn
    public final String A05(String str, long j, boolean z) {
        A02(j);
        return str;
    }

    @Override // kotlin.C1Fl, kotlin.AbstractC05081Fn
    public final boolean A07(long j, boolean z, boolean z2) {
        A02(j);
        return z;
    }
}
