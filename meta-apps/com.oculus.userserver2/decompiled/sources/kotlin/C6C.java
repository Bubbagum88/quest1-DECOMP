package kotlin;

import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;

/* renamed from: X.6C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6C extends C8t {
    public int A00;
    public FI A01;
    public Cc A02;
    public boolean A03;

    public C6C(Cc cc) {
        super(0);
        this.A02 = cc;
        this.A00 = -1;
        this.A01 = new FI(null, 0);
    }

    @Override // kotlin.FJ
    public final int A00() throws IOException, FK {
        Number A07;
        if (super.A00 == EnumC0044Bw.VALUE_NUMBER_INT) {
            Cc cc = this.A02;
            A07 = (Number) cc.A02[this.A00];
        } else {
            A07 = A07();
        }
        return A07.intValue();
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r3 == null) goto L10;
     */
    @Override // kotlin.C8t, kotlin.FJ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.EnumC0044Bw A01() throws java.io.IOException, kotlin.FK {
        /*
            r6 = this;
            boolean r0 = r6.A03
            r4 = 0
            if (r0 != 0) goto L1c
            X.Cc r3 = r6.A02
            if (r3 == 0) goto L1c
            int r0 = r6.A00
            int r5 = r0 + 1
            r6.A00 = r5
            r0 = 16
            if (r5 < r0) goto L1d
            r5 = 0
            r6.A00 = r5
            X.Cc r3 = r3.A01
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
            X.Bw[] r0 = kotlin.Cc.A03
            r1 = r0[r1]
            r6.A00 = r1
            X.Bw r0 = kotlin.EnumC0044Bw.FIELD_NAME
            if (r1 != r0) goto L47
            java.lang.Object[] r0 = r3.A02
            r1 = r0[r5]
            boolean r0 = r1 instanceof java.lang.String
            if (r0 == 0) goto L42
            java.lang.String r1 = (java.lang.String) r1
        L3b:
            X.FI r0 = r6.A01
            r0.A01 = r1
        L3f:
            X.Bw r4 = r6.A00
            return r4
        L42:
            java.lang.String r1 = r1.toString()
            goto L3b
        L47:
            X.Bw r0 = kotlin.EnumC0044Bw.START_OBJECT
            if (r1 != r0) goto L64
            X.FI r3 = r6.A01
            r2 = -1
            X.FI r1 = r3.A00
            r0 = 2
        L51:
            if (r1 != 0) goto L5d
            X.FI r1 = new X.FI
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
            X.Bw r0 = kotlin.EnumC0044Bw.START_ARRAY
            if (r1 != r0) goto L6f
            X.FI r3 = r6.A01
            r2 = -1
            X.FI r1 = r3.A00
            r0 = 1
            goto L51
        L6f:
            X.Bw r0 = kotlin.EnumC0044Bw.END_OBJECT
            if (r1 == r0) goto L77
            X.Bw r0 = kotlin.EnumC0044Bw.END_ARRAY
            if (r1 != r0) goto L3f
        L77:
            X.FI r0 = r6.A01
            X.FI r0 = r0.A02
            r6.A01 = r0
            if (r0 != 0) goto L3f
            r0 = 0
            X.FI r1 = new X.FI
            r1.<init>(r4, r0)
            goto L5a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C6C.A01():X.Bw");
    }

    @Override // kotlin.FJ
    public final Object A03() {
        if (super.A00 != EnumC0044Bw.VALUE_EMBEDDED_OBJECT) {
            return null;
        }
        Cc cc = this.A02;
        return cc.A02[this.A00];
    }

    @Override // kotlin.C8t, kotlin.FJ
    public final String A04() {
        Object obj;
        EnumC0044Bw enumC0044Bw = super.A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING || enumC0044Bw == EnumC0044Bw.FIELD_NAME) {
            Cc cc = this.A02;
            obj = cc.A02[this.A00];
            if (obj instanceof String) {
                return (String) obj;
            }
        } else {
            if (enumC0044Bw == null) {
                return null;
            }
            switch (enumC0044Bw.ordinal()) {
                case 8:
                case 9:
                    Cc cc2 = this.A02;
                    obj = cc2.A02[this.A00];
                    break;
                default:
                    return enumC0044Bw.asString();
            }
        }
        if (obj != null) {
            return obj.toString();
        }
        return null;
    }

    public final Number A07() throws IOException, FK {
        EnumC0044Bw enumC0044Bw = super.A00;
        if (enumC0044Bw == null || !enumC0044Bw.isNumeric()) {
            throw new FK(DN.A01, AnonymousClass00.A0G(") not numeric, can not use numeric value accessors", AnonymousClass00.A0L(enumC0044Bw, "Current token (")));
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
        throw AnonymousClass00.A0A(AnonymousClass00.A0G(AnonymousClass00.A0E(obj), AnonymousClass00.A0M("Internal error: entry should be a Number, but is of type ")));
    }

    @Override // kotlin.C8t, kotlin.FJ, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A03) {
            return;
        }
        this.A03 = true;
    }

    @Override // kotlin.FJ
    public final Integer A02() throws IOException, FK {
        Number A07 = A07();
        if (!(A07 instanceof Integer)) {
            if (A07 instanceof Long) {
                return AnonymousClass02.A01;
            }
            if (A07 instanceof Double) {
                return AnonymousClass02.A04;
            }
            if (A07 instanceof BigDecimal) {
                return AnonymousClass02.A05;
            }
            if (A07 instanceof BigInteger) {
                return AnonymousClass02.A02;
            }
            if (A07 instanceof Float) {
                return AnonymousClass02.A03;
            }
            if (!(A07 instanceof Short)) {
                return null;
            }
        }
        return AnonymousClass02.A00;
    }

    @Override // kotlin.FJ
    public final BigDecimal A05() throws IOException, FK {
        Number A07 = A07();
        if (A07 instanceof BigDecimal) {
            return (BigDecimal) A07;
        }
        switch (A02().intValue()) {
            case 0:
            case 1:
                return BigDecimal.valueOf(A07.longValue());
            case 2:
                return new BigDecimal((BigInteger) A07);
            default:
                return BigDecimal.valueOf(A07.doubleValue());
        }
    }
}
