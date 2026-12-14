package X;

import android.view.View;

/* renamed from: X.0q3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10120q3 implements InterfaceC006408m {
    public int A00;
    public boolean A01 = false;
    public final /* synthetic */ AbstractC09520ox A02;

    @Override // X.InterfaceC006408m
    public final void A5D(View view) {
        this.A01 = true;
    }

    public C10120q3(AbstractC09520ox abstractC09520ox) {
        this.A02 = abstractC09520ox;
    }

    @Override // X.InterfaceC006408m
    public final void A5E(View view) {
        if (this.A01) {
            return;
        }
        AbstractC09520ox abstractC09520ox = this.A02;
        abstractC09520ox.A02 = null;
        super/*android.view.ViewGroup*/.setVisibility(this.A00);
    }

    @Override // X.InterfaceC006408m
    public final void A5F(View view) {
        super/*android.view.ViewGroup*/.setVisibility(0);
        this.A01 = false;
    }
}
