package X;

import android.view.Menu;

/* renamed from: X.2Hb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45622Hb implements C2OG {
    public C2OG A00;
    public final /* synthetic */ C2FA A01;

    public C45622Hb(C2FA c2fa, C2OG c2og) {
        this.A01 = c2fa;
        this.A00 = c2og;
    }

    @Override // X.C2OG
    public final boolean ADp(Menu menu, AbstractC46012Iy abstractC46012Iy) {
        return this.A00.ADp(menu, abstractC46012Iy);
    }

    @Override // X.C2OG
    public final void ADw(AbstractC46012Iy abstractC46012Iy) {
        this.A00.ADw(abstractC46012Iy);
        C2FA c2fa = this.A01;
        if (c2fa.A0B != null) {
            c2fa.A0A.getDecorView().removeCallbacks(c2fa.A0P);
        }
        if (c2fa.A0L != null) {
            c2fa.A0N();
            C2JP c2jpA03 = AbstractC45422Fe.A03(c2fa.A0L);
            c2jpA03.A00(0.0f);
            c2fa.A0N = c2jpA03;
            c2jpA03.A01(new C52152fK(this, 2));
        }
        c2fa.A0K = null;
        c2fa.A09.requestApplyInsets();
        c2fa.A0P();
    }

    @Override // X.C2OG
    public final boolean AG7(Menu menu, AbstractC46012Iy abstractC46012Iy) {
        this.A01.A09.requestApplyInsets();
        return this.A00.AG7(menu, abstractC46012Iy);
    }
}
