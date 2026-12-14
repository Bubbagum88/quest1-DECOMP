package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1sM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sM extends C0qR {
    public C1sO A00;
    public int A01;
    public C19q A02;
    public C0qM A03 = new C0qM(null, 0);
    public C1sO A04;

    @Override // kotlin.C0qR
    public final C0qR A0D() {
        return this;
    }

    @Override // kotlin.C0qR, java.io.Flushable
    public final void flush() throws IOException {
    }

    private final void A01(C19p c19p) {
        int i;
        C1sO c1sO = this.A04;
        int i2 = this.A01;
        if (i2 < 16) {
            long ordinal = c19p.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c1sO.A00 |= ordinal;
            i = i2 + 1;
        } else {
            C1sO c1sO2 = new C1sO();
            c1sO.A01 = c1sO2;
            c1sO2.A00 |= c19p.ordinal();
            i = 1;
            this.A04 = c1sO2;
        }
        this.A01 = i;
    }

    private final void A02(C19p c19p, Object obj) {
        int i;
        C1sO c1sO = this.A04;
        int i2 = this.A01;
        if (i2 < 16) {
            c1sO.A02[i2] = obj;
            long ordinal = c19p.ordinal();
            if (i2 > 0) {
                ordinal <<= i2 << 2;
            }
            c1sO.A00 = ordinal | c1sO.A00;
            i = i2 + 1;
        } else {
            C1sO c1sO2 = new C1sO();
            c1sO.A01 = c1sO2;
            c1sO2.A02[0] = obj;
            c1sO2.A00 = c19p.ordinal() | c1sO2.A00;
            i = 1;
            this.A04 = c1sO2;
        }
        this.A01 = i;
    }

    @Override // kotlin.C0qR
    public final C0qR A0E(C19q c19q) {
        this.A02 = c19q;
        return this;
    }

    @Override // kotlin.C0qR
    public final C19q A0F() {
        return this.A02;
    }

    @Override // kotlin.C0qR
    public final void A0G(Object obj) throws IOException, C19n {
        A02(C19p.VALUE_EMBEDDED_OBJECT, obj);
    }

    @Override // kotlin.C0qR
    public final void A0H(String str) throws IOException, C0qS {
        throw C1Gd.A0t("Called operation not supported for TokenBuffer");
    }

    @Override // kotlin.C0qR
    public final void A0I() throws IOException, C0qS {
        A01(C19p.END_ARRAY);
        C0qM c0qM = this.A03.A02;
        if (c0qM != null) {
            this.A03 = c0qM;
        }
    }

    @Override // kotlin.C0qR
    public final void A0J() throws IOException, C0qS {
        A01(C19p.END_OBJECT);
        C0qM c0qM = this.A03.A02;
        if (c0qM != null) {
            this.A03 = c0qM;
        }
    }

    @Override // kotlin.C0qR
    public final void A0K() throws IOException, C0qS {
        A01(C19p.VALUE_NULL);
    }

    @Override // kotlin.C0qR
    public final void A0L() throws IOException, C0qS {
        A01(C19p.START_ARRAY);
        C0qM c0qM = this.A03;
        C0qM c0qM2 = c0qM.A00;
        if (c0qM2 == null) {
            c0qM2 = new C0qM(c0qM, 1);
            c0qM.A00 = c0qM2;
        } else {
            ((C19o) c0qM2).A01 = 1;
            ((C19o) c0qM2).A00 = -1;
            c0qM2.A01 = null;
        }
        this.A03 = c0qM2;
    }

    @Override // kotlin.C0qR
    public final void A0M() throws IOException, C0qS {
        A01(C19p.START_OBJECT);
        C0qM c0qM = this.A03;
        C0qM c0qM2 = c0qM.A00;
        if (c0qM2 == null) {
            c0qM2 = new C0qM(c0qM, 2);
            c0qM.A00 = c0qM2;
        } else {
            ((C19o) c0qM2).A01 = 2;
            ((C19o) c0qM2).A00 = -1;
            c0qM2.A01 = null;
        }
        this.A03 = c0qM2;
    }

    @Override // kotlin.C0qR
    public final void A0N(char c) throws IOException, C0qS {
        throw C1Gd.A0t("Called operation not supported for TokenBuffer");
    }

    @Override // kotlin.C0qR
    public final void A0O(double d) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_FLOAT, Double.valueOf(d));
    }

    @Override // kotlin.C0qR
    public final void A0P(float f) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_FLOAT, Float.valueOf(f));
    }

    @Override // kotlin.C0qR
    public final void A0Q(int i) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_INT, Integer.valueOf(i));
    }

    @Override // kotlin.C0qR
    public final void A0R(long j) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_INT, Long.valueOf(j));
    }

    @Override // kotlin.C0qR
    public final void A0S(C19d c19d, byte[] bArr, int i, int i2) throws IOException, C0qS {
        byte[] bArr2 = new byte[i2];
        System.arraycopy(bArr, i, bArr2, 0, i2);
        A0G(bArr2);
    }

    @Override // kotlin.C0qR
    public final void A0T(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
        A02(C19p.FIELD_NAME, interfaceC070519s);
        this.A03.A01(((C0qO) interfaceC070519s)._value);
    }

    @Override // kotlin.C0qR
    public final void A0U(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
        throw C1Gd.A0t("Called operation not supported for TokenBuffer");
    }

    @Override // kotlin.C0qR
    public final void A0V(InterfaceC070519s interfaceC070519s) throws IOException, C0qS {
        if (interfaceC070519s == null) {
            A0K();
        } else {
            A02(C19p.VALUE_STRING, interfaceC070519s);
        }
    }

    @Override // kotlin.C0qR
    public final void A0W(String str) throws IOException, C0qS {
        A02(C19p.FIELD_NAME, str);
        this.A03.A01(str);
    }

    @Override // kotlin.C0qR
    public final void A0X(String str) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_FLOAT, str);
    }

    @Override // kotlin.C0qR
    public final void A0Y(String str) throws IOException, C0qS {
        throw C1Gd.A0t("Called operation not supported for TokenBuffer");
    }

    @Override // kotlin.C0qR
    public final void A0Z(String str) throws IOException, C0qS {
        if (str == null) {
            A0K();
        } else {
            A02(C19p.VALUE_STRING, str);
        }
    }

    @Override // kotlin.C0qR
    public final void A0a(BigDecimal bigDecimal) throws IOException, C0qS {
        if (bigDecimal == null) {
            A0K();
        } else {
            A02(C19p.VALUE_NUMBER_FLOAT, bigDecimal);
        }
    }

    @Override // kotlin.C0qR
    public final void A0b(BigInteger bigInteger) throws IOException, C0qS {
        if (bigInteger == null) {
            A0K();
        } else {
            A02(C19p.VALUE_NUMBER_INT, bigInteger);
        }
    }

    @Override // kotlin.C0qR
    public final void A0c(short s) throws IOException, C0qS {
        A02(C19p.VALUE_NUMBER_INT, Short.valueOf(s));
    }

    @Override // kotlin.C0qR
    public final void A0d(boolean z) throws IOException, C0qS {
        A01(z ? C19p.VALUE_TRUE : C19p.VALUE_FALSE);
    }

    @Override // kotlin.C0qR
    public final void A0e(char[] cArr, int i, int i2) throws IOException, C0qS {
        throw C1Gd.A0t("Called operation not supported for TokenBuffer");
    }

    @Override // kotlin.C0qR
    public final void A0f(char[] cArr, int i, int i2) throws IOException, C0qS {
        A0Z(new String(cArr, i, i2));
    }

    public final C0qP A0g() {
        return new C1sN(this.A02, this.A00);
    }

    public final C0qP A0h(C0qP c0qP) {
        C1sN c1sN = new C1sN(c0qP.A0W(), this.A00);
        c1sN.A01 = c0qP.A0R();
        return c1sN;
    }

    public final C19p A0i() {
        return C1sO.A03[((int) this.A00.A00) & 15];
    }

    public final void A0j(C0qR c0qR) throws IOException, C0qS {
        int A07;
        C1sO c1sO = this.A00;
        int i = -1;
        while (true) {
            i++;
            if (i >= 16) {
                c1sO = c1sO.A01;
                if (c1sO == null) {
                    return;
                } else {
                    i = 0;
                }
            }
            long j = c1sO.A00;
            if (i > 0) {
                j >>= i << 2;
            }
            C19p c19p = C1sO.A03[((int) j) & 15];
            if (c19p == null) {
                return;
            }
            switch (c19p.ordinal()) {
                case 1:
                    c0qR.A0M();
                    continue;
                case 2:
                    c0qR.A0J();
                    continue;
                case 3:
                    c0qR.A0L();
                    continue;
                case 4:
                    c0qR.A0I();
                    continue;
                case 5:
                    Object obj = c1sO.A02[i];
                    if (obj instanceof InterfaceC070519s) {
                        c0qR.A0T((InterfaceC070519s) obj);
                    } else {
                        c0qR.A0W((String) obj);
                        continue;
                    }
                case 6:
                    c0qR.A0G(c1sO.A02[i]);
                    continue;
                case 7:
                    Object obj2 = c1sO.A02[i];
                    if (obj2 instanceof InterfaceC070519s) {
                        c0qR.A0V((InterfaceC070519s) obj2);
                    } else {
                        c0qR.A0Z((String) obj2);
                        continue;
                    }
                case 8:
                    Object obj3 = c1sO.A02[i];
                    if (obj3 instanceof Integer) {
                        A07 = C1Gc.A07(obj3);
                    } else if (obj3 instanceof BigInteger) {
                        c0qR.A0b((BigInteger) obj3);
                        continue;
                    } else if (obj3 instanceof Long) {
                        c0qR.A0R(C1Ge.A06(obj3));
                    } else if (obj3 instanceof Short) {
                        c0qR.A0c(((Short) obj3).shortValue());
                    } else {
                        A07 = C1Gf.A03(obj3);
                    }
                    c0qR.A0Q(A07);
                case 9:
                    Object obj4 = c1sO.A02[i];
                    if (!(obj4 instanceof Double)) {
                        if (!(obj4 instanceof BigDecimal)) {
                            if (!(obj4 instanceof Float)) {
                                if (obj4 == null) {
                                    break;
                                } else {
                                    if (!(obj4 instanceof String)) {
                                        throw new C0qS(C03K.A0C("Unrecognized value type for VALUE_NUMBER_FLOAT: ", AnonymousClass001.A0U(obj4), ", can not serialize"));
                                    }
                                    c0qR.A0X((String) obj4);
                                }
                            } else {
                                c0qR.A0P(((Float) obj4).floatValue());
                            }
                        } else {
                            c0qR.A0a((BigDecimal) obj4);
                        }
                    } else {
                        c0qR.A0O(((Double) obj4).doubleValue());
                    }
                case 10:
                    c0qR.A0d(true);
                    continue;
                case 11:
                    c0qR.A0d(false);
                    continue;
                case 12:
                    break;
                default:
                    throw AnonymousClass002.A05("Internal error: should never end up through this code path");
            }
            c0qR.A0K();
        }
    }

    @Override // kotlin.C0qR, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[TokenBuffer: ");
        C0qP A0g = A0g();
        int i = 0;
        while (true) {
            try {
                C19p A0U = A0g.A0U();
                if (A0U == null) {
                    break;
                }
                if (i < 100) {
                    if (i > 0) {
                        C1Gf.A0e(A0j);
                    }
                    A0j.append(A0U.toString());
                    if (A0U == C19p.FIELD_NAME) {
                        A0j.append('(');
                        A0j.append(A0g.A0d());
                        A0j.append(')');
                    }
                }
                i++;
            } catch (IOException e) {
                throw new IllegalStateException(e);
            }
        }
        if (i >= 100) {
            A0j.append(" ... (truncated ");
            A0j.append(i - 100);
            A0j.append(" entries)");
        }
        return C1Gc.A0y(A0j);
    }

    static {
        C19l.collectDefaults();
    }

    public C1sM(C19q c19q) {
        this.A02 = c19q;
        C1sO c1sO = new C1sO();
        this.A04 = c1sO;
        this.A00 = c1sO;
        this.A01 = 0;
    }

    private final void A00(C0qP c0qP) throws IOException, C19n {
        C19p c19p;
        switch (c0qP.A0T().ordinal()) {
            case 1:
                A0M();
                return;
            case 2:
                A0J();
                return;
            case 3:
                A0L();
                return;
            case 4:
                A0I();
                return;
            case 5:
                A0W(c0qP.A0d());
                return;
            case 6:
                A0G(c0qP.A0a());
                return;
            case 7:
                if (c0qP.A0o()) {
                    A0f(c0qP.A0s(), c0qP.A0K(), c0qP.A0J());
                    return;
                } else {
                    A0Z(c0qP.A0e());
                    return;
                }
            case 8:
                switch (c0qP.A0X().intValue()) {
                    case 0:
                        A0Q(c0qP.A0I());
                        return;
                    case 1:
                    default:
                        A0R(c0qP.A0O());
                        return;
                    case 2:
                        A0b(c0qP.A0h());
                        return;
                }
            case 9:
                switch (c0qP.A0X().intValue()) {
                    case 3:
                        A0P(c0qP.A0G());
                        return;
                    case 4:
                    default:
                        A0O(c0qP.A0E());
                        return;
                    case 5:
                        A0a(c0qP.A0g());
                        return;
                }
            case 10:
                c19p = C19p.VALUE_TRUE;
                break;
            case 11:
                c19p = C19p.VALUE_FALSE;
                break;
            case 12:
                A0K();
                return;
            default:
                throw AnonymousClass002.A05("Internal error: should never end up through this code path");
        }
        A01(c19p);
    }

    public final void A0k(C0qP c0qP) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.FIELD_NAME) {
            A0W(c0qP.A0d());
            A0T = c0qP.A0U();
        }
        switch (A0T.ordinal()) {
            case 1:
                A0M();
                while (c0qP.A0U() != C19p.END_OBJECT) {
                    A0k(c0qP);
                }
                A0J();
                break;
            case 2:
            default:
                A00(c0qP);
                break;
            case 3:
                A0L();
                while (c0qP.A0U() != C19p.END_ARRAY) {
                    A0k(c0qP);
                }
                A0I();
                break;
        }
    }

    public final void A0l(C1sM c1sM) throws IOException, C0qS {
        C0qP A0g = c1sM.A0g();
        while (A0g.A0U() != null) {
            A00(A0g);
        }
    }
}
