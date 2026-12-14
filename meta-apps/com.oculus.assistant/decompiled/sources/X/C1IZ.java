package X;

import android.view.View;

/* renamed from: X.1IZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IZ implements AnonymousClass087 {
    public int A00;
    public boolean A01 = false;
    public final /* synthetic */ AbstractC14811Hd A02;

    @Override // X.AnonymousClass087
    public final void A46(View view) {
        this.A01 = true;
    }

    public C1IZ(AbstractC14811Hd abstractC14811Hd) {
        this.A02 = abstractC14811Hd;
    }

    @Override // X.AnonymousClass087
    public final void A47(View view) {
        if (this.A01) {
            return;
        }
        AbstractC14811Hd abstractC14811Hd = this.A02;
        abstractC14811Hd.A02 = null;
        super/*android.view.ViewGroup*/.setVisibility(this.A00);
    }

    @Override // X.AnonymousClass087
    public final void A48(View view) {
        super/*android.view.ViewGroup*/.setVisibility(0);
        this.A01 = false;
    }
}
