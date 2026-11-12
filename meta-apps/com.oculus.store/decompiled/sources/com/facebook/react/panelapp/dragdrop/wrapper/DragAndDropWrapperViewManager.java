package com.facebook.react.panelapp.dragdrop.wrapper;

import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass075;
import X.C12060fs;
import X.C37241pH;
import X.C37261pJ;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import X.InterfaceC16980pn;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.ViewGroupManager;
import java.util.Map;

/* loaded from: classes.dex */
public final class DragAndDropWrapperViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C37261pJ> A00;

    public DragAndDropWrapperViewManager() {
        super(null);
        this.A00 = new C37241pH(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C37261pJ> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        AbstractC24531Cs.A0I("onDragEnd", "topDragEnd", mapA0S);
        AbstractC24531Cs.A0I("onDragStart", "topDragStart", mapA0S);
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    /* renamed from: A0j */
    public final /* bridge */ /* synthetic */ void A1y(View view, ViewGroup viewGroup, int i) {
        C37261pJ c37261pJ = (C37261pJ) viewGroup;
        C12060fs.A0T(c37261pJ, view);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (i == 0) {
            c37261pJ.setShadowOverlayView(view);
        } else {
            c37261pJ.addView(view, i - 1);
        }
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void A1y(View view, View view2, int i) {
        C37261pJ c37261pJ = (C37261pJ) view;
        C12060fs.A0T(c37261pJ, view2);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (i == 0) {
            c37261pJ.setShadowOverlayView(view2);
        } else {
            c37261pJ.addView(view2, i - 1);
        }
    }
}
