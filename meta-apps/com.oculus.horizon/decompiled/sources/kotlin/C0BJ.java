package kotlin;

import java.io.IOException;

/* renamed from: X.0BJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0BJ implements InterfaceC05190gs {
    public boolean A00;
    public final C0AS A01;
    public final /* synthetic */ C0BG A02;

    public C0BJ(C0BG c0bg) {
        this.A02 = c0bg;
        this.A01 = new C0AS(c0bg.A04.timeout());
    }

    public final void A00(boolean z) throws IOException {
        C0BG c0bg = this.A02;
        int i = c0bg.A00;
        if (i != 6) {
            if (i != 5) {
                throw AnonymousClass000.A0J(C003303x.A00(i, "state: "));
            }
            C0BG.A00(this.A01);
            c0bg.A00 = 6;
            C04720fb c04720fb = c0bg.A03;
            if (c04720fb != null) {
                c04720fb.A05(c0bg, !z);
            }
        }
    }

    @Override // kotlin.InterfaceC05190gs
    public final C05230gw timeout() {
        return this.A01;
    }
}
