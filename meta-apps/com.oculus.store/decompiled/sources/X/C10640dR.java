package X;

/* renamed from: X.0dR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10640dR extends C10950dw implements Comparable<C10640dR> {
    public long A00;

    public C10640dR() {
        super(1);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C10640dR c10640dR) {
        C10640dR c10640dR2 = c10640dR;
        boolean zA1O = AnonymousClass002.A1O(((AbstractC04830Ki) this).A00 & 4, 4);
        if (zA1O != AnonymousClass002.A1O(((AbstractC04830Ki) c10640dR2).A00 & 4, 4)) {
            return zA1O ? 1 : -1;
        }
        long j = ((C06600Rj) this).A00 - ((C06600Rj) c10640dR2).A00;
        if (j == 0) {
            j = this.A00 - c10640dR2.A00;
            if (j == 0) {
                return 0;
            }
        }
        return j > 0 ? 1 : -1;
    }
}
