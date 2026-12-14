package X;

import java.io.Serializable;
import java.util.Arrays;

/* renamed from: X.1KL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KL implements C1KH, Serializable, Cloneable {
    public final Long allCapabilities;
    public final Long alohaProxyUserId;
    public final Long correlationId;
    public final Long lastActiveTimeSeconds;
    public final C1Ek presenceStatus;
    public final Long userId;
    public final Long voipCapability;
    public static final C1KF A05 = new C1KF("userId", (byte) 10, 1);
    public static final C1KF A04 = new C1KF("presenceStatus", (byte) 8, 2);
    public static final C1KF A00 = new C1KF("allCapabilities", (byte) 10, 3);
    public static final C1KF A03 = new C1KF("lastActiveTimeSeconds", (byte) 10, 4);
    public static final C1KF A06 = new C1KF("voipCapability", (byte) 10, 5);
    public static final C1KF A01 = new C1KF("alohaProxyUserId", (byte) 10, 6);
    public static final C1KF A02 = new C1KF("correlationId", (byte) 10, 7);

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof C1KL) {
                    C1KL c1kl = (C1KL) obj;
                    Long l = this.userId;
                    boolean A1X = AnonymousClass000.A1X(l);
                    Long l2 = c1kl.userId;
                    if (C1KE.A03(l, l2, A1X, AnonymousClass000.A1X(l2))) {
                        C1Ek c1Ek = this.presenceStatus;
                        boolean A1X2 = AnonymousClass000.A1X(c1Ek);
                        C1Ek c1Ek2 = c1kl.presenceStatus;
                        boolean A1X3 = AnonymousClass000.A1X(c1Ek2);
                        if (c1Ek == c1Ek2 || (!(A1X3 ^ A1X2) && (!A1X2 || (c1Ek != null ? c1Ek.getValue() == c1Ek2.getValue() : c1Ek2 == null)))) {
                            Long l3 = this.allCapabilities;
                            boolean A1X4 = AnonymousClass000.A1X(l3);
                            Long l4 = c1kl.allCapabilities;
                            if (C1KE.A03(l3, l4, A1X4, AnonymousClass000.A1X(l4))) {
                                Long l5 = this.lastActiveTimeSeconds;
                                boolean A1X5 = AnonymousClass000.A1X(l5);
                                Long l6 = c1kl.lastActiveTimeSeconds;
                                if (C1KE.A03(l5, l6, A1X5, AnonymousClass000.A1X(l6))) {
                                    Long l7 = this.voipCapability;
                                    boolean A1X6 = AnonymousClass000.A1X(l7);
                                    Long l8 = c1kl.voipCapability;
                                    if (C1KE.A03(l7, l8, A1X6, AnonymousClass000.A1X(l8))) {
                                        Long l9 = this.alohaProxyUserId;
                                        boolean A1X7 = AnonymousClass000.A1X(l9);
                                        Long l10 = c1kl.alohaProxyUserId;
                                        if (C1KE.A03(l9, l10, A1X7, AnonymousClass000.A1X(l10))) {
                                            Long l11 = this.correlationId;
                                            boolean A1X8 = AnonymousClass000.A1X(l11);
                                            Long l12 = c1kl.correlationId;
                                            if (!C1KE.A03(l11, l12, A1X8, AnonymousClass000.A1X(l12))) {
                                            }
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
        return Arrays.deepHashCode(new Object[]{this.userId, this.presenceStatus, this.allCapabilities, this.lastActiveTimeSeconds, this.voipCapability, this.alohaProxyUserId, this.correlationId});
    }

    public C1KL(C1Ek c1Ek, Long l, Long l2, Long l3, Long l4, Long l5, Long l6) {
        this.userId = l;
        this.presenceStatus = c1Ek;
        this.allCapabilities = l2;
        this.lastActiveTimeSeconds = l3;
        this.voipCapability = l4;
        this.alohaProxyUserId = l5;
        this.correlationId = l6;
    }

    @Override // X.C1KH
    public final String A6h(int i, boolean z) {
        return C1KE.A00(this, AnonymousClass001.A0z(), i, z);
    }
}
