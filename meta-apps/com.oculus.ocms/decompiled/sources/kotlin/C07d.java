package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.07d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07d extends C0Ev {
    public int A00;
    public C0k6 A01;
    public C04660km A02;
    public AbstractC04610kX A03;
    public C02510Tt A04;
    public boolean A05;
    public transient C02960Ya A06;

    public C07d(AbstractC04610kX abstractC04610kX, C04660km c04660km) {
        super(0);
        this.A01 = null;
        this.A02 = c04660km;
        this.A00 = -1;
        this.A03 = abstractC04610kX;
        this.A04 = new C02510Tt(null, 0, -1, -1);
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final int A0L() {
        return 0;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final boolean A0l() {
        return false;
    }

    @Override // kotlin.C0Tv
    public final int A0J() throws IOException {
        Number numberA0Z;
        if (((C0Ev) this).A00 == EnumC04600kS.VALUE_NUMBER_INT) {
            C04660km c04660km = this.A02;
            numberA0Z = (Number) c04660km.A02[this.A00];
        } else {
            numberA0Z = A0Z();
        }
        return numberA0Z.intValue();
    }

    @Override // kotlin.C0Tv
    public final C0k6 A0R() {
        C0k6 c0k6 = this.A01;
        return c0k6 == null ? C0k6.A01 : c0k6;
    }

    @Override // kotlin.C0Tv
    public final C0k6 A0S() {
        C0k6 c0k6 = this.A01;
        return c0k6 == null ? C0k6.A01 : c0k6;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001a, code lost:
    
        if (r4 == null) goto L10;
     */
    @Override // kotlin.C0Ev, kotlin.C0Tv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EnumC04600kS A0V() throws java.io.IOException {
        /*
            r6 = this;
            boolean r0 = r6.A05
            r3 = 0
            if (r0 != 0) goto L1c
            X.0km r4 = r6.A02
            if (r4 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.0km r4 = r4.A01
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
            X.0kS[] r0 = kotlin.C04660km.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r4.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.0Tt r0 = r6.A04
            r0.A02 = r1
        L3f:
            X.0kS r3 = r6.A00
            return r3
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.0kS r0 = kotlin.EnumC04600kS.START_OBJECT
            r2 = -1
            if (r1 != r0) goto L55
            X.0Tt r0 = r6.A04
            X.0Tt r0 = r0.A02(r2, r2)
        L52:
            r6.A04 = r0
            goto L3f
        L55:
            X.0kS r0 = kotlin.EnumC04600kS.START_ARRAY
            if (r1 != r0) goto L60
            X.0Tt r0 = r6.A04
            X.0Tt r0 = r0.A01(r2, r2)
            goto L52
        L60:
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT
            if (r1 == r0) goto L68
            X.0kS r0 = kotlin.EnumC04600kS.END_ARRAY
            if (r1 != r0) goto L3f
        L68:
            X.0Tt r0 = r6.A04
            X.0Tt r0 = r0.A04
            r6.A04 = r0
            if (r0 != 0) goto L3f
            r1 = 0
            X.0Tt r0 = new X.0Tt
            r0.<init>(r3, r1, r2, r2)
            goto L52
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07d.A0V():X.0kS");
    }

    @Override // kotlin.C0Tv
    public final Number A0Z() throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == null || !enumC04600kS.isNumeric()) {
            throw new C0Tw(A0R(), AnonymousClass000.A0Q(") not numeric, can not use numeric value accessors", AnonymousClass000.A0W(enumC04600kS, "Current token (")));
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
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(AnonymousClass000.A0M(obj), AnonymousClass000.A0X("Internal error: entry should be a Number, but is of type ")));
    }

    @Override // kotlin.C0Tv
    public final Object A0b() {
        if (((C0Ev) this).A00 != EnumC04600kS.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        C04660km c04660km = this.A02;
        return c04660km.A02[this.A00];
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final String A0d() {
        return this.A04.A02;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final String A0e() {
        Object obj;
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == EnumC04600kS.VALUE_STRING || enumC04600kS == EnumC04600kS.FIELD_NAME) {
            C04660km c04660km = this.A02;
            obj = c04660km.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (enumC04600kS == null) {
                return null;
            }
            switch (enumC04600kS.ordinal()) {
                case 8:
                case 9:
                    C04660km c04660km2 = this.A02;
                    obj = c04660km2.A02[this.A00];
                    break;
                default:
                    return enumC04600kS.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final byte[] A0o(C04340jD c04340jD) throws IOException {
        EnumC04600kS enumC04600kS = ((C0Ev) this).A00;
        if (enumC04600kS == EnumC04600kS.VALUE_EMBEDDED_OBJECT) {
            C04660km c04660km = this.A02;
            Object obj = c04660km.A02[this.A00];
            if (obj instanceof byte[]) {
                return (byte[]) obj;
            }
        }
        if (enumC04600kS != EnumC04600kS.VALUE_STRING) {
            throw new C0Tw(A0R(), AnonymousClass000.A0Q(") not VALUE_STRING (or VALUE_EMBEDDED_OBJECT with byte[]), can not access as binary", AnonymousClass000.A0W(enumC04600kS, "Current token (")));
        }
        String strA0e = A0e();
        if (strA0e == null) {
            return null;
        }
        C02960Ya c02960Ya = this.A06;
        if (c02960Ya == null) {
            c02960Ya = new C02960Ya(100);
            this.A06 = c02960Ya;
        } else {
            c02960Ya.A01();
        }
        A0u(c04340jD, c02960Ya, strA0e);
        return c02960Ya.A05();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A05) {
            return;
        }
        this.A05 = true;
    }

    @Override // kotlin.C0Tv
    public final double A0F() throws IOException {
        return A0Z().doubleValue();
    }

    @Override // kotlin.C0Tv
    public final float A0H() throws IOException {
        return A0Z().floatValue();
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final int A0K() throws IOException {
        String strA0e = A0e();
        if (strA0e == null) {
            return 0;
        }
        return strA0e.length();
    }

    @Override // kotlin.C0Tv
    public final long A0P() throws IOException {
        return A0Z().longValue();
    }

    @Override // kotlin.C0Tv
    public final AbstractC04610kX A0X() {
        return this.A03;
    }

    @Override // kotlin.C0Tv
    public final Integer A0Y() throws IOException {
        Number numberA0Z = A0Z();
        if (!(numberA0Z instanceof Integer)) {
            if (numberA0Z instanceof Long) {
                return AnonymousClass003.A01;
            }
            if (numberA0Z instanceof Double) {
                return AnonymousClass003.A04;
            }
            if (numberA0Z instanceof BigDecimal) {
                return AnonymousClass003.A05;
            }
            if (numberA0Z instanceof BigInteger) {
                return AnonymousClass003.A02;
            }
            if (numberA0Z instanceof Float) {
                return AnonymousClass003.A03;
            }
            if (!(numberA0Z instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass003.A00;
    }

    @Override // kotlin.C0Tv
    public final BigDecimal A0g() throws IOException {
        Number numberA0Z = A0Z();
        if (numberA0Z instanceof BigDecimal) {
            return (BigDecimal) numberA0Z;
        }
        switch (A0Y().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(numberA0Z.longValue());
            case 2:
                return new BigDecimal((BigInteger) numberA0Z);
            default:
                return BigDecimal.valueOf(numberA0Z.doubleValue());
        }
    }

    @Override // kotlin.C0Tv
    public final BigInteger A0h() throws IOException {
        Number numberA0Z = A0Z();
        return numberA0Z instanceof BigInteger ? (BigInteger) numberA0Z : A0Y() == AnonymousClass003.A05 ? ((BigDecimal) numberA0Z).toBigInteger() : BigInteger.valueOf(numberA0Z.longValue());
    }

    @Override // kotlin.C0Ev, kotlin.C0Tv
    public final char[] A0p() throws IOException {
        String strA0e = A0e();
        if (strA0e == null) {
            return null;
        }
        return strA0e.toCharArray();
    }

    @Override // kotlin.C0Ev
    public final void A0q() throws C0Tw {
        C00m.A02();
        throw null;
    }
}
