package kotlin;

import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import java.io.IOException;
import java.io.Reader;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01720Nt extends C0gq {
    public static final Reader A04 = new Reader() { // from class: X.0h0
        @Override // java.io.Reader, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
            throw AnonymousClass000.A0E();
        }

        @Override // java.io.Reader
        public final int read(char[] cArr, int i, int i2) throws IOException {
            throw AnonymousClass000.A0E();
        }
    };
    public static final Object A05 = new Object();
    public int A00;
    public int[] A01;
    public Object[] A02;
    public String[] A03;

    @Override // kotlin.C0gq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A02 = new Object[]{A05};
        this.A00 = 1;
    }

    public C01720Nt(C0hX c0hX) {
        super(A04);
        this.A02 = new Object[32];
        this.A00 = 0;
        this.A03 = new String[32];
        this.A01 = new int[32];
        A04(this, c0hX);
    }

    public static IllegalStateException A00(C0gq c0gq, Integer num, String str) {
        return new IllegalStateException(AnonymousClass008.A0F("Expected ", str, " but was ", C03450gp.A00(num), AnonymousClass008.A06(" at path ", c0gq.A0L())));
    }

    private Object A01() {
        Object[] objArr = this.A02;
        int i = this.A00 - 1;
        this.A00 = i;
        Object obj = objArr[i];
        objArr[i] = null;
        return obj;
    }

    public static void A04(C01720Nt c01720Nt, Object obj) {
        int i = c01720Nt.A00;
        Object[] objArr = c01720Nt.A02;
        if (i == objArr.length) {
            int i2 = i << 1;
            Object[] objArr2 = new Object[i2];
            int[] iArr = new int[i2];
            String[] strArr = new String[i2];
            System.arraycopy(objArr, 0, objArr2, 0, i);
            System.arraycopy(c01720Nt.A01, 0, iArr, 0, c01720Nt.A00);
            System.arraycopy(c01720Nt.A03, 0, strArr, 0, c01720Nt.A00);
            c01720Nt.A02 = objArr2;
            objArr = objArr2;
            c01720Nt.A01 = iArr;
            c01720Nt.A03 = strArr;
        }
        int i3 = c01720Nt.A00;
        c01720Nt.A00 = i3 + 1;
        objArr[i3] = obj;
    }

    @Override // kotlin.C0gq
    public final Integer A0K() throws IOException {
        int i = this.A00;
        if (i == 0) {
            return AnonymousClass003.A09;
        }
        Object[] objArr = this.A02;
        Object obj = objArr[i - 1];
        if (obj instanceof Iterator) {
            boolean z = objArr[i - 2] instanceof C0Q9;
            Iterator it = (Iterator) obj;
            if (!it.hasNext()) {
                return z ? AnonymousClass003.A03 : AnonymousClass003.A01;
            }
            if (z) {
                return AnonymousClass003.A04;
            }
            A04(this, it.next());
            return A0K();
        }
        if (obj instanceof C0Q9) {
            return AnonymousClass003.A02;
        }
        if (obj instanceof C0QM) {
            return AnonymousClass003.A00;
        }
        if (!(obj instanceof C0Q8)) {
            if (obj instanceof C0QA) {
                return AnonymousClass003.A08;
            }
            if (obj == A05) {
                throw AnonymousClass000.A0H("JsonReader is closed");
            }
            throw AnonymousClass000.A0E();
        }
        Object obj2 = ((C0Q8) obj).A00;
        if (obj2 instanceof String) {
            return AnonymousClass003.A05;
        }
        if (obj2 instanceof Boolean) {
            return AnonymousClass003.A07;
        }
        if (obj2 instanceof Number) {
            return AnonymousClass003.A06;
        }
        throw AnonymousClass000.A0E();
    }

    @Override // kotlin.C0gq
    public final String A0L() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y(DefaultAppsSetupManager.EMPTY_PACKAGE_LIST_SENTINEL);
        int i = 0;
        while (i < this.A00) {
            Object[] objArr = this.A02;
            if (objArr[i] instanceof C0QM) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    sbA0Y.append('[');
                    sbA0Y.append(this.A01[i]);
                    sbA0Y.append(']');
                }
            } else if (objArr[i] instanceof C0Q9) {
                i++;
                if (objArr[i] instanceof Iterator) {
                    sbA0Y.append('.');
                    String[] strArr = this.A03;
                    if (strArr[i] != null) {
                        sbA0Y.append(strArr[i]);
                    }
                }
            }
            i++;
        }
        return sbA0Y.toString();
    }

    @Override // kotlin.C0gq
    public final String A0M() throws IOException {
        A03(this, AnonymousClass003.A04);
        Map.Entry entryA0h = AnonymousClass000.A0h((Iterator) this.A02[this.A00 - 1]);
        String str = (String) entryA0h.getKey();
        this.A03[this.A00 - 1] = str;
        A04(this, entryA0h.getValue());
        return str;
    }

    @Override // kotlin.C0gq
    public final void A0P() throws IOException {
        A03(this, AnonymousClass003.A00);
        A04(this, ((C0QM) this.A02[this.A00 - 1]).iterator());
        this.A01[this.A00 - 1] = 0;
    }

    @Override // kotlin.C0gq
    public final void A0Q() throws IOException {
        A03(this, AnonymousClass003.A02);
        A04(this, ((C0Q9) this.A02[this.A00 - 1]).A00.entrySet().iterator());
    }

    @Override // kotlin.C0gq
    public final void A0R() throws IOException {
        A03(this, AnonymousClass003.A01);
        A01();
        A02(this);
    }

    @Override // kotlin.C0gq
    public final void A0S() throws IOException {
        A03(this, AnonymousClass003.A03);
        A01();
        A02(this);
    }

    @Override // kotlin.C0gq
    public final void A0T() throws IOException {
        A03(this, AnonymousClass003.A08);
        A02(this);
    }

    @Override // kotlin.C0gq
    public final boolean A0W() throws IOException {
        A03(this, AnonymousClass003.A07);
        C0Q8 c0q8 = (C0Q8) A01();
        Object obj = c0q8.A00;
        boolean zBooleanValue = obj instanceof Boolean ? ((Boolean) obj).booleanValue() : Boolean.parseBoolean(c0q8.A04());
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
        return zBooleanValue;
    }

    public static void A02(C01720Nt c01720Nt) {
        c01720Nt.A01();
        int i = c01720Nt.A00;
        if (i > 0) {
            int[] iArr = c01720Nt.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
    }

    public static void A03(C01720Nt c01720Nt, Integer num) throws IOException {
        if (c01720Nt.A0K() == num) {
            return;
        }
        throw A00(c01720Nt, c01720Nt.A0K(), C03450gp.A00(num));
    }

    @Override // kotlin.C0gq
    public final double A0G() throws IOException {
        Integer numA0K = A0K();
        if (numA0K != AnonymousClass003.A06 && numA0K != AnonymousClass003.A05) {
            throw A00(this, numA0K, "NUMBER");
        }
        C0Q8 c0q8 = (C0Q8) this.A02[this.A00 - 1];
        double dDoubleValue = c0q8.A00 instanceof Number ? c0q8.A03().doubleValue() : Double.parseDouble(c0q8.A04());
        if (this.A08 || !(Double.isNaN(dDoubleValue) || Double.isInfinite(dDoubleValue))) {
            A02(this);
            return dDoubleValue;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("JSON forbids NaN and infinities: ");
        sbA0Y.append(dDoubleValue);
        throw new NumberFormatException(sbA0Y.toString());
    }

    @Override // kotlin.C0gq
    public final int A0H() throws IOException {
        Integer numA0K = A0K();
        if (numA0K != AnonymousClass003.A06 && numA0K != AnonymousClass003.A05) {
            throw A00(this, numA0K, "NUMBER");
        }
        C0Q8 c0q8 = (C0Q8) this.A02[this.A00 - 1];
        int iIntValue = c0q8.A00 instanceof Number ? c0q8.A03().intValue() : Integer.parseInt(c0q8.A04());
        A02(this);
        return iIntValue;
    }

    @Override // kotlin.C0gq
    public final long A0J() throws IOException {
        Integer numA0K = A0K();
        if (numA0K != AnonymousClass003.A06 && numA0K != AnonymousClass003.A05) {
            throw A00(this, numA0K, "NUMBER");
        }
        C0Q8 c0q8 = (C0Q8) this.A02[this.A00 - 1];
        long jLongValue = c0q8.A00 instanceof Number ? c0q8.A03().longValue() : Long.parseLong(c0q8.A04());
        A02(this);
        return jLongValue;
    }

    @Override // kotlin.C0gq
    public final String A0N() throws IOException {
        Integer numA0K = A0K();
        if (numA0K != AnonymousClass003.A05 && numA0K != AnonymousClass003.A06) {
            throw A00(this, numA0K, "STRING");
        }
        String strA04 = ((C0Q8) A01()).A04();
        int i = this.A00;
        if (i > 0) {
            int[] iArr = this.A01;
            int i2 = i - 1;
            iArr[i2] = iArr[i2] + 1;
        }
        return strA04;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0017  */
    @Override // kotlin.C0gq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0U() throws java.io.IOException {
        /*
            r4 = this;
            java.lang.Integer r1 = r4.A0K()
            java.lang.Integer r0 = kotlin.AnonymousClass003.A04
            java.lang.String r3 = "null"
            if (r1 != r0) goto L22
            r4.A0M()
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
            r4.A01()
            int r1 = r4.A00
            if (r1 <= 0) goto L15
            java.lang.String[] r2 = r4.A03
            int r0 = r1 + (-1)
            goto L13
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01720Nt.A0U():void");
    }

    @Override // kotlin.C0gq
    public final boolean A0V() throws IOException {
        Integer numA0K = A0K();
        return (numA0K == AnonymousClass003.A03 || numA0K == AnonymousClass003.A01) ? false : true;
    }

    @Override // kotlin.C0gq
    public final String toString() {
        return AnonymousClass000.A0L(this);
    }
}
