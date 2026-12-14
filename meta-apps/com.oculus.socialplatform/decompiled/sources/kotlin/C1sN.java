package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1sN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sN extends C0Hj {
    public int A00;
    public C19j A01;
    public C1sO A02;
    public C19q A03;
    public C0qN A04;
    public boolean A05;
    public transient C1AT A06;

    public C1sN(C19q c19q, C1sO c1sO) {
        super(0);
        this.A01 = null;
        this.A02 = c1sO;
        this.A00 = -1;
        this.A03 = c19q;
        this.A04 = new C0qN(null, 0, -1, -1);
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final int A0K() {
        return 0;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final boolean A0o() {
        return false;
    }

    @Override // kotlin.C0qP
    public final int A0I() throws IOException, C0qQ {
        Number A0Y;
        if (((C0Hj) this).A00 == C19p.VALUE_NUMBER_INT) {
            C1sO c1sO = this.A02;
            A0Y = (Number) c1sO.A02[this.A00];
        } else {
            A0Y = A0Y();
        }
        return A0Y.intValue();
    }

    @Override // kotlin.C0qP
    public final C19j A0Q() {
        C19j c19j = this.A01;
        return c19j == null ? C19j.A01 : c19j;
    }

    @Override // kotlin.C0qP
    public final C19j A0R() {
        C19j c19j = this.A01;
        return c19j == null ? C19j.A01 : c19j;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // kotlin.C0Hj, kotlin.C0qP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C19p A0U() throws java.io.IOException, kotlin.C0qQ {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1c
            X.1sO r4 = r6.A02
            if (r4 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.1sO r4 = r4.A01
            r6.A02 = r4
            if (r4 != 0) goto L1d
        L1c:
            return r3
        L1d:
            long r1 = r4.A00
            if (r5 <= 0) goto L24
            int r0 = r5 << 2
            long r1 = r1 >> r0
        L24:
            int r0 = (int) r1
            r1 = r0 & 15
            X.19p[] r0 = kotlin.C1sO.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.19p r0 = kotlin.C19p.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.0qN r0 = r6.A04
            r0.A02 = r1
        L3f:
            X.19p r3 = r6.A00
            return r3
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.19p r0 = kotlin.C19p.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L55
            X.0qN r0 = r6.A04
            X.0qN r0 = r0.A02(r2, r2)
        L52:
            r6.A04 = r0
            goto L3f
        L55:
            X.19p r0 = kotlin.C19p.START_ARRAY
            if (r1 != r0) goto L60
            X.0qN r0 = r6.A04
            X.0qN r0 = r0.A01(r2, r2)
            goto L52
        L60:
            X.19p r0 = kotlin.C19p.END_OBJECT
            if (r1 == r0) goto L68
            X.19p r0 = kotlin.C19p.END_ARRAY
            if (r1 != r0) goto L3f
        L68:
            X.0qN r0 = r6.A04
            X.0qN r0 = r0.A04
            r6.A04 = r0
            if (r0 != 0) goto L3f
            r1 = 0
            X.0qN r0 = new X.0qN
            r0.<init>(r3, r1, r2, r2)
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sN.A0U():X.19p");
    }

    @Override // kotlin.C0qP
    public final C19q A0W() {
        return this.A03;
    }

    @Override // kotlin.C0qP
    public final Number A0Y() throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == null || !c19p.isNumeric()) {
            throw new C0qQ(A0Q(), AnonymousClass001.A0Z(") not numeric, can not use numeric value accessors", AnonymousClass001.A0h(c19p, "Current token (")));
        }
        Object obj = this.A02.A02[this.A00];
        if (obj instanceof Number) {
            return (Number) obj;
        }
        if (obj instanceof String) {
            String str = (String) obj;
            return str.indexOf(46) >= 0 ? Double.valueOf(Double.parseDouble(str)) : C1Gd.A0d(str);
        }
        if (obj == null) {
            return null;
        }
        throw C1Gc.A0m("Internal error: entry should be a Number, but is of type ", AnonymousClass001.A0U(obj));
    }

    @Override // kotlin.C0qP
    public final Object A0a() {
        if (((C0Hj) this).A00 != C19p.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        C1sO c1sO = this.A02;
        return c1sO.A02[this.A00];
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final String A0d() {
        return this.A04.A02;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final String A0e() {
        Object obj;
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == C19p.VALUE_STRING || c19p == C19p.FIELD_NAME) {
            C1sO c1sO = this.A02;
            obj = c1sO.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (c19p == null) {
                return null;
            }
            switch (c19p.ordinal()) {
                case 8:
                case 9:
                    C1sO c1sO2 = this.A02;
                    obj = c1sO2.A02[this.A00];
                    break;
                default:
                    return c19p.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // kotlin.C0qP
    public final void A0k(C19q c19q) {
        this.A03 = c19q;
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final byte[] A0r(C19d c19d) throws IOException, C0qQ {
        C19p c19p = ((C0Hj) this).A00;
        if (c19p == C19p.VALUE_EMBEDDED_OBJECT) {
            C1sO c1sO = this.A02;
            Object obj = c1sO.A02[this.A00];
            if (obj instanceof byte[]) {
                return (byte[]) obj;
            }
        }
        if (c19p != C19p.VALUE_STRING) {
            throw new C0qQ(A0Q(), AnonymousClass001.A0Z(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass001.A0h(c19p, "Current token (")));
        }
        String A0e = A0e();
        if (A0e == null) {
            return null;
        }
        C1AT c1at = this.A06;
        if (c1at == null) {
            c1at = new C1AT(100);
            this.A06 = c1at;
        } else {
            c1at.A01();
        }
        A0x(c19d, c1at, A0e);
        return c1at.A05();
    }

    @Override // kotlin.C0Hj, kotlin.C0qP, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A05) {
            return;
        }
        this.A05 = true;
    }

    @Override // kotlin.C0qP
    public final double A0E() throws IOException, C0qQ {
        return A0Y().doubleValue();
    }

    @Override // kotlin.C0qP
    public final float A0G() throws IOException, C0qQ {
        return A0Y().floatValue();
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final int A0J() {
        String A0e = A0e();
        if (A0e == null) {
            return 0;
        }
        return A0e.length();
    }

    @Override // kotlin.C0qP
    public final long A0O() throws IOException, C0qQ {
        return A0Y().longValue();
    }

    @Override // kotlin.C0qP
    public final Integer A0X() throws IOException, C0qQ {
        Number A0Y = A0Y();
        if (!(A0Y instanceof Integer)) {
            if (A0Y instanceof Long) {
                return AnonymousClass004.A01;
            }
            if (A0Y instanceof Double) {
                return AnonymousClass004.A05;
            }
            if (A0Y instanceof BigDecimal) {
                return AnonymousClass004.A06;
            }
            if (A0Y instanceof BigInteger) {
                return AnonymousClass004.A03;
            }
            if (A0Y instanceof Float) {
                return AnonymousClass004.A04;
            }
            if (!(A0Y instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass004.A00;
    }

    @Override // kotlin.C0qP
    public final BigDecimal A0g() throws IOException, C0qQ {
        Number A0Y = A0Y();
        if (A0Y instanceof BigDecimal) {
            return (BigDecimal) A0Y;
        }
        switch (A0X().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(A0Y.longValue());
            case 2:
                return new BigDecimal((BigInteger) A0Y);
            default:
                return BigDecimal.valueOf(A0Y.doubleValue());
        }
    }

    @Override // kotlin.C0qP
    public final BigInteger A0h() throws IOException, C0qQ {
        Number A0Y = A0Y();
        return A0Y instanceof BigInteger ? (BigInteger) A0Y : A0X() == AnonymousClass004.A06 ? ((BigDecimal) A0Y).toBigInteger() : BigInteger.valueOf(A0Y.longValue());
    }

    @Override // kotlin.C0Hj, kotlin.C0qP
    public final char[] A0s() {
        String A0e = A0e();
        if (A0e == null) {
            return null;
        }
        return A0e.toCharArray();
    }

    @Override // kotlin.C0Hj
    public final void A0t() throws C0qQ {
        C1AX.A02();
        throw null;
    }
}
