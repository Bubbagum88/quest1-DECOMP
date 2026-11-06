package kotlin;

/* renamed from: X.03M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03M extends C05H {
    public static final C03M[] A01;
    public final int A00;

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C03M) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        C03M[] c03mArr = new C03M[12];
        A01 = c03mArr;
        int i = 0;
        do {
            c03mArr[i] = new C03M(i - 1);
            i++;
        } while (i < 12);
    }

    @Override // kotlin.C05H, kotlin.AbstractC02430Th
    public final String A00() {
        int i = this.A00;
        String[] strArr = C04e.A00;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C04e.A01;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }

    public C03M(int i) {
        this.A00 = i;
    }

    public final int hashCode() {
        return this.A00;
    }
}
