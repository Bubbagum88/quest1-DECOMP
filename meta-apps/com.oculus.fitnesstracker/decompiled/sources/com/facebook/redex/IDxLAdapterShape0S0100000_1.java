package com.facebook.redex;

import X.C09580p5;
import X.C09640pD;
import X.C0T2;
import X.C0p3;
import X.InterfaceC10250qG;
import X.RunnableC09830pZ;
import android.view.View;
import android.widget.PopupWindow;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import com.facebook.react.uimanager.BaseViewManager;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0100000_1 extends C0T2 {
    public Object A00;
    public final int A01;

    public IDxLAdapterShape0S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C0T2, X.InterfaceC006408m
    public final void A5E(View view) {
        C0p3 c0p3;
        View view2;
        switch (this.A01) {
            case 0:
                c0p3 = ((RunnableC09830pZ) this.A00).A00;
                break;
            case 1:
                c0p3 = (C0p3) this.A00;
                break;
            case 2:
                C0p3 c0p32 = ((C09640pD) this.A00).A01;
                c0p32.A0J.setVisibility(8);
                PopupWindow popupWindow = c0p32.A09;
                if (popupWindow != null) {
                    popupWindow.dismiss();
                } else if (c0p32.A0J.getParent() instanceof View) {
                    ((View) c0p32.A0J.getParent()).requestApplyInsets();
                }
                c0p32.A0J.A01();
                c0p32.A0L.A04(null);
                c0p32.A0L = null;
                c0p32.A07.requestApplyInsets();
                return;
            case 3:
                C09580p5 c09580p5 = (C09580p5) this.A00;
                if (c09580p5.A0D && (view2 = c09580p5.A03) != null) {
                    view2.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    c09580p5.A08.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                }
                c09580p5.A08.setVisibility(8);
                c09580p5.A08.setTransitioning(false);
                c09580p5.A07 = null;
                InterfaceC10250qG interfaceC10250qG = c09580p5.A05;
                if (interfaceC10250qG != null) {
                    interfaceC10250qG.A5Q(c09580p5.A06);
                    c09580p5.A06 = null;
                    c09580p5.A05 = null;
                }
                ActionBarOverlayLayout actionBarOverlayLayout = c09580p5.A0A;
                if (actionBarOverlayLayout != null) {
                    actionBarOverlayLayout.requestApplyInsets();
                    return;
                }
                return;
            default:
                C09580p5 c09580p52 = (C09580p5) this.A00;
                c09580p52.A07 = null;
                c09580p52.A08.requestLayout();
                return;
        }
        c0p3.A0J.setAlpha(1.0f);
        c0p3.A0L.A04(null);
        c0p3.A0L = null;
    }

    @Override // X.C0T2, X.InterfaceC006408m
    public final void A5F(View view) {
        switch (this.A01) {
            case 0:
                ((RunnableC09830pZ) this.A00).A00.A0J.setVisibility(0);
                break;
            case 1:
                C0p3 c0p3 = (C0p3) this.A00;
                c0p3.A0J.setVisibility(0);
                c0p3.A0J.sendAccessibilityEvent(32);
                if (c0p3.A0J.getParent() instanceof View) {
                    ((View) c0p3.A0J.getParent()).requestApplyInsets();
                    break;
                }
                break;
            default:
                super.A5F(view);
                break;
        }
    }
}
