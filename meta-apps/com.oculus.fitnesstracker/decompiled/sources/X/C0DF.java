package X;

import android.view.View;
import android.view.ViewParent;

/* renamed from: X.0DF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DF extends C0O0 {
    public final int A00;
    public final boolean A01;
    public final boolean A02;
    public final /* synthetic */ C07E A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0DF(C07E c07e, int i, int i2, boolean z, boolean z2) {
        super(c07e, i);
        this.A03 = c07e;
        this.A00 = i2;
        this.A02 = z;
        this.A01 = z2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C07J
    public final void A2N() {
        C0OQ c0oq;
        ViewParent parent;
        boolean z = this.A02;
        C0Ag c0Ag = this.A03.A0A;
        if (z) {
            C0OQ c0oq2 = c0Ag.A07;
            c0oq2.A01 = -1;
            ViewParent viewParent = c0oq2.A00;
            if (viewParent != null) {
                viewParent.requestDisallowInterceptTouchEvent(false);
                c0oq2.A00 = null;
                return;
            }
            return;
        }
        int i = super.A00;
        int i2 = this.A00;
        boolean z2 = this.A01;
        synchronized (c0Ag) {
            if (z2) {
                View A00 = C0Ag.A00(c0Ag, i);
                if (i2 == i || !(A00 instanceof ViewParent)) {
                    if (c0Ag.A06.get(i)) {
                        C06270ep.A00(C000200j.A07(i, "Cannot block native responder on ", " that is a root view"));
                    }
                    c0oq = c0Ag.A07;
                    parent = A00.getParent();
                } else {
                    c0oq = c0Ag.A07;
                    parent = (ViewParent) A00;
                }
            } else {
                c0oq = c0Ag.A07;
                parent = null;
            }
            c0oq.A00(parent, i2);
        }
    }
}
