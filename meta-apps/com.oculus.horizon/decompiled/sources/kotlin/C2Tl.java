package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.2Tl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Tl extends AnonymousClass082 {
    public int A00;
    public C05400hN A01;
    public C11412Tn A02;
    public AbstractC05340hG A03;
    public C0OS A04;
    public boolean A05;
    public transient C2Mt A06;

    public C2Tl(AbstractC05340hG abstractC05340hG, C11412Tn c11412Tn) {
        super(0);
        this.A01 = null;
        this.A02 = c11412Tn;
        this.A00 = -1;
        this.A03 = abstractC05340hG;
        this.A04 = new C0OS(null, 0, -1, -1);
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final boolean A0a() {
        return false;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final int A0d() {
        return 0;
    }

    @Override // kotlin.C0OW
    public final int A0K() throws IOException {
        Number numberA0P;
        if (((AnonymousClass082) this).A00 == EnumC05350hH.VALUE_NUMBER_INT) {
            C11412Tn c11412Tn = this.A02;
            numberA0P = (Number) c11412Tn.A02[this.A00];
        } else {
            numberA0P = A0P();
        }
        return numberA0P.intValue();
    }

    @Override // kotlin.C0OW
    public final C05400hN A0M() {
        C05400hN c05400hN = this.A01;
        return c05400hN == null ? C05400hN.A01 : c05400hN;
    }

    @Override // kotlin.C0OW
    public final C05400hN A0N() {
        C05400hN c05400hN = this.A01;
        return c05400hN == null ? C05400hN.A01 : c05400hN;
    }

    @Override // kotlin.C0OW
    public final Number A0P() throws IOException {
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        if (enumC05350hH == null || !enumC05350hH.isNumeric()) {
            throw new C0OZ(A0M(), AnonymousClass000.A0U(") not numeric, can not use numeric value accessors", AnonymousClass000.A0d(enumC05350hH, "Current token (")));
        }
        Object obj = this.A02.A02[this.A00];
        if (obj instanceof Number) {
            return (Number) obj;
        }
        if (obj instanceof String) {
            String str = (String) obj;
            return str.indexOf(46) >= 0 ? Double.valueOf(Double.parseDouble(str)) : C08540qd.A0g(str);
        }
        if (obj == null) {
            return null;
        }
        throw AnonymousClass000.A0J(C003303x.A02("Internal error: entry should be a Number, but is of type ", AnonymousClass000.A0Q(obj)));
    }

    @Override // kotlin.C0OW
    public final Object A0Q() {
        if (((AnonymousClass082) this).A00 != EnumC05350hH.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        C11412Tn c11412Tn = this.A02;
        return c11412Tn.A02[this.A00];
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final String A0Y() {
        return this.A04.A02;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001a, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EnumC05350hH A0e() throws java.io.IOException {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1c
            X.2Tn r4 = r6.A02
            if (r4 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.2Tn r4 = r4.A01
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
            X.0hH[] r0 = kotlin.C11412Tn.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.0OS r0 = r6.A04
            r0.A02 = r1
        L3f:
            X.0hH r3 = r6.A00
            return r3
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.0hH r0 = kotlin.EnumC05350hH.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L55
            X.0OS r0 = r6.A04
            X.0OS r0 = r0.A02(r2, r2)
        L52:
            r6.A04 = r0
            goto L3f
        L55:
            X.0hH r0 = kotlin.EnumC05350hH.START_ARRAY
            if (r1 != r0) goto L60
            X.0OS r0 = r6.A04
            X.0OS r0 = r0.A01(r2, r2)
            goto L52
        L60:
            X.0hH r0 = kotlin.EnumC05350hH.END_OBJECT
            if (r1 == r0) goto L68
            X.0hH r0 = kotlin.EnumC05350hH.END_ARRAY
            if (r1 != r0) goto L3f
        L68:
            X.0OS r0 = r6.A04
            X.0OS r0 = r0.A04
            r6.A04 = r0
            if (r0 != 0) goto L3f
            r1 = 0
            X.0OS r0 = new X.0OS
            r0.<init>(r3, r1, r2, r2)
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Tl.A0e():X.0hH");
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final String A0h() {
        Object obj;
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        if (enumC05350hH == EnumC05350hH.VALUE_STRING || enumC05350hH == EnumC05350hH.FIELD_NAME) {
            C11412Tn c11412Tn = this.A02;
            obj = c11412Tn.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (enumC05350hH == null) {
                return null;
            }
            switch (enumC05350hH.ordinal()) {
                case 8:
                case 9:
                    C11412Tn c11412Tn2 = this.A02;
                    obj = c11412Tn2.A02[this.A00];
                    break;
                default:
                    return enumC05350hH.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final byte[] A0j(C05450hU c05450hU) throws IOException {
        EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
        if (enumC05350hH == EnumC05350hH.VALUE_EMBEDDED_OBJECT) {
            C11412Tn c11412Tn = this.A02;
            Object obj = c11412Tn.A02[this.A00];
            if (obj instanceof byte[]) {
                return (byte[]) obj;
            }
        }
        if (enumC05350hH != EnumC05350hH.VALUE_STRING) {
            throw new C0OZ(A0M(), AnonymousClass000.A0U(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass000.A0d(enumC05350hH, "Current token (")));
        }
        String strA0h = A0h();
        if (strA0h == null) {
            return null;
        }
        C2Mt c2Mt = this.A06;
        if (c2Mt == null) {
            c2Mt = new C2Mt(100);
            this.A06 = c2Mt;
        } else {
            c2Mt.A01();
        }
        A0p(c05450hU, c2Mt, strA0h);
        return c2Mt.A05();
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A05) {
            return;
        }
        this.A05 = true;
    }

    @Override // kotlin.C0OW
    public final double A0I() throws IOException {
        return A0P().doubleValue();
    }

    @Override // kotlin.C0OW
    public final float A0J() throws IOException {
        return A0P().floatValue();
    }

    @Override // kotlin.C0OW
    public final long A0L() throws IOException {
        return A0P().longValue();
    }

    @Override // kotlin.C0OW
    public final Integer A0O() throws IOException {
        Number numberA0P = A0P();
        if (!(numberA0P instanceof Integer)) {
            if (numberA0P instanceof Long) {
                return AnonymousClass004.A01;
            }
            if (numberA0P instanceof Double) {
                return AnonymousClass004.A09;
            }
            if (numberA0P instanceof BigDecimal) {
                return AnonymousClass004.A0A;
            }
            if (numberA0P instanceof BigInteger) {
                return AnonymousClass004.A07;
            }
            if (numberA0P instanceof Float) {
                return AnonymousClass004.A08;
            }
            if (!(numberA0P instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass004.A00;
    }

    @Override // kotlin.C0OW
    public final BigDecimal A0R() throws IOException {
        Number numberA0P = A0P();
        if (numberA0P instanceof BigDecimal) {
            return (BigDecimal) numberA0P;
        }
        switch (A0O().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(numberA0P.longValue());
            case 2:
                return new BigDecimal((BigInteger) numberA0P);
            default:
                return BigDecimal.valueOf(numberA0P.doubleValue());
        }
    }

    @Override // kotlin.C0OW
    public final BigInteger A0S() throws IOException {
        Number numberA0P = A0P();
        return numberA0P instanceof BigInteger ? (BigInteger) numberA0P : A0O() == AnonymousClass004.A0A ? ((BigDecimal) numberA0P).toBigInteger() : BigInteger.valueOf(numberA0P.longValue());
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final int A0c() throws IOException {
        String strA0h = A0h();
        if (strA0h == null) {
            return 0;
        }
        return strA0h.length();
    }

    @Override // kotlin.C0OW
    public final AbstractC05340hG A0f() {
        return this.A03;
    }

    @Override // kotlin.AnonymousClass082, kotlin.C0OW
    public final char[] A0k() throws IOException {
        String strA0h = A0h();
        if (strA0h == null) {
            return null;
        }
        return strA0h.toCharArray();
    }

    @Override // kotlin.AnonymousClass082
    public final void A0l() throws C0OZ {
        AnonymousClass082.A05();
        throw null;
    }
}
