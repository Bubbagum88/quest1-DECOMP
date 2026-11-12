package com.facebook.react.views.safeareaview;

import X.AnonymousClass251;
import X.C11750fI;
import X.C12060fs;
import X.C1FJ;
import X.C22P;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;

@ReactModule(name = "RCTSafeAreaView")
/* loaded from: classes.dex */
public final class ReactSafeAreaViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<AnonymousClass251> A00;

    public ReactSafeAreaViewManager() {
        super(null);
        this.A00 = new C1FJ(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<AnonymousClass251> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        AnonymousClass251 anonymousClass251 = (AnonymousClass251) view;
        C12060fs.A0U(anonymousClass251, c22p);
        anonymousClass251.A00 = c22p;
        return null;
    }
}
