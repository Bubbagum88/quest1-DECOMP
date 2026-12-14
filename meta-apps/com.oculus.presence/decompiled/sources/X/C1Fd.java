package X;

import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.1Fd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fd extends C0WQ {
    public int A00;
    public C01600vU A01;
    public C1Fe A02;
    public C0vb A03;
    public C0eR A04;
    public boolean A05;
    public transient C01710wE A06;

    public C1Fd(C0vb c0vb, C1Fe c1Fe) {
        super(0);
        this.A01 = null;
        this.A02 = c1Fe;
        this.A00 = -1;
        this.A03 = c0vb;
        this.A04 = new C0eR(null, 0, -1, -1);
    }

    @Override // X.C0WQ, X.C0eT
    public final int A0V() {
        return 0;
    }

    @Override // X.C0WQ, X.C0eT
    public final boolean A0h() {
        return false;
    }

    @Override // X.C0eT
    public final int A0J() {
        Number A0P;
        if (((C0WQ) this).A00 == C0va.VALUE_NUMBER_INT) {
            C1Fe c1Fe = this.A02;
            A0P = (Number) c1Fe.A02[this.A00];
        } else {
            A0P = A0P();
        }
        return A0P.intValue();
    }

    @Override // X.C0eT
    public final C01600vU A0L() {
        C01600vU c01600vU = this.A01;
        return c01600vU == null ? C01600vU.A01 : c01600vU;
    }

    @Override // X.C0eT
    public final C01600vU A0M() {
        C01600vU c01600vU = this.A01;
        return c01600vU == null ? C01600vU.A01 : c01600vU;
    }

    @Override // X.C0eT
    public final C0vb A0N() {
        return this.A03;
    }

    @Override // X.C0eT
    public final Number A0P() {
        C0va c0va = ((C0WQ) this).A00;
        if (c0va == null || !(c0va == C0va.VALUE_NUMBER_INT || c0va == C0va.VALUE_NUMBER_FLOAT)) {
            throw new C0eU(A0L(), AnonymousClass000.A0k(") not numeric, can not use numeric value accessors", AnonymousClass000.A0m(c0va, "Current token (")));
        }
        Object obj = this.A02.A02[this.A00];
        if (obj instanceof Number) {
            return (Number) obj;
        }
        if (obj instanceof String) {
            String str = (String) obj;
            return str.indexOf(46) >= 0 ? Double.valueOf(Double.parseDouble(str)) : Long.valueOf(Long.parseLong(str));
        }
        if (obj == null) {
            return null;
        }
        throw AnonymousClass000.A0Z(C00170Hu.A08("Internal error: entry should be a Number, but is of type ", AnonymousClass000.A0i(obj)));
    }

    @Override // X.C0eT
    public final Object A0Q() {
        if (((C0WQ) this).A00 != C0va.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        C1Fe c1Fe = this.A02;
        return c1Fe.A02[this.A00];
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // X.C0WQ, X.C0eT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0va A0a() {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1c
            X.1Fe r4 = r6.A02
            if (r4 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.1Fe r4 = r4.A01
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
            X.0va[] r0 = X.C1Fe.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.0va r0 = X.C0va.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.0eR r0 = r6.A04
            r0.A02 = r1
        L3f:
            X.0va r3 = r6.A00
            return r3
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.0va r0 = X.C0va.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L55
            X.0eR r0 = r6.A04
            X.0eR r0 = r0.A02(r2, r2)
        L52:
            r6.A04 = r0
            goto L3f
        L55:
            X.0va r0 = X.C0va.START_ARRAY
            if (r1 != r0) goto L60
            X.0eR r0 = r6.A04
            X.0eR r0 = r0.A01(r2, r2)
            goto L52
        L60:
            X.0va r0 = X.C0va.END_OBJECT
            if (r1 == r0) goto L68
            X.0va r0 = X.C0va.END_ARRAY
            if (r1 != r0) goto L3f
        L68:
            X.0eR r0 = r6.A04
            X.0eR r0 = r0.A04
            r6.A04 = r0
            if (r0 != 0) goto L3f
            r1 = 0
            X.0eR r0 = new X.0eR
            r0.<init>(r3, r1, r2, r2)
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Fd.A0a():X.0va");
    }

    @Override // X.C0WQ, X.C0eT
    public final String A0c() {
        return this.A04.A02;
    }

    @Override // X.C0WQ, X.C0eT
    public final String A0d() {
        Object obj;
        C0va c0va = ((C0WQ) this).A00;
        if (c0va == C0va.VALUE_STRING || c0va == C0va.FIELD_NAME) {
            C1Fe c1Fe = this.A02;
            obj = c1Fe.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (c0va == null) {
                return null;
            }
            switch (c0va.ordinal()) {
                case 8:
                case 9:
                    C1Fe c1Fe2 = this.A02;
                    obj = c1Fe2.A02[this.A00];
                    break;
                default:
                    return c0va._serialized;
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // X.C0WQ, X.C0eT
    public final byte[] A0i(C0vO c0vO) {
        C0va c0va = ((C0WQ) this).A00;
        if (c0va == C0va.VALUE_EMBEDDED_OBJECT) {
            C1Fe c1Fe = this.A02;
            Object obj = c1Fe.A02[this.A00];
            if (obj instanceof byte[]) {
                return (byte[]) obj;
            }
        }
        if (c0va != C0va.VALUE_STRING) {
            throw new C0eU(A0L(), AnonymousClass000.A0k(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass000.A0m(c0va, "Current token (")));
        }
        String A0d = A0d();
        if (A0d == null) {
            return null;
        }
        C01710wE c01710wE = this.A06;
        if (c01710wE == null) {
            c01710wE = new C01710wE(100);
            this.A06 = c01710wE;
        } else {
            c01710wE.A01();
        }
        A0o(c0vO, c01710wE, A0d);
        return c01710wE.A05();
    }

    @Override // X.C0WQ, X.C0eT, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A05) {
            return;
        }
        this.A05 = true;
    }

    @Override // X.C0eT
    public final double A0H() {
        return A0P().doubleValue();
    }

    @Override // X.C0eT
    public final float A0I() {
        return A0P().floatValue();
    }

    @Override // X.C0eT
    public final long A0K() {
        return A0P().longValue();
    }

    @Override // X.C0eT
    public final Integer A0O() {
        Number A0P = A0P();
        if (!(A0P instanceof Integer)) {
            if (A0P instanceof Long) {
                return AnonymousClass006.A01;
            }
            if (A0P instanceof Double) {
                return AnonymousClass006.A06;
            }
            if (A0P instanceof BigDecimal) {
                return AnonymousClass006.A07;
            }
            if (A0P instanceof BigInteger) {
                return AnonymousClass006.A04;
            }
            if (A0P instanceof Float) {
                return AnonymousClass006.A05;
            }
            if (!(A0P instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass006.A00;
    }

    @Override // X.C0eT
    public final BigDecimal A0S() {
        Number A0P = A0P();
        if (A0P instanceof BigDecimal) {
            return (BigDecimal) A0P;
        }
        switch (A0O().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(A0P.longValue());
            case 2:
                return new BigDecimal((BigInteger) A0P);
            default:
                return BigDecimal.valueOf(A0P.doubleValue());
        }
    }

    @Override // X.C0eT
    public final BigInteger A0T() {
        Number A0P = A0P();
        return A0P instanceof BigInteger ? (BigInteger) A0P : A0O() == AnonymousClass006.A07 ? ((BigDecimal) A0P).toBigInteger() : BigInteger.valueOf(A0P.longValue());
    }

    @Override // X.C0WQ, X.C0eT
    public final int A0U() {
        String A0d = A0d();
        if (A0d == null) {
            return 0;
        }
        return A0d.length();
    }

    @Override // X.C0WQ, X.C0eT
    public final char[] A0j() {
        String A0d = A0d();
        if (A0d == null) {
            return null;
        }
        return A0d.toCharArray();
    }

    @Override // X.C0WQ
    public final void A0k() {
        C01750wI.A02();
        throw null;
    }
}
