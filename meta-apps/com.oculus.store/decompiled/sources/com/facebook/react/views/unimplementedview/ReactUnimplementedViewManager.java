package com.facebook.react.views.unimplementedview;

import X.C12060fs;
import X.C1FO;
import X.C436427e;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

@ReactModule(name = "UnimplementedNativeView")
/* loaded from: classes.dex */
public final class ReactUnimplementedViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C436427e> A00;

    public ReactUnimplementedViewManager() {
        super(null);
        this.A00 = new C1FO(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C436427e> A0P() {
        return this.A00;
    }

    @ReactProp(name = "name")
    public void setName(C436427e c436427e, String str) {
        C12060fs.A0P(c436427e, 0);
        if (str == null) {
            str = "<null component name>";
        }
        c436427e.setName$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_unimplementedview_unimplementedviewAndroid(str);
    }
}
