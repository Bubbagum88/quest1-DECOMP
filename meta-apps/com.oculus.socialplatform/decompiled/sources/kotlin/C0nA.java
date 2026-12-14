package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0nA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0nA extends C0C5 {
    public static final Reader A04 = new Reader() { // from class: X.0BC
        @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
            throw AnonymousClass001.A0K();
        }

        @Override // java.io.Reader
        public final int read(char[] cArr, int i, int i2) throws IOException {
            throw AnonymousClass001.A0K();
        }
    };
    public static final Object A05 = new Object();
    public int A00;
    public int[] A01;
    public Object[] A02;
    public String[] A03;

    @Override // kotlin.C0C5, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A02 = new Object[]{A05};
        this.A00 = 1;
    }

    public C0nA(AnonymousClass075 anonymousClass075) {
        super(A04);
        this.A02 = new Object[32];
        this.A00 = 0;
        this.A03 = new String[32];
        this.A01 = new int[32];
        A05(this, anonymousClass075);
    }

    private Object A00() {
        Object[] objArr = this.A02;
        int i = this.A00 - 1;
        this.A00 = i;
        Object obj = objArr[i];
        objArr[i] = null;
        return obj;
    }

    public static String A02(C0C5 c0c5, Integer num, String str) {
        return C03K.A0F("Expected ", str, " but was ", C0CA.A00(num), C03K.A05(" at path ", c0c5.A0G()));
    }

    public static void A05(C0nA c0nA, Object obj) {
        int i = c0nA.A00;
        Object[] objArr = c0nA.A02;
        if (i == objArr.length) {
            int i2 = i << 1;
            Object[] objArr2 = new Object[i2];
            int[] iArr = new int[i2];
            String[] strArr = new String[i2];
            System.arraycopy(objArr, 0, objArr2, 0, i);
            System.arraycopy(c0nA.A01, 0, iArr, 0, c0nA.A00);
            System.arraycopy(c0nA.A03, 0, strArr, 0, c0nA.A00);
            c0nA.A02 = objArr2;
            objArr = objArr2;
            c0nA.A01 = iArr;
            c0nA.A03 = strArr;
        }
        int i3 = c0nA.A00;
        c0nA.A00 = i3 + 1;
        objArr[i3] = obj;
    }

    @Override // kotlin.C0C5
    public final Integer A0F() throws IOException {
        int i = this.A00;
        if (i == 0) {
            return AnonymousClass004.A0A;
        }
        Object[] objArr = this.A02;
        Object obj = objArr[i - 1];
        if (obj instanceof Iterator) {
            boolean z = objArr[i - 2] instanceof C04710nj;
            Iterator it = (Iterator) obj;
            if (!it.hasNext()) {
                return z ? AnonymousClass004.A04 : AnonymousClass004.A01;
            }
            if (z) {
                return AnonymousClass004.A05;
            }
            A05(this, it.next());
            return A0F();
        }
        if (obj instanceof C04710nj) {
            return AnonymousClass004.A03;
        }
        if (obj instanceof C04740nm) {
            return AnonymousClass004.A00;
        }
        if (!(obj instanceof C04700ni)) {
            if (obj instanceof C04720nk) {
                return AnonymousClass004.A09;
            }
            if (obj == A05) {
                throw AnonymousClass001.A0N("JsonReader is closed");
            }
            throw AnonymousClass001.A0K();
        }
        Object obj2 = ((C04700ni) obj).A00;
        if (obj2 instanceof String) {
            return AnonymousClass004.A06;
        }
        if (obj2 instanceof Boolean) {
            return AnonymousClass004.A08;
        }
        if (obj2 instanceof Number) {
            return AnonymousClass004.A07;
        }
        throw AnonymousClass001.A0K();
    }

    @Override // kotlin.C0C5
    public final String A0G() {
        StringBuilder A0j = AnonymousClass001.A0j("$");
        int i = 0;
        while (i < this.A00) {
            Object[] objArr = this.A02;
            if (objArr[i] instanceof C04740nm) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    A0j.append('[');
                    A0j.append(this.A01[i]);
                    A0j.append(']');
                }
            } else if (objArr[i] instanceof C04710nj) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    A0j.append('.');
                    String[] strArr = this.A03;
                    if (strArr[i] != null) {
                        A0j.append(strArr[i]);
                    }
                }
            }
            i++;
        }
        return A0j.toString();
    }

    @Override // kotlin.C0C5
    public final String A0H() throws IOException {
        A04(this, AnonymousClass004.A05);
        Map.Entry A0w = AnonymousClass001.A0w((Iterator) this.A02[this.A00 - 1]);
        String A0f = AnonymousClass001.A0f(A0w);
        this.A03[this.A00 - 1] = A0f;
        A05(this, A0w.getValue());
        return A0f;
    }

    @Override // kotlin.C0C5
    public final void A0K() throws IOException {
        A04(this, AnonymousClass004.A00);
        A05(this, ((C04740nm) this.A02[this.A00 - 1]).iterator());
        this.A01[this.A00 - 1] = 0;
    }

    @Override // kotlin.C0C5
    public final void A0L() throws IOException {
        A04(this, AnonymousClass004.A03);
        A05(this, ((C04710nj) this.A02[this.A00 - 1]).A00.entrySet().iterator());
    }

    @Override // kotlin.C0C5
    public final void A0M() throws IOException {
        A04(this, AnonymousClass004.A01);
        A00();
        A03(this);
    }

    @Override // kotlin.C0C5
    public final void A0N() throws IOException {
        A04(this, AnonymousClass004.A04);
        A00();
        A03(this);
    }

    @Override // kotlin.C0C5
    public final void A0O() throws IOException {
        A04(this, AnonymousClass004.A09);
        A03(this);
    }

    @Override // kotlin.C0C5
    public final boolean A0R() throws IOException {
        A04(this, AnonymousClass004.A08);
        C04700ni c04700ni = (C04700ni) A00();
        Object obj = c04700ni.A00;
        boolean A1Y = obj instanceof Boolean ? AnonymousClass001.A1Y(obj) : Boolean.parseBoolean(c04700ni.A04());
        int i = this.A00;
        if (i > 0) {
            AnonymousClass001.A1M(this.A01, i - 1);
        }
        return A1Y;
    }

    public static void A03(C0nA c0nA) {
        c0nA.A00();
        int i = c0nA.A00;
        if (i > 0) {
            int[] iArr = c0nA.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
    }

    public static void A04(C0nA c0nA, Integer num) throws IOException {
        if (c0nA.A0F() == num) {
            return;
        }
        throw AnonymousClass001.A0N(A02(c0nA, c0nA.A0F(), C0CA.A00(num)));
    }

    @Override // kotlin.C0C5
    public final double A0B() throws IOException {
        Integer A0F = A0F();
        if (A0F != AnonymousClass004.A07 && A0F != AnonymousClass004.A06) {
            throw AnonymousClass001.A0N(A02(this, A0F, "NUMBER"));
        }
        C04700ni c04700ni = (C04700ni) this.A02[this.A00 - 1];
        double doubleValue = c04700ni.A00 instanceof Number ? c04700ni.A03().doubleValue() : Double.parseDouble(c04700ni.A04());
        if (this.A08 || !(Double.isNaN(doubleValue) || Double.isInfinite(doubleValue))) {
            A03(this);
            return doubleValue;
        }
        StringBuilder A0i = AnonymousClass001.A0i("JSON forbids NaN and infinities: ");
        A0i.append(doubleValue);
        throw new NumberFormatException(A0i.toString());
    }

    @Override // kotlin.C0C5
    public final int A0C() throws IOException {
        Integer A0F = A0F();
        if (A0F != AnonymousClass004.A07 && A0F != AnonymousClass004.A06) {
            throw AnonymousClass001.A0N(A02(this, A0F, "NUMBER"));
        }
        C04700ni c04700ni = (C04700ni) this.A02[this.A00 - 1];
        int intValue = c04700ni.A00 instanceof Number ? c04700ni.A03().intValue() : Integer.parseInt(c04700ni.A04());
        A03(this);
        return intValue;
    }

    @Override // kotlin.C0C5
    public final long A0E() throws IOException {
        Integer A0F = A0F();
        if (A0F != AnonymousClass004.A07 && A0F != AnonymousClass004.A06) {
            throw AnonymousClass001.A0N(A02(this, A0F, "NUMBER"));
        }
        C04700ni c04700ni = (C04700ni) this.A02[this.A00 - 1];
        long longValue = c04700ni.A00 instanceof Number ? c04700ni.A03().longValue() : Long.parseLong(c04700ni.A04());
        A03(this);
        return longValue;
    }

    @Override // kotlin.C0C5
    public final String A0I() throws IOException {
        Integer A0F = A0F();
        if (A0F != AnonymousClass004.A06 && A0F != AnonymousClass004.A07) {
            throw AnonymousClass001.A0N(A02(this, A0F, "STRING"));
        }
        String A042 = ((C04700ni) A00()).A04();
        int i = this.A00;
        if (i > 0) {
            AnonymousClass001.A1M(this.A01, i - 1);
        }
        return A042;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0017  */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    @Override // kotlin.C0C5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0P() throws java.io.IOException {
        /*
            r4 = this;
            java.lang.Integer r1 = r4.A0F()
            java.lang.Integer r0 = kotlin.AnonymousClass004.A05
            java.lang.String r3 = "null"
            if (r1 != r0) goto L1f
            r4.A0H()
            java.lang.String[] r1 = r4.A03
            int r2 = r4.A00
            int r0 = r2 + (-2)
        L13:
            r1[r0] = r3
        L15:
            if (r2 <= 0) goto L1e
            int[] r1 = r4.A01
            int r0 = r2 + (-1)
            kotlin.AnonymousClass001.A1M(r1, r0)
        L1e:
            return
        L1f:
            r4.A00()
            int r2 = r4.A00
            if (r2 <= 0) goto L15
            java.lang.String[] r1 = r4.A03
            int r0 = r2 + (-1)
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0nA.A0P():void");
    }

    @Override // kotlin.C0C5
    public final boolean A0Q() throws IOException {
        Integer A0F = A0F();
        return (A0F == AnonymousClass004.A04 || A0F == AnonymousClass004.A01) ? false : true;
    }

    @Override // kotlin.C0C5
    public final String toString() {
        return AnonymousClass001.A0T(this);
    }
}
