package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Gi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gi extends C002103b {
    public static final Reader A04 = new Reader() { // from class: X.04M
        @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
            throw AnonymousClass000.A0F();
        }

        @Override // java.io.Reader
        public final int read(char[] cArr, int i, int i2) throws IOException {
            throw AnonymousClass000.A0F();
        }
    };
    public static final Object A05 = AnonymousClass001.A00();
    public int A00;
    public int[] A01;
    public Object[] A02;
    public String[] A03;

    @Override // kotlin.C002103b, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A02 = new Object[]{A05};
        this.A00 = 1;
    }

    public C0Gi(C09V c09v) {
        super(A04);
        this.A02 = new Object[32];
        this.A00 = 0;
        this.A03 = new String[32];
        this.A01 = new int[32];
        A05(this, c09v);
    }

    private Object A00() {
        Object[] objArr = this.A02;
        int i = this.A00 - 1;
        this.A00 = i;
        Object obj = objArr[i];
        objArr[i] = null;
        return obj;
    }

    public static String A02(C002103b c002103b, Integer num, String str) {
        return C003303x.A0D("Expected ", str, " but was ", C03Z.A01(num), C003303x.A02(" at path ", c002103b.A0G()));
    }

    public static void A05(C0Gi c0Gi, Object obj) {
        int i = c0Gi.A00;
        Object[] objArr = c0Gi.A02;
        if (i == objArr.length) {
            int i2 = i << 1;
            Object[] objArr2 = new Object[i2];
            int[] iArr = new int[i2];
            String[] strArr = new String[i2];
            System.arraycopy(objArr, 0, objArr2, 0, i);
            System.arraycopy(c0Gi.A01, 0, iArr, 0, c0Gi.A00);
            System.arraycopy(c0Gi.A03, 0, strArr, 0, c0Gi.A00);
            c0Gi.A02 = objArr2;
            objArr = objArr2;
            c0Gi.A01 = iArr;
            c0Gi.A03 = strArr;
        }
        int i3 = c0Gi.A00;
        c0Gi.A00 = i3 + 1;
        objArr[i3] = obj;
    }

    @Override // kotlin.C002103b
    public final Integer A0F() throws IOException {
        int i = this.A00;
        if (i == 0) {
            return AnonymousClass004.A0E;
        }
        Object[] objArr = this.A02;
        Object obj = objArr[i - 1];
        if (obj instanceof Iterator) {
            boolean z = objArr[i - 2] instanceof C0K4;
            Iterator it = (Iterator) obj;
            if (!it.hasNext()) {
                return z ? AnonymousClass004.A08 : AnonymousClass004.A01;
            }
            if (z) {
                return AnonymousClass004.A09;
            }
            A05(this, it.next());
            return A0F();
        }
        if (obj instanceof C0K4) {
            return AnonymousClass004.A07;
        }
        if (obj instanceof C0KH) {
            return AnonymousClass004.A00;
        }
        if (!(obj instanceof C0Hm)) {
            if (obj instanceof C0K6) {
                return AnonymousClass004.A0D;
            }
            if (obj == A05) {
                throw AnonymousClass000.A0J("JsonReader is closed");
            }
            throw AnonymousClass000.A0F();
        }
        Object obj2 = ((C0Hm) obj).A00;
        if (obj2 instanceof String) {
            return AnonymousClass004.A0A;
        }
        if (obj2 instanceof Boolean) {
            return AnonymousClass004.A0C;
        }
        if (obj2 instanceof Number) {
            return AnonymousClass004.A0B;
        }
        throw AnonymousClass000.A0F();
    }

    @Override // kotlin.C002103b
    public final String A0G() {
        StringBuilder sbA0f = AnonymousClass000.A0f("$");
        int i = 0;
        while (i < this.A00) {
            Object[] objArr = this.A02;
            if (objArr[i] instanceof C0KH) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    sbA0f.append('[');
                    sbA0f.append(this.A01[i]);
                    sbA0f.append(']');
                }
            } else if (objArr[i] instanceof C0K4) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    sbA0f.append('.');
                    String[] strArr = this.A03;
                    if (strArr[i] != null) {
                        sbA0f.append(strArr[i]);
                    }
                }
            }
            i++;
        }
        return sbA0f.toString();
    }

    @Override // kotlin.C002103b
    public final String A0H() throws IOException {
        A04(this, AnonymousClass004.A09);
        Map.Entry entryA0p = AnonymousClass000.A0p((Iterator) this.A02[this.A00 - 1]);
        String strA0a = AnonymousClass000.A0a(entryA0p);
        this.A03[this.A00 - 1] = strA0a;
        A05(this, entryA0p.getValue());
        return strA0a;
    }

    @Override // kotlin.C002103b
    public final void A0K() throws IOException {
        A04(this, AnonymousClass004.A00);
        A05(this, ((C0KH) this.A02[this.A00 - 1]).iterator());
        this.A01[this.A00 - 1] = 0;
    }

    @Override // kotlin.C002103b
    public final void A0L() throws IOException {
        A04(this, AnonymousClass004.A07);
        A05(this, ((C0K4) this.A02[this.A00 - 1]).A00.entrySet().iterator());
    }

    @Override // kotlin.C002103b
    public final void A0M() throws IOException {
        A04(this, AnonymousClass004.A01);
        A00();
        A03(this);
    }

    @Override // kotlin.C002103b
    public final void A0N() throws IOException {
        A04(this, AnonymousClass004.A08);
        A00();
        A03(this);
    }

    @Override // kotlin.C002103b
    public final void A0O() throws IOException {
        A04(this, AnonymousClass004.A0D);
        A03(this);
    }

    @Override // kotlin.C002103b
    public final boolean A0R() throws IOException {
        A04(this, AnonymousClass004.A0C);
        C0Hm c0Hm = (C0Hm) A00();
        Object obj = c0Hm.A00;
        boolean zA1X = obj instanceof Boolean ? AnonymousClass000.A1X(obj) : Boolean.parseBoolean(c0Hm.A03());
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
        return zA1X;
    }

    public static void A03(C0Gi c0Gi) {
        c0Gi.A00();
        int i = c0Gi.A00;
        if (i > 0) {
            int[] iArr = c0Gi.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
    }

    public static void A04(C0Gi c0Gi, Integer num) throws IOException {
        if (c0Gi.A0F() == num) {
            return;
        }
        throw AnonymousClass000.A0J(A02(c0Gi, c0Gi.A0F(), C03Z.A01(num)));
    }

    @Override // kotlin.C002103b
    public final double A0B() throws IOException {
        Integer numA0F = A0F();
        if (numA0F != AnonymousClass004.A0B && numA0F != AnonymousClass004.A0A) {
            throw AnonymousClass000.A0J(A02(this, numA0F, "NUMBER"));
        }
        C0Hm c0Hm = (C0Hm) this.A02[this.A00 - 1];
        double dDoubleValue = c0Hm.A00 instanceof Number ? c0Hm.A04().doubleValue() : Double.parseDouble(c0Hm.A03());
        if (this.A08 || !(Double.isNaN(dDoubleValue) || Double.isInfinite(dDoubleValue))) {
            A03(this);
            return dDoubleValue;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("JSON forbids NaN and infinities: ");
        sbA0f.append(dDoubleValue);
        throw new NumberFormatException(sbA0f.toString());
    }

    @Override // kotlin.C002103b
    public final int A0C() throws IOException {
        Integer numA0F = A0F();
        if (numA0F != AnonymousClass004.A0B && numA0F != AnonymousClass004.A0A) {
            throw AnonymousClass000.A0J(A02(this, numA0F, "NUMBER"));
        }
        C0Hm c0Hm = (C0Hm) this.A02[this.A00 - 1];
        int iIntValue = c0Hm.A00 instanceof Number ? c0Hm.A04().intValue() : Integer.parseInt(c0Hm.A03());
        A03(this);
        return iIntValue;
    }

    @Override // kotlin.C002103b
    public final long A0E() throws IOException {
        Integer numA0F = A0F();
        if (numA0F != AnonymousClass004.A0B && numA0F != AnonymousClass004.A0A) {
            throw AnonymousClass000.A0J(A02(this, numA0F, "NUMBER"));
        }
        C0Hm c0Hm = (C0Hm) this.A02[this.A00 - 1];
        long jLongValue = c0Hm.A00 instanceof Number ? c0Hm.A04().longValue() : Long.parseLong(c0Hm.A03());
        A03(this);
        return jLongValue;
    }

    @Override // kotlin.C002103b
    public final String A0I() throws IOException {
        Integer numA0F = A0F();
        if (numA0F != AnonymousClass004.A0A && numA0F != AnonymousClass004.A0B) {
            throw AnonymousClass000.A0J(A02(this, numA0F, "STRING"));
        }
        String strA03 = ((C09V) A00()).A03();
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
        return strA03;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0017  */
    @Override // kotlin.C002103b
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0P() throws java.io.IOException {
        /*
            r4 = this;
            java.lang.Integer r1 = r4.A0F()
            java.lang.Integer r0 = kotlin.AnonymousClass004.A09
            java.lang.String r3 = "null"
            if (r1 != r0) goto L22
            r4.A0H()
            java.lang.String[] r2 = r4.A03
            int r1 = r4.A00
            int r0 = r1 + (-2)
        L13:
            r2[r0] = r3
        L15:
            if (r1 <= 0) goto L21
            int[] r2 = r4.A01
            int r1 = r1 + (-1)
            r0 = r2[r1]
            int r0 = r0 + 1
            r2[r1] = r0
        L21:
            return
        L22:
            r4.A00()
            int r1 = r4.A00
            if (r1 <= 0) goto L15
            java.lang.String[] r2 = r4.A03
            int r0 = r1 + (-1)
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Gi.A0P():void");
    }

    @Override // kotlin.C002103b
    public final boolean A0Q() throws IOException {
        Integer numA0F = A0F();
        return (numA0F == AnonymousClass004.A08 || numA0F == AnonymousClass004.A01) ? false : true;
    }

    @Override // kotlin.C002103b
    public final String toString() {
        return AnonymousClass000.A0P(this);
    }
}
