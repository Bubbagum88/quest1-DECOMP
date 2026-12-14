package X;

/* renamed from: X.1Gk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16301Gk extends AbstractC15821Ei {
    public C16301Gk() {
        super(C16311Gl.class, AbstractC15821Ei.A00(1));
    }

    public final void A05(C16311Gl key) {
        C16081Fl.A02(key.version_);
        C16081Fl.A01(key.keyValue_.A03());
        C16351Gp c16351Gp = key.params_;
        if (c16351Gp == null) {
            c16351Gp = C16351Gp.DEFAULT_INSTANCE;
        }
        int i = c16351Gp.ivSize_;
        if (i < 12 || i > 16) {
            throw C06910gm.A0w("invalid IV size");
        }
    }
}
