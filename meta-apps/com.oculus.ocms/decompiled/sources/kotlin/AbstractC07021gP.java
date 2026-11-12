package kotlin;

import java.io.IOException;

/* renamed from: X.1gP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07021gP implements C0YC {
    public boolean A00;
    public final C01150Gj A01;
    public final /* synthetic */ C1fi A02;

    public AbstractC07021gP(C1fi c1fi) {
        this.A02 = c1fi;
        this.A01 = new C01150Gj(c1fi.A04.timeout());
    }

    public final void A00(boolean z) throws IOException {
        C1fi c1fi = this.A02;
        int i = c1fi.A00;
        if (i != 6) {
            if (i != 5) {
                throw AnonymousClass000.A0H(AnonymousClass008.A05("state: ", i));
            }
            C1fi.A00(this.A01);
            c1fi.A00 = 6;
            C06711fl c06711fl = c1fi.A03;
            if (c06711fl != null) {
                c06711fl.A05(c1fi, !z);
            }
        }
    }

    @Override // kotlin.C0YC
    public final C0YB timeout() {
        return this.A01;
    }
}
