package X;

/* renamed from: X.04P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04P extends C09C {
    public final C0Iu _context;
    public transient C0Gs intercepted;

    @Override // X.C0Gs
    public C0Iu getContext() {
        C0Iu c0Iu = this._context;
        C02940Rv.A06(c0Iu);
        return c0Iu;
    }

    public final C0Gs intercepted() {
        C0Gs c0Gs = this.intercepted;
        if (c0Gs == null) {
            C0Iu c0Iu = this._context;
            C02940Rv.A06(c0Iu);
            C04V c04v = (C04V) c0Iu.A2C(C04V.A00);
            if (c04v == null || (c0Gs = c04v.A3c(this)) == null) {
                c0Gs = this;
            }
            this.intercepted = c0Gs;
        }
        return c0Gs;
    }

    @Override // X.C09C
    public void releaseIntercepted() {
        C0Gs c0Gs = this.intercepted;
        if (c0Gs != null && c0Gs != this) {
            C0Iu c0Iu = this._context;
            C02940Rv.A06(c0Iu);
            C09S A2C = c0Iu.A2C(C04V.A00);
            C02940Rv.A06(A2C);
            ((C04V) A2C).A5a(c0Gs);
        }
        this.intercepted = new C0Gs() { // from class: X.098
            public final String toString() {
                return "This continuation is already complete";
            }

            @Override // X.C0Gs
            public final C0Iu getContext() {
                throw AnonymousClass000.A0A("This continuation is already complete".toString());
            }

            @Override // X.C0Gs
            public final void resumeWith(Object obj) {
                throw AnonymousClass000.A0A("This continuation is already complete".toString());
            }
        };
    }

    public C04P(C0Gs c0Gs, C0Iu c0Iu) {
        super(c0Gs);
        this._context = c0Iu;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C04P(X.C0Gs r2) {
        /*
            r1 = this;
            if (r2 == 0) goto La
            X.0Iu r0 = r2.getContext()
        L6:
            r1.<init>(r2, r0)
            return
        La:
            r0 = 0
            goto L6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04P.<init>(X.0Gs):void");
    }
}
