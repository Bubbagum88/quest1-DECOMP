package X;

/* renamed from: X.169, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass169 extends C17T {
    public static final AnonymousClass169[] A01;
    public final int A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((AnonymousClass169) obj).A00 == this.A00;
        }
        return true;
    }

    static {
        AnonymousClass169[] anonymousClass169Arr = new AnonymousClass169[12];
        A01 = anonymousClass169Arr;
        int i = 0;
        do {
            anonymousClass169Arr[i] = new AnonymousClass169(i - 1);
            i++;
        } while (i < 12);
    }

    public AnonymousClass169(int i) {
        this.A00 = i;
    }

    public final int hashCode() {
        return this.A00;
    }
}
