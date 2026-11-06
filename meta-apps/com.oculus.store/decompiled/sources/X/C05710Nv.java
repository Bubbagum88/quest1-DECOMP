package X;

import java.io.IOException;

/* renamed from: X.0Nv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05710Nv implements C0O0, C0O7 {
    public C05720Nw A00;
    public C05700Nu A01;
    public final T A02;
    public final /* synthetic */ AbstractC05560Nf A03;

    public C05710Nv(AbstractC05560Nf abstractC05560Nf, T t) {
        this.A03 = abstractC05560Nf;
        this.A01 = abstractC05560Nf.A09(null);
        this.A00 = new C05720Nw(null, abstractC05560Nf.A03.A02, 0);
        this.A02 = t;
    }

    private C05740Ny A00(C05740Ny c05740Ny) {
        long j = c05740Ny.A04;
        long j2 = c05740Ny.A03;
        if (j == j && j2 == j2) {
            return c05740Ny;
        }
        int i = c05740Ny.A00;
        int i2 = c05740Ny.A02;
        return new C05740Ny(c05740Ny.A05, c05740Ny.A06, i, i2, c05740Ny.A01, j, j2);
    }

    private boolean A01(C0PM c0pm, int i) {
        if (c0pm != null) {
            AbstractC05560Nf abstractC05560Nf = this.A03;
            T t = this.A02;
            if (abstractC05560Nf instanceof AbstractC05540Nd) {
                AbstractC05540Nd abstractC05540Nd = (AbstractC05540Nd) abstractC05560Nf;
                if (abstractC05540Nd instanceof C05520Nb) {
                    Object obj = c0pm.A04;
                    C05530Nc c05530Nc = ((C05520Nb) abstractC05540Nd).A01;
                    Object obj2 = C05530Nc.A02;
                    Object obj3 = c05530Nc.A00;
                    if (obj3 != null && obj3.equals(obj)) {
                        obj = C05530Nc.A02;
                    }
                    c0pm = c0pm.A00(obj);
                }
            } else if (AnonymousClass001.A0B(t) != 0) {
                return false;
            }
        } else {
            c0pm = null;
        }
        AbstractC05560Nf abstractC05560Nf2 = this.A03;
        C05700Nu c05700Nu = this.A01;
        if (c05700Nu.A00 != i || !AbstractC006402v.A00(c05700Nu.A01, c0pm)) {
            this.A01 = new C05700Nu(c0pm, abstractC05560Nf2.A04.A02, i);
        }
        C05720Nw c05720Nw = this.A00;
        if (c05720Nw.A00 == i && AbstractC006402v.A00(c05720Nw.A01, c0pm)) {
            return true;
        }
        this.A00 = new C05720Nw(c0pm, abstractC05560Nf2.A03.A02, i);
        return true;
    }

    @Override // X.C0O7
    public final void AE2(C0PM c0pm, int i) {
        if (A01(c0pm, i)) {
            this.A00.A00();
        }
    }

    @Override // X.C0O7
    public final void AE3(C0PM c0pm, int i) {
        if (A01(c0pm, i)) {
            this.A00.A01();
        }
    }

    @Override // X.C0O7
    public final void AE4(C0PM c0pm, int i, int i2) {
        if (A01(c0pm, i)) {
            this.A00.A03(i2);
        }
    }

    @Override // X.C0O7
    public final void AE5(C0PM c0pm, Exception exc, int i) {
        if (A01(c0pm, i)) {
            this.A00.A04(exc);
        }
    }

    @Override // X.C0O7
    public final void AE7(C0PM c0pm, int i) {
        if (A01(c0pm, i)) {
            this.A00.A02();
        }
    }

    @Override // X.C0O0
    public final void onDownstreamFormatChanged(int i, C0PM c0pm, C05740Ny c05740Ny) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            c05700Nu.A06(new C0O1(A00(c05740Ny), c05700Nu));
        }
    }

    @Override // X.C0O0
    public final void onLoadCanceled(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            c05700Nu.A06(new C52522fz(c0h9, A00(c05740Ny), c05700Nu, 1));
        }
    }

    @Override // X.C0O0
    public final void onLoadCompleted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            c05700Nu.A06(new C52522fz(c0h9, A00(c05740Ny), c05700Nu, 0));
        }
    }

    @Override // X.C0O0
    public final void onLoadError(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, IOException iOException, boolean z) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            c05700Nu.A06(new C05730Nx(c0h9, A00(c05740Ny), c05700Nu, iOException, z));
        }
    }

    @Override // X.C0O0
    public final void onLoadStarted(int i, C0PM c0pm, C0H9 c0h9, C05740Ny c05740Ny, int i2) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            c05700Nu.A06(new C05750Nz(c0h9, A00(c05740Ny), c05700Nu, i2));
        }
    }

    @Override // X.C0O0
    public final void onUpstreamDiscarded(int i, C0PM c0pm, C05740Ny c05740Ny) {
        if (A01(c0pm, i)) {
            C05700Nu c05700Nu = this.A01;
            C05740Ny c05740NyA00 = A00(c05740Ny);
            C0PM c0pm2 = c05700Nu.A01;
            c0pm2.getClass();
            c05700Nu.A06(new C52522fz(c0pm2, c05740NyA00, c05700Nu, 2));
        }
    }
}
