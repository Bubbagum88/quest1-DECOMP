package X;

import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.04I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04I extends AbstractC00980Ac {
    public int A00;
    public C05160c1 A01;
    public C0Z2 A02;
    public AbstractC05100bv A03;
    public C02410Lz A04;
    public boolean A05;
    public transient C04850bU A06;

    public C04I(AbstractC05100bv abstractC05100bv, C0Z2 c0z2) {
        super(0);
        this.A01 = null;
        this.A02 = c0z2;
        this.A00 = -1;
        this.A03 = abstractC05100bv;
        this.A04 = new C02410Lz(null, 0, -1, -1);
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final int A0U() {
        return 0;
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final boolean A0g() {
        return false;
    }

    @Override // X.C0MK
    public final int A0I() {
        Number A0O;
        if (((AbstractC00980Ac) this).A00 == EnumC05110bw.VALUE_NUMBER_INT) {
            C0Z2 c0z2 = this.A02;
            A0O = (Number) c0z2.A02[this.A00];
        } else {
            A0O = A0O();
        }
        return A0O.intValue();
    }

    @Override // X.C0MK
    public final C05160c1 A0K() {
        C05160c1 c05160c1 = this.A01;
        return c05160c1 == null ? C05160c1.A01 : c05160c1;
    }

    @Override // X.C0MK
    public final C05160c1 A0L() {
        C05160c1 c05160c1 = this.A01;
        return c05160c1 == null ? C05160c1.A01 : c05160c1;
    }

    @Override // X.C0MK
    public final AbstractC05100bv A0M() {
        return this.A03;
    }

    @Override // X.C0MK
    public final Number A0O() {
        EnumC05110bw enumC05110bw = ((AbstractC00980Ac) this).A00;
        if (enumC05110bw == null || !enumC05110bw.isNumeric()) {
            throw new C0ML(A0K(), AnonymousClass000.A0P(") not numeric, can not use numeric value accessors", AnonymousClass000.A0f(enumC05110bw, "Current token (")));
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
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(AnonymousClass000.A0K(obj), AnonymousClass000.A0g("Internal error: entry should be a Number, but is of type ")));
    }

    @Override // X.C0MK
    public final Object A0P() {
        if (((AbstractC00980Ac) this).A00 != EnumC05110bw.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        C0Z2 c0z2 = this.A02;
        return c0z2.A02[this.A00];
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // X.AbstractC00980Ac, X.C0MK
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.EnumC05110bw A0Z() {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1c
            X.0Z2 r4 = r6.A02
            if (r4 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.0Z2 r4 = r4.A01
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
            X.0bw[] r0 = X.C0Z2.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.0bw r0 = X.EnumC05110bw.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.0Lz r0 = r6.A04
            r0.A02 = r1
        L3f:
            X.0bw r3 = r6.A00
            return r3
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.0bw r0 = X.EnumC05110bw.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L55
            X.0Lz r0 = r6.A04
            X.0Lz r0 = r0.A02(r2, r2)
        L52:
            r6.A04 = r0
            goto L3f
        L55:
            X.0bw r0 = X.EnumC05110bw.START_ARRAY
            if (r1 != r0) goto L60
            X.0Lz r0 = r6.A04
            X.0Lz r0 = r0.A01(r2, r2)
            goto L52
        L60:
            X.0bw r0 = X.EnumC05110bw.END_OBJECT
            if (r1 == r0) goto L68
            X.0bw r0 = X.EnumC05110bw.END_ARRAY
            if (r1 != r0) goto L3f
        L68:
            X.0Lz r0 = r6.A04
            X.0Lz r0 = r0.A04
            r6.A04 = r0
            if (r0 != 0) goto L3f
            r1 = 0
            X.0Lz r0 = new X.0Lz
            r0.<init>(r3, r1, r2, r2)
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04I.A0Z():X.0bw");
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final String A0b() {
        return this.A04.A02;
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final String A0c() {
        Object obj;
        EnumC05110bw enumC05110bw = ((AbstractC00980Ac) this).A00;
        if (enumC05110bw == EnumC05110bw.VALUE_STRING || enumC05110bw == EnumC05110bw.FIELD_NAME) {
            C0Z2 c0z2 = this.A02;
            obj = c0z2.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (enumC05110bw == null) {
                return null;
            }
            switch (enumC05110bw.ordinal()) {
                case 8:
                case 9:
                    C0Z2 c0z22 = this.A02;
                    obj = c0z22.A02[this.A00];
                    break;
                default:
                    return enumC05110bw.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final byte[] A0h(C0c5 c0c5) {
        EnumC05110bw enumC05110bw = ((AbstractC00980Ac) this).A00;
        if (enumC05110bw == EnumC05110bw.VALUE_EMBEDDED_OBJECT) {
            C0Z2 c0z2 = this.A02;
            Object obj = c0z2.A02[this.A00];
            if (obj instanceof byte[]) {
                return (byte[]) obj;
            }
        }
        if (enumC05110bw != EnumC05110bw.VALUE_STRING) {
            throw new C0ML(A0K(), AnonymousClass000.A0P(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass000.A0f(enumC05110bw, "Current token (")));
        }
        String A0c = A0c();
        if (A0c == null) {
            return null;
        }
        C04850bU c04850bU = this.A06;
        if (c04850bU == null) {
            c04850bU = new C04850bU(100);
            this.A06 = c04850bU;
        } else {
            c04850bU.A01();
        }
        A0n(c0c5, c04850bU, A0c);
        return c04850bU.A05();
    }

    @Override // X.AbstractC00980Ac
    public final void A0j() {
        throw AnonymousClass001.A0I("Internal error: this code path should never get executed");
    }

    @Override // X.AbstractC00980Ac, X.C0MK, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A05) {
            return;
        }
        this.A05 = true;
    }

    @Override // X.C0MK
    public final double A0G() {
        return A0O().doubleValue();
    }

    @Override // X.C0MK
    public final float A0H() {
        return A0O().floatValue();
    }

    @Override // X.C0MK
    public final long A0J() {
        return A0O().longValue();
    }

    @Override // X.C0MK
    public final Integer A0N() {
        Number A0O = A0O();
        if (!(A0O instanceof Integer)) {
            if (A0O instanceof Long) {
                return AnonymousClass003.A01;
            }
            if (A0O instanceof Double) {
                return AnonymousClass003.A0N;
            }
            if (A0O instanceof BigDecimal) {
                return AnonymousClass003.A0O;
            }
            if (A0O instanceof BigInteger) {
                return AnonymousClass003.A0C;
            }
            if (A0O instanceof Float) {
                return AnonymousClass003.A0M;
            }
            if (!(A0O instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass003.A00;
    }

    @Override // X.C0MK
    public final BigDecimal A0R() {
        Number A0O = A0O();
        if (A0O instanceof BigDecimal) {
            return (BigDecimal) A0O;
        }
        switch (A0N().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(A0O.longValue());
            case 2:
                return new BigDecimal((BigInteger) A0O);
            default:
                return BigDecimal.valueOf(A0O.doubleValue());
        }
    }

    @Override // X.C0MK
    public final BigInteger A0S() {
        Number A0O = A0O();
        return A0O instanceof BigInteger ? (BigInteger) A0O : A0N() == AnonymousClass003.A0O ? ((BigDecimal) A0O).toBigInteger() : BigInteger.valueOf(A0O.longValue());
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final int A0T() {
        String A0c = A0c();
        if (A0c == null) {
            return 0;
        }
        return A0c.length();
    }

    @Override // X.AbstractC00980Ac, X.C0MK
    public final char[] A0i() {
        String A0c = A0c();
        if (A0c == null) {
            return null;
        }
        return A0c.toCharArray();
    }
}
