package X;

import android.content.Context;
import android.view.MenuItem;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

/* renamed from: X.1Hg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14831Hg extends C1IC implements C1HE {
    public Context A00;
    public InterfaceC15061Ik A01;
    public C1H8 A02;
    public ActionBarContextView A03;
    public WeakReference A04;
    public boolean A05;

    @Override // X.C1HE
    public final boolean A4Z(MenuItem menuItem, C1H8 c1h8) {
        return this.A01.A42(menuItem, this);
    }

    public C14831Hg(Context context, InterfaceC15061Ik interfaceC15061Ik, ActionBarContextView actionBarContextView) {
        this.A00 = context;
        this.A03 = actionBarContextView;
        this.A01 = interfaceC15061Ik;
        C1H8 c1h8 = new C1H8(actionBarContextView.getContext());
        c1h8.A00 = 1;
        this.A02 = c1h8;
        c1h8.A0C(this);
    }

    @Override // X.C1HE
    public final void A4a(C1H8 c1h8) {
        A02();
        C1HU c1hu = ((AbstractC14811Hd) this.A03).A01;
        if (c1hu != null) {
            c1hu.A02();
        }
    }
}
