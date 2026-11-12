package X;

/* renamed from: X.0Nd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05540Nd extends AbstractC05560Nf<Void> {
    public final InterfaceC05550Ne A00;

    public AbstractC05540Nd(InterfaceC05550Ne interfaceC05550Ne) {
        this.A00 = interfaceC05550Ne;
    }

    @Override // X.AbstractC05560Nf, X.AbstractC05640Nn
    public final void A0C(C0CB c0cb) {
        super.A0C(c0cb);
        if (!(this instanceof C05520Nb)) {
            A0D(this.A00, null);
            return;
        }
        C05520Nb c05520Nb = (C05520Nb) this;
        if (c05520Nb.A07) {
            return;
        }
        c05520Nb.A03 = true;
        c05520Nb.A0D(((AbstractC05540Nd) c05520Nb).A00, null);
    }

    @Override // X.InterfaceC05550Ne
    public final C0LI A8I() {
        return this.A00.A8I();
    }
}
