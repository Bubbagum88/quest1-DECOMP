package kotlin;

/* renamed from: X.2U0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2U0 extends C2U6 {
    public static final C2U0[] A01;
    public final int A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C2U0) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        C2U0[] c2u0Arr = new C2U0[12];
        A01 = c2u0Arr;
        int i = 0;
        do {
            c2u0Arr[i] = new C2U0(i - 1);
            i++;
        } while (i < 12);
    }

    public C2U0(int i) {
        this.A00 = i;
    }

    public final int hashCode() {
        return this.A00;
    }
}
