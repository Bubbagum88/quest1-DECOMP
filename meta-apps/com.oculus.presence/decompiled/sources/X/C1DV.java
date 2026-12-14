package X;

/* renamed from: X.1DV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DV extends C1DU {
    public static final C1DV[] A01;
    public final int A00;

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1DV) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        C1DV[] c1dvArr = new C1DV[12];
        A01 = c1dvArr;
        int i = 0;
        do {
            c1dvArr[i] = new C1DV(i - 1);
            i++;
        } while (i < 12);
    }

    public final int hashCode() {
        return this.A00;
    }

    public C1DV(int i) {
        this.A00 = i;
    }
}
