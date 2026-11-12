package com.facebook.react.panelapp.edgefade;

import X.C12060fs;
import X.C1H9;
import X.C426222t;
import X.C426422v;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.os.Build;
import android.view.View;
import com.facebook.react.uimanager.ViewGroupManager;

/* loaded from: classes.dex */
public final class EdgeFadeViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C426422v> A00;

    public EdgeFadeViewManager() {
        super(null);
        this.A00 = new C426222t(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        if (Build.VERSION.SDK_INT >= 31) {
            return new C426422v(c1h9);
        }
        throw new IllegalStateException("EdgeFadeView is not supported on Android versions below 13");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C426422v> A0P() {
        return this.A00;
    }
}
