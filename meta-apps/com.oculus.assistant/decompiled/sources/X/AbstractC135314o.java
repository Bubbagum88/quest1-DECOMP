package X;

/* renamed from: X.14o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC135314o implements AnonymousClass144 {
    public boolean A00;
    public final AnonymousClass140 A01;
    public final /* synthetic */ C14G A02;

    public AbstractC135314o(C14G c14g) {
        this.A02 = c14g;
        this.A01 = new AnonymousClass140(c14g.A04.A6Z());
    }

    public final void A00(boolean z) {
        C14G c14g = this.A02;
        int i = c14g.A00;
        if (i != 6) {
            if (i != 5) {
                throw AnonymousClass000.A0A(AnonymousClass002.A01("state: ", i));
            }
            AnonymousClass140 anonymousClass140 = this.A01;
            C133413t c133413t = anonymousClass140.A00;
            anonymousClass140.A00 = C133413t.A03;
            c133413t.A02();
            c133413t.A03();
            c14g.A00 = 6;
            C14I c14i = c14g.A03;
            if (c14i != null) {
                c14i.A05(c14g, !z);
            }
        }
    }

    @Override // X.AnonymousClass144, X.AnonymousClass142
    public final C133413t A6Z() {
        return this.A01;
    }
}
