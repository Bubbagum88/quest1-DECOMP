package X;

/* renamed from: X.0c8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09920c8 implements Comparable<C09920c8> {
    public final long A00;
    public final C10560dJ A01;

    public C09920c8(C10560dJ c10560dJ, long j) {
        this.A01 = c10560dJ;
        this.A00 = j;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C09920c8 c09920c8) {
        C09920c8 c09920c82 = c09920c8;
        long j = this.A00 - c09920c82.A00;
        if (j < 0) {
            return -1;
        }
        if (j > 0) {
            return 1;
        }
        if (this.A01 != null) {
            return AnonymousClass002.A1U(c09920c82.A01) ? 1 : 0;
        }
        return -1;
    }
}
