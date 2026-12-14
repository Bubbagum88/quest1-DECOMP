package X;

import java.io.File;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0xC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xC implements C0Pj {
    public static final C0xC A09 = new C0xC();
    public static volatile boolean A0A;
    public final C01r A01 = new C01r();
    public final C01r A02 = new C01r();
    public final C01r A03 = new C01r();
    public final C01r A04 = new C01r();
    public final Set A07 = C0S9.A0n();
    public final Map A06 = AnonymousClass000.A0T();
    public final Map A05 = AnonymousClass000.A0T();
    public File A00 = null;
    public volatile boolean A08 = false;

    public static long A00(long j) {
        int A00 = C0S9.A00(48, j);
        long j2 = A00 << 48;
        long j3 = 0 & 65535;
        return (C0S9.A00(54, j) << 54) | 0 | j2 | (j3 << 32) | (j3 << 16) | C0SA.A03(j) | (0 << 61);
    }

    private void A01(long j) {
        this.A06.get(Integer.valueOf(C0S9.A00(54, j)));
    }

    @Override // X.C0Pj
    public final boolean boolOverrideForParam(long j, boolean z) {
        if (!this.A08) {
            return z;
        }
        synchronized (this) {
            A01(j);
            Boolean bool = (Boolean) this.A01.A02(A00(j));
            if (bool != null) {
                z = bool.booleanValue();
            }
        }
        return z;
    }

    @Override // X.C0Pj
    public final double doubleOverrideForParam(long j, double d) {
        if (!this.A08) {
            return d;
        }
        synchronized (this) {
            A01(j);
            Double d2 = (Double) this.A02.A02(A00(j));
            if (d2 != null) {
                d = d2.doubleValue();
            }
        }
        return d;
    }

    @Override // X.C0Pj
    public final boolean hasBoolOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long A00 = A00(j);
            z = this.A01.A02(A00) != null || this.A07.contains(Long.valueOf(A00));
        }
        return z;
    }

    @Override // X.C0Pj
    public final boolean hasDoubleOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long A00 = A00(j);
            z = this.A02.A02(A00) != null || this.A07.contains(Long.valueOf(A00));
        }
        return z;
    }

    @Override // X.C0Pj
    public final boolean hasIntOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long A00 = A00(j);
            z = this.A03.A02(A00) != null || this.A07.contains(Long.valueOf(A00));
        }
        return z;
    }

    @Override // X.C0Pj
    public final boolean hasStringOverrideForParam(long j) {
        boolean z;
        if (!this.A08) {
            return false;
        }
        synchronized (this) {
            A01(j);
            long A00 = A00(j);
            z = this.A04.A02(A00) != null || this.A07.contains(Long.valueOf(A00));
        }
        return z;
    }

    @Override // X.C0Pj
    public final long intOverrideForParam(long j, long j2) {
        if (!this.A08) {
            return j2;
        }
        synchronized (this) {
            A01(j);
            Long l = (Long) this.A03.A02(A00(j));
            if (l != null) {
                j2 = l.longValue();
            }
        }
        return j2;
    }

    @Override // X.C0Pj
    public final String stringOverrideForParam(long j, String str) {
        if (!this.A08) {
            return str;
        }
        synchronized (this) {
            A01(j);
            String str2 = (String) this.A04.A02(A00(j));
            if (str2 != null) {
                str = str2;
            }
        }
        return str;
    }

    @Override // X.C0Pj
    public final void updateOverrideForParam(long j, boolean z) {
        throw AnonymousClass000.A0Q();
    }
}
