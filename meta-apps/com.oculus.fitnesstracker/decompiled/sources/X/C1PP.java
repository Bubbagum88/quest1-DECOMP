package X;

/* renamed from: X.1PP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PP implements C1VU {
    public final C0S9 A01 = new C0S9();
    public final C1AH A00 = new C1AH();

    public final void A00(C1YS state) {
        boolean A1W;
        C0S9 c0s9 = this.A01;
        synchronized (c0s9.A04) {
            A1W = AnonymousClass000.A1W(c0s9.A06, C0CF.A08);
            c0s9.A06 = state;
        }
        if (A1W) {
            C0TZ.A00().A02(c0s9.A05);
        }
        if (state instanceof C1VV) {
            this.A00.A06(state);
        } else if (state instanceof C1SB) {
            this.A00.A07(((C1SB) state).A00);
        }
    }

    public C1PP() {
        A00(C1VU.A00);
    }
}
