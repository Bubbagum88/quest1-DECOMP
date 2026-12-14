package com.facebook.redex;

import X.C0Af;
import X.C14901Hn;
import X.C1HP;
import X.C1HZ;
import X.C1I1;
import X.InterfaceC15061Ik;
import android.view.View;
import android.widget.PopupWindow;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.recyclerview.widget.RecyclerView;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0100000_1 extends C0Af {
    public Object A00;
    public final int A01;

    public IDxLAdapterShape0S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C0Af, X.AnonymousClass087
    public final void A47(View view) {
        C1HP c1hp;
        View view2;
        switch (this.A01) {
            case 0:
                c1hp = ((C1I1) this.A00).A00;
                break;
            case 1:
                c1hp = (C1HP) this.A00;
                break;
            case 2:
                C1HP c1hp2 = ((C14901Hn) this.A00).A01;
                c1hp2.A0J.setVisibility(8);
                PopupWindow popupWindow = c1hp2.A09;
                if (popupWindow != null) {
                    popupWindow.dismiss();
                } else if (c1hp2.A0J.getParent() instanceof View) {
                    ((View) c1hp2.A0J.getParent()).requestApplyInsets();
                }
                c1hp2.A0J.A01();
                c1hp2.A0L.A04(null);
                c1hp2.A0L = null;
                c1hp2.A07.requestApplyInsets();
                return;
            case 3:
                C1HZ c1hz = (C1HZ) this.A00;
                if (c1hz.A0D && (view2 = c1hz.A03) != null) {
                    view2.setTranslationY(RecyclerView.DECELERATION_RATE);
                    c1hz.A08.setTranslationY(RecyclerView.DECELERATION_RATE);
                }
                c1hz.A08.setVisibility(8);
                c1hz.A08.setTransitioning(false);
                c1hz.A07 = null;
                InterfaceC15061Ik interfaceC15061Ik = c1hz.A05;
                if (interfaceC15061Ik != null) {
                    interfaceC15061Ik.A4N(c1hz.A06);
                    c1hz.A06 = null;
                    c1hz.A05 = null;
                }
                ActionBarOverlayLayout actionBarOverlayLayout = c1hz.A0A;
                if (actionBarOverlayLayout != null) {
                    actionBarOverlayLayout.requestApplyInsets();
                    return;
                }
                return;
            default:
                C1HZ c1hz2 = (C1HZ) this.A00;
                c1hz2.A07 = null;
                c1hz2.A08.requestLayout();
                return;
        }
        c1hp.A0J.setAlpha(1.0f);
        c1hp.A0L.A04(null);
        c1hp.A0L = null;
    }

    @Override // X.C0Af, X.AnonymousClass087
    public final void A48(View view) {
        switch (this.A01) {
            case 0:
                ((C1I1) this.A00).A00.A0J.setVisibility(0);
                break;
            case 1:
                C1HP c1hp = (C1HP) this.A00;
                c1hp.A0J.setVisibility(0);
                c1hp.A0J.sendAccessibilityEvent(32);
                if (c1hp.A0J.getParent() instanceof View) {
                    ((View) c1hp.A0J.getParent()).requestApplyInsets();
                    break;
                }
                break;
            default:
                super.A48(view);
                break;
        }
    }
}
