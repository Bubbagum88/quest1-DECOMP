package X;

/* renamed from: X.00t, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00t extends AnonymousClass032 {
    public static final C00t[] A01;
    public final int A00;

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C00t) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        C00t[] c00tArr = new C00t[12];
        A01 = c00tArr;
        int i = 0;
        do {
            c00tArr[i] = new C00t(i - 1);
            i++;
        } while (i < 12);
    }

    @Override // X.AnonymousClass032, X.C0LB
    public final String A00() {
        int i = this.A00;
        String[] strArr = C04970bi.A02;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C04970bi.A03;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        c0mm.A0O(this.A00);
    }

    public final int hashCode() {
        return this.A00;
    }

    public C00t(int i) {
        this.A00 = i;
    }
}
