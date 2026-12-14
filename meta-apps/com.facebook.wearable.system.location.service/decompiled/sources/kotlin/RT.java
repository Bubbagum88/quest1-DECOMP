package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* loaded from: classes2.dex */
public final class RT extends C5s {
    public int A00;
    public C0115Ae A01;
    public Rx A02;
    public boolean A03;

    public RT(Rx rx) {
        super(0);
        this.A02 = rx;
        this.A00 = -1;
        this.A01 = new C0115Ae(null, 0);
    }

    @Override // kotlin.AbstractC0116Af
    public final int A00() throws IOException, Ag {
        Number A09;
        if (super.A00 == Jd.VALUE_NUMBER_INT) {
            Rx rx = this.A02;
            A09 = (Number) rx.A02[this.A00];
        } else {
            A09 = A09();
        }
        return A09.intValue();
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r3 == null) goto L10;
     */
    @Override // kotlin.C5s, kotlin.AbstractC0116Af
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.Jd A02() throws java.io.IOException, kotlin.Ag {
        /*
            r6 = this;
            boolean r0 = r6.A03
            r4 = 0
            if (r0 != 0) goto L1c
            X.Rx r3 = r6.A02
            if (r3 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.Rx r3 = r3.A01
            r6.A02 = r3
            if (r3 != 0) goto L1d
        L1c:
            return r4
        L1d:
            long r1 = r3.A00
            if (r5 <= 0) goto L24
            int r0 = r5 << 2
            long r1 = r1 >> r0
        L24:
            int r0 = (int) r1
            r1 = r0 & 15
            X.Jd[] r0 = kotlin.Rx.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.Jd r0 = kotlin.Jd.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r3.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.Ae r0 = r6.A01
            r0.A01 = r1
        L3f:
            X.Jd r4 = r6.A00
            return r4
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.Jd r0 = kotlin.Jd.START_OBJECT
            if (r1 != r0) goto L64
            X.Ae r3 = r6.A01
            r2 = -1
            X.Ae r1 = r3.A00
            r0 = 2
        L51:
            if (r1 != 0) goto L5d
            X.Ae r1 = new X.Ae
            r1.<init>(r3, r0)
            r3.A00 = r1
        L5a:
            r6.A01 = r1
            goto L3f
        L5d:
            r1.A01 = r0
            r1.A00 = r2
            r1.A01 = r4
            goto L5a
        L64:
            X.Jd r0 = kotlin.Jd.START_ARRAY
            if (r1 != r0) goto L6f
            X.Ae r3 = r6.A01
            r2 = -1
            X.Ae r1 = r3.A00
            r0 = 1
            goto L51
        L6f:
            X.Jd r0 = kotlin.Jd.END_OBJECT
            if (r1 == r0) goto L77
            X.Jd r0 = kotlin.Jd.END_ARRAY
            if (r1 != r0) goto L3f
        L77:
            X.Ae r0 = r6.A01
            X.Ae r0 = r0.A02
            r6.A01 = r0
            if (r0 != 0) goto L3f
            r0 = 0
            X.Ae r1 = new X.Ae
            r1.<init>(r4, r0)
            goto L5a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.RT.A02():X.Jd");
    }

    @Override // kotlin.AbstractC0116Af
    public final Object A04() {
        if (super.A00 != Jd.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        Rx rx = this.A02;
        return rx.A02[this.A00];
    }

    @Override // kotlin.C5s, kotlin.AbstractC0116Af
    public final String A06() {
        Object obj;
        Jd jd = super.A00;
        if (jd == Jd.VALUE_STRING || jd == Jd.FIELD_NAME) {
            Rx rx = this.A02;
            obj = rx.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (jd == null) {
                return null;
            }
            switch (jd.ordinal()) {
                case 8:
                case 9:
                    Rx rx2 = this.A02;
                    obj = rx2.A02[this.A00];
                    break;
                default:
                    return jd.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    public final Number A09() throws IOException, Ag {
        Jd jd = super.A00;
        if (jd == null || !jd.isNumeric()) {
            StringBuilder A0C = AnonymousClass00.A0C("Current token (");
            A0C.append(jd);
            throw new Ag(JZ.A01, AnonymousClass00.A08(") not numeric, can not use numeric value accessors", A0C));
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
        throw new IllegalStateException(AnonymousClass08.A02("Internal error: entry should be a Number, but is of type ", obj.getClass().getName()));
    }

    @Override // kotlin.C5s, kotlin.AbstractC0116Af, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A03) {
            return;
        }
        this.A03 = true;
    }

    @Override // kotlin.AbstractC0116Af
    public final Integer A03() throws IOException, Ag {
        Number A09 = A09();
        if (!(A09 instanceof Integer)) {
            if (A09 instanceof Long) {
                return AnonymousClass02.A01;
            }
            if (A09 instanceof Double) {
                return AnonymousClass02.A0F;
            }
            if (A09 instanceof BigDecimal) {
                return AnonymousClass02.A0G;
            }
            if (A09 instanceof BigInteger) {
                return AnonymousClass02.A0B;
            }
            if (A09 instanceof Float) {
                return AnonymousClass02.A0E;
            }
            if (!(A09 instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass02.A00;
    }

    @Override // kotlin.AbstractC0116Af
    public final BigDecimal A07() throws IOException, Ag {
        Number A09 = A09();
        if (A09 instanceof BigDecimal) {
            return (BigDecimal) A09;
        }
        switch (A03().intValue()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
            case 1:
                return BigDecimal.valueOf(A09.longValue());
            case 2:
                return new BigDecimal((BigInteger) A09);
            default:
                return BigDecimal.valueOf(A09.doubleValue());
        }
    }
}
