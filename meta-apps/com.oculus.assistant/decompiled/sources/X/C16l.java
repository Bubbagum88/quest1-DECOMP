package X;

import com.oculus.aidl.OVRServiceInterface;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.16l, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16l extends C16d {
    public AbstractC137717s A00;
    public C16x A01 = new C16x(null, 0);
    public AnonymousClass170 A02;
    public int A03;
    public AnonymousClass170 A04;

    public static final void A04(C16t c16t, C16l c16l) {
        int i;
        AnonymousClass170 anonymousClass170 = c16l.A04;
        int i2 = c16l.A03;
        if (i2 < 16) {
            long ordinal = c16t.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            anonymousClass170.A00 |= ordinal;
            i = i2 + 1;
        } else {
            AnonymousClass170 anonymousClass1702 = new AnonymousClass170();
            anonymousClass170.A01 = anonymousClass1702;
            anonymousClass1702.A00 |= c16t.ordinal();
            i = 1;
            c16l.A04 = anonymousClass1702;
        }
        c16l.A03 = i;
    }

    public static final void A05(C16t c16t, C16l c16l, Object obj) {
        int i;
        AnonymousClass170 anonymousClass170 = c16l.A04;
        int i2 = c16l.A03;
        if (i2 < 16) {
            anonymousClass170.A02[i2] = obj;
            long ordinal = c16t.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            anonymousClass170.A00 = ordinal | anonymousClass170.A00;
            i = i2 + 1;
        } else {
            AnonymousClass170 anonymousClass1702 = new AnonymousClass170();
            anonymousClass170.A01 = anonymousClass1702;
            anonymousClass1702.A02[0] = obj;
            anonymousClass1702.A00 = c16t.ordinal() | anonymousClass1702.A00;
            i = 1;
            c16l.A04 = anonymousClass1702;
        }
        c16l.A03 = i;
    }

    public final C16n A0d(C16n c16n) {
        C16k c16k = new C16k(c16n.A0U(), this.A02);
        c16k.A01 = c16n.A0Q();
        return c16k;
    }

    public final void A0e(C16d c16d) {
        int A05;
        AnonymousClass170 anonymousClass170 = this.A02;
        int i = -1;
        while (true) {
            i++;
            if (i >= 16) {
                anonymousClass170 = anonymousClass170.A01;
                if (anonymousClass170 == null) {
                    return;
                } else {
                    i = 0;
                }
            }
            long j = anonymousClass170.A00;
            if (i > 0) {
                j >>= i << 2;
            }
            C16t c16t = AnonymousClass170.A03[((int) j) & 15];
            if (c16t == null) {
                return;
            }
            switch (c16t.ordinal()) {
                case 1:
                    c16d.A0J();
                    continue;
                case 2:
                    c16d.A0G();
                    continue;
                case 3:
                    c16d.A0I();
                    continue;
                case 4:
                    c16d.A0F();
                    continue;
                case 5:
                    Object obj = anonymousClass170.A02[i];
                    if (obj instanceof C17R) {
                        c16d.A0Q((C17R) obj);
                    } else {
                        c16d.A0T((String) obj);
                        continue;
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                    c16d.A0S(anonymousClass170.A02[i]);
                    continue;
                case 7:
                    Object obj2 = anonymousClass170.A02[i];
                    if (obj2 instanceof C17R) {
                        c16d.A0R((C17R) obj2);
                    } else {
                        c16d.A0W((String) obj2);
                        continue;
                    }
                case 8:
                    Object obj3 = anonymousClass170.A02[i];
                    if (obj3 instanceof Integer) {
                        A05 = C0SA.A05(obj3);
                    } else if (obj3 instanceof BigInteger) {
                        c16d.A0Y((BigInteger) obj3);
                        continue;
                    } else if (obj3 instanceof Long) {
                        c16d.A0O(C0SA.A06(obj3));
                    } else if (obj3 instanceof Short) {
                        c16d.A0Z(((Short) obj3).shortValue());
                    } else {
                        A05 = ((Number) obj3).intValue();
                    }
                    c16d.A0N(A05);
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    Object obj4 = anonymousClass170.A02[i];
                    if (!(obj4 instanceof Double)) {
                        if (!(obj4 instanceof BigDecimal)) {
                            if (!(obj4 instanceof Float)) {
                                if (obj4 == null) {
                                    break;
                                } else {
                                    if (!(obj4 instanceof String)) {
                                        throw new AnonymousClass134(AnonymousClass002.A07("Unrecognized value type for VALUE_NUMBER_FLOAT: ", AnonymousClass000.A0C(obj4), ", can not serialize"));
                                    }
                                    c16d.A0U((String) obj4);
                                }
                            } else {
                                c16d.A0M(((Float) obj4).floatValue());
                            }
                        } else {
                            c16d.A0X((BigDecimal) obj4);
                        }
                    } else {
                        c16d.A0L(((Double) obj4).doubleValue());
                    }
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    c16d.A0a(true);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                    c16d.A0a(false);
                    continue;
                case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                    break;
                default:
                    throw C0SA.A0K("Internal error: should never end up through this code path");
            }
            c16d.A0H();
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[TokenBuffer: ");
        C16k c16k = new C16k(this.A00, this.A02);
        int i = 0;
        while (true) {
            try {
                C16t A0S = c16k.A0S();
                if (A0S == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        C0SA.A0e(A0O);
                    }
                    A0O.append(A0S.toString());
                    if (A0S == C16t.FIELD_NAME) {
                        A0O.append('(');
                        A0O.append(c16k.A0Z());
                        A0O.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0O.append(" ... (truncated ");
            A0O.append(i - 100);
            A0O.append(" entries)");
        }
        return AnonymousClass000.A0J(A0O, ']');
    }

    static {
        AnonymousClass172.collectDefaults();
    }

    public C16l(AbstractC137717s abstractC137717s) {
        this.A00 = abstractC137717s;
        AnonymousClass170 anonymousClass170 = new AnonymousClass170();
        this.A04 = anonymousClass170;
        this.A02 = anonymousClass170;
        this.A03 = 0;
    }

    public static final void A00(C16n c16n, C16l c16l) {
        C16t c16t;
        switch (c16n.A0R().ordinal()) {
            case 1:
                c16l.A0J();
                return;
            case 2:
                c16l.A0G();
                return;
            case 3:
                c16l.A0I();
                return;
            case 4:
                c16l.A0F();
                return;
            case 5:
                c16l.A0T(c16n.A0Z());
                return;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                c16l.A0S(c16n.A0X());
                return;
            case 7:
                if (c16n.A0l()) {
                    c16l.A0c(c16n.A0o(), c16n.A0J(), c16n.A0I());
                    return;
                } else {
                    c16l.A0W(c16n.A0a());
                    return;
                }
            case 8:
                switch (c16n.A0V().intValue()) {
                    case 0:
                        c16l.A0N(c16n.A0H());
                        return;
                    case 1:
                    default:
                        c16l.A0O(c16n.A0M());
                        return;
                    case 2:
                        c16l.A0Y(c16n.A0e());
                        return;
                }
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                switch (c16n.A0V().intValue()) {
                    case 3:
                        c16l.A0M(c16n.A0G());
                        return;
                    case 4:
                    default:
                        c16l.A0L(c16n.A0D());
                        return;
                    case 5:
                        c16l.A0X(c16n.A0d());
                        return;
                }
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                c16t = C16t.VALUE_TRUE;
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                c16t = C16t.VALUE_FALSE;
                break;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                c16l.A0H();
                return;
            default:
                throw C0SA.A0K("Internal error: should never end up through this code path");
        }
        A04(c16t, c16l);
    }

    public final void A0f(C16n c16n) {
        C16t A0R = c16n.A0R();
        if (A0R == C16t.FIELD_NAME) {
            A0T(c16n.A0Z());
            A0R = c16n.A0S();
        }
        switch (A0R.ordinal()) {
            case 1:
                A0J();
                while (c16n.A0S() != C16t.END_OBJECT) {
                    A0f(c16n);
                }
                A0G();
                break;
            case 2:
            default:
                A00(c16n, this);
                break;
            case 3:
                A0I();
                while (c16n.A0S() != C16t.END_ARRAY) {
                    A0f(c16n);
                }
                A0F();
                break;
        }
    }

    @Override // X.C16d, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }
}
