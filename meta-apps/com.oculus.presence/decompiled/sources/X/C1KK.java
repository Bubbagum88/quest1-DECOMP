package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.1KK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KK implements C1KH, Serializable, Cloneable {
    public final C1KO availability;
    public final Long capabilities;
    public final Boolean foregrounded;
    public final String mutationId = null;
    public static final C1KR A04 = new C1KR("PresenceReportingArguments");
    public static final C1KF A02 = new C1KF("foregrounded", (byte) 2, 1);
    public static final C1KF A00 = new C1KF("availability", (byte) 8, 2);
    public static final C1KF A01 = new C1KF("capabilities", (byte) 10, 3);
    public static final C1KF A03 = new C1KF("mutationId", (byte) 11, 4);

    public C1KK(C1KO c1ko, Boolean bool, Long l) {
        this.foregrounded = bool;
        this.availability = c1ko;
        this.capabilities = l;
    }

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof C1KK) {
                    C1KK c1kk = (C1KK) obj;
                    Boolean bool = this.foregrounded;
                    boolean A1X = AnonymousClass000.A1X(bool);
                    Boolean bool2 = c1kk.foregrounded;
                    if (!(AnonymousClass000.A1X(bool2) ^ A1X) && (!A1X || (bool != null ? bool.equals(bool2) : bool2 == null))) {
                        C1KO c1ko = this.availability;
                        boolean A1X2 = AnonymousClass000.A1X(c1ko);
                        C1KO c1ko2 = c1kk.availability;
                        boolean A1X3 = AnonymousClass000.A1X(c1ko2);
                        if (c1ko == c1ko2 || (!(A1X3 ^ A1X2) && (!A1X2 || (c1ko != null ? c1ko.getValue() == c1ko2.getValue() : c1ko2 == null)))) {
                            Long l = this.capabilities;
                            boolean A1X4 = AnonymousClass000.A1X(l);
                            Long l2 = c1kk.capabilities;
                            if (C1KE.A03(l, l2, A1X4, AnonymousClass000.A1X(l2))) {
                                String str = this.mutationId;
                                boolean A1X5 = AnonymousClass000.A1X(str);
                                String str2 = c1kk.mutationId;
                                if (!(AnonymousClass000.A1X(str2) ^ A1X5)) {
                                    if (A1X5) {
                                        if (str == null) {
                                            if (str2 == null) {
                                            }
                                        } else if (!str.equals(str2)) {
                                            return false;
                                        }
                                    }
                                }
                            }
                        }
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
        return Arrays.deepHashCode(new Object[]{this.foregrounded, this.availability, this.capabilities, this.mutationId});
    }

    @Override // X.C1KH
    public final String A6h(int i, boolean z) {
        return C1KE.A00(this, AnonymousClass001.A0z(), i, z);
    }
}
