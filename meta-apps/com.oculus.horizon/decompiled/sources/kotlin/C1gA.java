package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gA implements C0Vi {
    public static final C1gA A09 = new C1gA();
    public static volatile boolean A0A;
    public final C03G<Boolean> A01 = new C03G<>();
    public final C03G<Double> A02 = new C03G<>();
    public final C03G<Long> A03 = new C03G<>();
    public final C03G<String> A04 = new C03G<>();
    public final Set<Long> A07 = AnonymousClass001.A03();
    public final Map<Integer, long[][]> A06 = AnonymousClass000.A0l();
    public final Map<Integer, Provider<C1gB>> A05 = AnonymousClass000.A0l();

    @Nullable
    public File A00 = null;
    public volatile boolean A08 = false;

    public static long A00(long j) {
        int iA03 = C08520qb.A03(48, j);
        long j2 = iA03 << 48;
        long j3 = 0 & 65535;
        return (C08520qb.A03(54, j) << 54) | 0 | j2 | (j3 << 32) | (j3 << 16) | C08540qd.A02(j) | (0 << 61);
    }

    private void A01(long j) {
        this.A06.get(Integer.valueOf(C08520qb.A03(54, j)));
    }

    @Override // kotlin.C0Vi
    public final boolean boolOverrideForParam(long j, boolean z) {
        if (!this.A08) {
            return z;
        }
        synchronized (this) {
            A01(j);
            Boolean boolA00 = this.A01.A00(A00(j));
            if (boolA00 != null) {
                z = boolA00.booleanValue();
            }
        }
        return z;
    }

    @Override // kotlin.C0Vi
    public final double doubleOverrideForParam(long j, double d) {
        if (!this.A08) {
            return d;
        }
        synchronized (this) {
            A01(j);
            Double dA00 = this.A02.A00(A00(j));
            if (dA00 != null) {
                d = dA00.doubleValue();
            }
        }
        return d;
    }

    @Override // kotlin.C0Vi
    public final boolean hasBoolOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long jA00 = A00(j);
            z = this.A01.A00(jA00) != null || this.A07.contains(Long.valueOf(jA00));
        }
        return z;
    }

    @Override // kotlin.C0Vi
    public final boolean hasDoubleOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long jA00 = A00(j);
            z = this.A02.A00(jA00) != null || this.A07.contains(Long.valueOf(jA00));
        }
        return z;
    }

    @Override // kotlin.C0Vi
    public final boolean hasIntOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long jA00 = A00(j);
            z = this.A03.A00(jA00) != null || this.A07.contains(Long.valueOf(jA00));
        }
        return z;
    }

    @Override // kotlin.C0Vi
    public final boolean hasStringOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long jA00 = A00(j);
            z = this.A04.A00(jA00) != null || this.A07.contains(Long.valueOf(jA00));
        }
        return z;
    }

    @Override // kotlin.C0Vi
    public final long intOverrideForParam(long j, long j2) {
        if (!this.A08) {
            return j2;
        }
        synchronized (this) {
            A01(j);
            Long lA00 = this.A03.A00(A00(j));
            if (lA00 != null) {
                j2 = lA00.longValue();
            }
        }
        return j2;
    }

    @Override // kotlin.C0Vi
    public final String stringOverrideForParam(long j, String str) {
        String strA00;
        if (!this.A08) {
            return str;
        }
        synchronized (this) {
            A01(j);
            strA00 = this.A04.A00(A00(j));
            if (strA00 == null) {
                strA00 = str;
            }
        }
        return strA00;
    }
}
