package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.1KJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KJ implements C1KH, Serializable, Cloneable {
    public final C1KK reportingArguments;
    public static final C1KR A01 = new C1KR("PresenceReportingAmendment");
    public static final C1KF A00 = new C1KF("reportingArguments", (byte) 12, 1);

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof C1KJ) {
                    C1KK c1kk = this.reportingArguments;
                    boolean A1X = AnonymousClass000.A1X(c1kk);
                    C1KK c1kk2 = ((C1KJ) obj).reportingArguments;
                    boolean A1X2 = AnonymousClass000.A1X(c1kk2);
                    if (c1kk == c1kk2 || (!(A1X2 ^ A1X) && (!A1X || (c1kk != null ? c1kk.equals(c1kk2) : c1kk2 == null)))) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final String toString() {
        return C1KE.A00(this, AnonymousClass001.A0z(), 1, true);
    }

    public final int hashCode() {
        return Arrays.deepHashCode(new Object[]{this.reportingArguments});
    }

    public C1KJ(C1KK c1kk) {
        this.reportingArguments = c1kk;
    }

    @Override // X.C1KH
    public final String A6h(int i, boolean z) {
        return C1KE.A00(this, AnonymousClass001.A0z(), i, z);
    }
}
