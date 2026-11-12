package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Fw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05111Fw implements InterfaceC01810Pe {
    public static final C05111Fw A09 = new C05111Fw();
    public static volatile boolean A0A;
    public final C03I<Boolean> A01 = new C03I<>();
    public final C03I<Double> A02 = new C03I<>();
    public final C03I<Long> A03 = new C03I<>();
    public final C03I<String> A04 = new C03I<>();
    public final Set<Long> A07 = C04780kz.A11();
    public final Map<Integer, long[][]> A06 = AnonymousClass000.A0e();
    public final Map<Integer, InterfaceC03370bJ<C05121Fx>> A05 = AnonymousClass000.A0e();

    @Nullable
    public File A00 = null;
    public volatile boolean A08 = false;

    public static long A00(long j) {
        long j2 = 0 & 65535;
        return (C04780kz.A02(54, j) << 54) | 0 | (C04780kz.A02(48, j) << 48) | (j2 << 32) | (j2 << 16) | ((int) (j & 65535)) | (0 << 61);
    }

    private void A01(long j) {
        this.A06.get(Integer.valueOf(C04780kz.A02(54, j)));
    }

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
    public final void removeAllOverrides() {
        throw new UnsupportedOperationException();
    }

    @Override // kotlin.InterfaceC01810Pe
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

    @Override // kotlin.InterfaceC01810Pe
    public final void updateOverrideForParam(long j, long j2) {
        throw new UnsupportedOperationException();
    }

    @Override // kotlin.InterfaceC01810Pe
    public final void updateOverrideForParam(long j, boolean z) {
        throw new UnsupportedOperationException();
    }
}
