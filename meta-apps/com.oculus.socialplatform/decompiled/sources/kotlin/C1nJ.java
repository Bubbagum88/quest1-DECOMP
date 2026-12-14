package kotlin;

/* renamed from: X.1nJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1nJ extends C1p9 {
    public static final C1nJ[] A01;
    public final int A00;

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1nJ) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        C1nJ[] c1nJArr = new C1nJ[12];
        A01 = c1nJArr;
        int i = 0;
        do {
            c1nJArr[i] = new C1nJ(i - 1);
            i++;
        } while (i < 12);
    }

    public final int hashCode() {
        return this.A00;
    }

    public C1nJ(int i) {
        this.A00 = i;
    }
}
