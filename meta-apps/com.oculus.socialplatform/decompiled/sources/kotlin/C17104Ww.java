package kotlin;

import android.view.View;

/* renamed from: X.4Ww, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C17104Ww implements InterfaceC00960Ap {
    public int A00;
    public boolean A01 = false;
    public final /* synthetic */ AbstractC16754Vc A02;

    @Override // kotlin.InterfaceC00960Ap
    public final void A5p(View view) {
        this.A01 = true;
    }

    public C17104Ww(AbstractC16754Vc abstractC16754Vc) {
        this.A02 = abstractC16754Vc;
    }

    @Override // kotlin.InterfaceC00960Ap
    public final void A5q(View view) {
        if (this.A01) {
            return;
        }
        AbstractC16754Vc abstractC16754Vc = this.A02;
        abstractC16754Vc.A02 = null;
        super/*android.view.ViewGroup*/.setVisibility(this.A00);
    }

    @Override // kotlin.InterfaceC00960Ap
    public final void A5r(View view) {
        super/*android.view.ViewGroup*/.setVisibility(0);
        this.A01 = false;
    }
}
