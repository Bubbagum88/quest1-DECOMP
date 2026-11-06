package X;

import X.C0OR;

/* renamed from: X.283, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass283<DH extends C0OR> implements C2D9 {
    public DH A01;
    public boolean A03 = false;
    public boolean A02 = false;
    public boolean A04 = true;
    public C2D8 A00 = null;
    public final C1Ue A05 = new C1Ue();

    /* JADX WARN: Removed duplicated region for block: B:24:0x0067  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0091  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00() {
        /*
            Method dump skipped, instructions count: 255
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass283.A00():void");
    }

    private void A01() {
        if (this.A03) {
            C1Ue c1Ue = this.A05;
            C28T c28t = C28T.A0D;
            c1Ue.A00(c28t);
            this.A03 = false;
            C2D8 c2d8 = this.A00;
            if (c2d8 != null) {
                AnonymousClass297 anonymousClass297 = (AnonymousClass297) c2d8;
                if (anonymousClass297.A04 == this.A01) {
                    C2DL.A00();
                    anonymousClass297.A0E.A00(c28t);
                    anonymousClass297.A09 = false;
                    anonymousClass297.A0D.A01(anonymousClass297);
                    C2DL.A00();
                }
            }
        }
    }

    public static void A02(AnonymousClass283 anonymousClass283) {
        if (anonymousClass283.A02 && anonymousClass283.A04) {
            anonymousClass283.A00();
        } else {
            anonymousClass283.A01();
        }
    }

    public final void A03(C2D8 c2d8) {
        boolean z = this.A03;
        if (z) {
            A01();
        }
        C2D8 c2d82 = this.A00;
        if (c2d82 != null && ((AnonymousClass297) c2d82).A04 == this.A01) {
            this.A05.A00(C28T.A07);
            C2D8 c2d83 = this.A00;
            if (c2d83 != null) {
                c2d83.ALk(null);
            }
        }
        this.A00 = c2d8;
        C1Ue c1Ue = this.A05;
        if (c2d8 != null) {
            c1Ue.A00(C28T.A0N);
            this.A00.ALk(this.A01);
        } else {
            c1Ue.A00(C28T.A05);
        }
        if (z) {
            A00();
        }
    }

    @Override // X.C2D9
    public final void AIE(boolean z) {
        if (this.A04 != z) {
            this.A05.A00(z ? C28T.A0F : C28T.A0E);
            this.A04 = z;
            A02(this);
        }
    }

    @Override // X.C2D9
    public final void onDraw() {
        if (this.A03) {
            return;
        }
        AbstractC25841Lg.A04(C1Ue.class, "%x: Draw requested for a non-attached controller %x. %s", Integer.valueOf(System.identityHashCode(this)), Integer.valueOf(System.identityHashCode(this.A00)), toString());
        this.A02 = true;
        this.A04 = true;
        A02(this);
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        c28f.A02("controllerAttached", this.A03);
        c28f.A02("holderAttached", this.A02);
        c28f.A02("drawableVisible", this.A04);
        C28F.A00(c28f, this.A05.toString(), "events");
        return c28f.toString();
    }
}
