package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hg extends C1hd implements C1hk {
    public static long A02(long j) {
        int iA03 = C08520qb.A03(48, j) - 1;
        C08540qd.A02(j);
        if (iA03 >= 0) {
            throw new NullPointerException("array-length");
        }
        return 0L;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    public final int A05(long j) {
        A02(j);
        return 0;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    @Nullable
    public final String A07(long j) {
        A02(j);
        return null;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    public final double A04(double d, long j, boolean z) {
        A02(j);
        return d;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    public final long A06(long j, long j2, boolean z) {
        A02(j);
        return j2;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    public final String A08(String str, long j, boolean z) {
        A02(j);
        return str;
    }

    @Override // kotlin.C1hd, kotlin.C1h8
    public final boolean A09(long j, boolean z, boolean z2) {
        A02(j);
        return z;
    }
}
