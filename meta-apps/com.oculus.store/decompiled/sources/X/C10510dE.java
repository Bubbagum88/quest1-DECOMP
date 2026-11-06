package X;

/* renamed from: X.0dE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10510dE implements Comparable<C10510dE> {
    public final int A00;
    public final C10460d9 A01;

    public C10510dE(C10460d9 c10460d9, int i) {
        this.A00 = i;
        this.A01 = c10460d9;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C10510dE c10510dE) {
        int i = this.A00;
        int i2 = c10510dE.A00;
        if (i == i2) {
            return 0;
        }
        return i < i2 ? -1 : 1;
    }
}
