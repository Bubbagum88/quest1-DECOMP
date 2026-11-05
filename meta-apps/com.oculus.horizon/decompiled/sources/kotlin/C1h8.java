package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1h8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1h8 implements C1hk {
    public final C0Vi A00;
    public final C09001ia A01;

    public abstract double A04(double d, long j, boolean z);

    public abstract int A05(long j);

    public abstract long A06(long j, long j2, boolean z);

    @Nullable
    public abstract String A07(long j);

    public abstract String A08(String str, long j, boolean z);

    public abstract boolean A09(long j, boolean z, boolean z2);

    @Override // kotlin.C1hk
    public final double A2p(C1hX c1hX, long j) {
        return A2o(c1hX, C1iC.A00(j), j);
    }

    @Override // kotlin.C1hk
    public final long A3D(C1hX c1hX, long j) {
        return A3C(c1hX, j, C1iC.A01(j));
    }

    private final C1gk A03(long j) {
        if (!(this instanceof C1hd)) {
            return ((C08891hl) this).A00;
        }
        C1hd c1hd = (C1hd) this;
        return c1hd.A02 != null ? C08901ho.A00(C1hd.A00(c1hd, j)) : C1gk.DEFAULT__NO_DATA_ON_DISK;
    }

    @Override // kotlin.C1hk
    public final boolean A2b(long j) {
        return A2c(C1hX.A05, j);
    }

    @Override // kotlin.C1hk
    public final boolean A2c(C1hX c1hX, long j) {
        return A2d(c1hX, j, AnonymousClass000.A1N((((j >> 61) & 1) > 1L ? 1 : (((j >> 61) & 1) == 1L ? 0 : -1))));
    }

    @Override // kotlin.C1hk
    public final boolean A2d(C1hX c1hX, long j, boolean z) {
        C0Vi c0Vi;
        if (C1gA.A0A && (c0Vi = this.A00) != null && c0Vi.hasBoolOverrideForParam(j)) {
            if (c1hX.A02) {
                c1hX.A00 = C1gk.OVERRIDE;
            }
            return c0Vi.boolOverrideForParam(j, z);
        }
        if (c1hX.A02) {
            C1gk c1gkA03 = A03(j);
            c1hX.A00 = c1gkA03;
            if (c1gkA03 != C1gk.SERVER && c1gkA03 != C1gk.DEFAULT__SERVER_RETURNED_NULL) {
                return z;
            }
        }
        return A09(j, z, c1hX.A03);
    }

    @Override // kotlin.C1hk
    public final double A2o(C1hX c1hX, double d, long j) {
        C0Vi c0Vi;
        if (C1gA.A0A && (c0Vi = this.A00) != null && c0Vi.hasDoubleOverrideForParam(j)) {
            if (c1hX.A02) {
                c1hX.A00 = C1gk.OVERRIDE;
            }
            return c0Vi.doubleOverrideForParam(j, d);
        }
        if (c1hX.A02) {
            C1gk c1gkA03 = A03(j);
            c1hX.A00 = c1gkA03;
            if (c1gkA03 != C1gk.SERVER && c1gkA03 != C1gk.DEFAULT__SERVER_RETURNED_NULL) {
                return d;
            }
        }
        return A04(d, j, c1hX.A03);
    }

    @Override // kotlin.C1hk
    public final long A3C(C1hX c1hX, long j, long j2) {
        C0Vi c0Vi;
        if (C1gA.A0A && (c0Vi = this.A00) != null && c0Vi.hasIntOverrideForParam(j)) {
            if (c1hX.A02) {
                c1hX.A00 = C1gk.OVERRIDE;
            }
            return c0Vi.intOverrideForParam(j, j2);
        }
        if (c1hX.A02) {
            C1gk c1gkA03 = A03(j);
            c1hX.A00 = c1gkA03;
            if (c1gkA03 != C1gk.SERVER && c1gkA03 != C1gk.DEFAULT__SERVER_RETURNED_NULL) {
                return j2;
            }
        }
        return A06(j, j2, c1hX.A03);
    }

    @Override // kotlin.C1hk
    public final String A3h(C1hX c1hX, String str, long j) {
        C0Vi c0Vi;
        if (C1gA.A0A && (c0Vi = this.A00) != null && c0Vi.hasStringOverrideForParam(j)) {
            if (c1hX.A02) {
                c1hX.A00 = C1gk.OVERRIDE;
            }
            String strStringOverrideForParam = c0Vi.stringOverrideForParam(j, str);
            return "__fbt_null__".equals(strStringOverrideForParam) ? str : strStringOverrideForParam;
        }
        if (c1hX.A02) {
            C1gk c1gkA03 = A03(j);
            c1hX.A00 = c1gkA03;
            if (c1gkA03 != C1gk.SERVER && c1gkA03 != C1gk.DEFAULT__SERVER_RETURNED_NULL) {
                return str;
            }
        }
        return A08(str, j, c1hX.A03);
    }

    public C1h8(C0Vi c0Vi, C09001ia c09001ia) {
        this.A00 = c0Vi;
        this.A01 = c09001ia;
    }

    @Override // kotlin.C1hk
    public final String A3g(C1hX c1hX, long j) {
        return A3h(c1hX, C1iC.A02(j), j);
    }
}
