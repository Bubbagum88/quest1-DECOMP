package com.meta.react.components.cometrouteroverlay;

import X.AnonymousClass075;
import X.C11750fI;
import X.C12060fs;
import X.C21S;
import X.C21T;
import X.C22P;
import X.C423721o;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import X.InterfaceC16980pn;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

@ReactModule(name = "CometRouterOverlayView")
/* loaded from: classes.dex */
public final class CometRouterOverlayViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final C423721o<C21T, CometRouterOverlayViewManager> A00;

    public CometRouterOverlayViewManager() {
        super(null);
        this.A00 = new C423721o(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C21T> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        C21T c21t = (C21T) view;
        C12060fs.A0U(c21t, c22p);
        c21t.setStateWrapper(c22p);
        return null;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        ViewGroup viewGroup;
        C21T c21t = (C21T) view;
        C12060fs.A0P(c21t, 0);
        super.A0V(c21t);
        C21S c21s = c21t.A03;
        if (c21s.getParent() != null) {
            ViewParent parent = c21s.getParent();
            if ((parent instanceof ViewGroup) && (viewGroup = (ViewGroup) parent) != null) {
                viewGroup.removeView(c21s);
            }
        }
        C12060fs.A08(c21t).A0D(c21t);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    /* renamed from: A0j */
    public final /* bridge */ /* synthetic */ void A1y(View view, ViewGroup viewGroup, int i) {
        C21T c21t = (C21T) viewGroup;
        C12060fs.A0T(c21t, view);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        c21t.A03.addView(view, i);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void A1y(View view, View view2, int i) {
        C21T c21t = (C21T) view;
        C12060fs.A0T(c21t, view2);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        c21t.A03.addView(view2, i);
    }

    @ReactProp(name = "passTouchesThrough")
    public void setPassTouchesThrough(C21T c21t, boolean z) {
        C12060fs.A0P(c21t, 0);
        c21t.setPassTouchesThrough(z);
    }
}
