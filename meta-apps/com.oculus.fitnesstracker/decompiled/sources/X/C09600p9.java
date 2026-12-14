package X;

import android.content.Context;
import android.view.MenuItem;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

/* renamed from: X.0p9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09600p9 extends AbstractC09900pg implements InterfaceC10360qS {
    public Context A00;
    public InterfaceC10250qG A01;
    public C09460on A02;
    public ActionBarContextView A03;
    public WeakReference A04;
    public boolean A05;

    @Override // X.InterfaceC10360qS
    public final boolean A5g(MenuItem menuItem, C09460on c09460on) {
        return this.A01.A59(menuItem, this);
    }

    public C09600p9(Context context, InterfaceC10250qG interfaceC10250qG, ActionBarContextView actionBarContextView) {
        this.A00 = context;
        this.A03 = actionBarContextView;
        this.A01 = interfaceC10250qG;
        C09460on c09460on = new C09460on(actionBarContextView.getContext());
        c09460on.A00 = 1;
        this.A02 = c09460on;
        c09460on.A0B(this);
    }

    @Override // X.InterfaceC10360qS
    public final void A5h(C09460on c09460on) {
        A02();
        C09490oq c09490oq = ((AbstractC09520ox) this.A03).A01;
        if (c09490oq != null) {
            c09490oq.A02();
        }
    }
}
