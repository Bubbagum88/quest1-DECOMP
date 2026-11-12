package com.facebook.react.panelapp.embeddedreactview;

import X.C11750fI;
import X.C12060fs;
import X.C21V;
import X.C22P;
import X.C24861Ex;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

@ReactModule(name = "EmbeddedReactView")
/* loaded from: classes.dex */
public final class EmbeddedReactViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final C24861Ex<C21V, EmbeddedReactViewManager> A00;

    public EmbeddedReactViewManager() {
        super(null);
        this.A00 = new C24861Ex(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C21V> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        C21V c21v = (C21V) view;
        C12060fs.A0U(c21v, c22p);
        c21v.A00 = c22p;
        return null;
    }

    @ReactProp(name = "initialHeight")
    public void setInitialHeight(C21V c21v, double d) {
    }

    @ReactProp(name = "initialWidth")
    public void setInitialWidth(C21V c21v, double d) {
    }
}
