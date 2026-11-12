package com.facebook.react.views.progressbar;

import X.AnonymousClass000;
import X.C12060fs;
import X.C2HJ;
import X.C45502Gh;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.util.Pair;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.WeakHashMap;

@ReactModule(name = "AndroidProgressBar")
/* loaded from: classes.dex */
public final class ReactProgressBarViewManager extends BaseViewManager implements InterfaceC11770fL {
    public static final Object A02 = AnonymousClass000.A0b();
    public final WeakHashMap<Integer, Pair<Integer, Integer>> A00;
    public final InterfaceC12320gf<C45502Gh> A01;

    public ReactProgressBarViewManager() {
        super(null);
        this.A00 = new WeakHashMap<>();
        this.A01 = new C2HJ(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C45502Gh> A0P() {
        return this.A01;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C45502Gh c45502Gh = (C45502Gh) view;
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.A00();
    }

    public final /* bridge */ /* synthetic */ void A0j(View view, String str) {
        C12060fs.A0P(view, 0);
        super.setTestId(view, str);
    }

    @ReactProp(name = "animating")
    public void setAnimating(C45502Gh c45502Gh, boolean z) {
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.A02 = z;
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(C45502Gh c45502Gh, Integer num) {
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.A01 = num;
    }

    @ReactProp(name = "indeterminate")
    public void setIndeterminate(C45502Gh c45502Gh, boolean z) {
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.A03 = z;
    }

    @ReactProp(name = "progress")
    public void setProgress(C45502Gh c45502Gh, double d) {
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.A00 = d;
    }

    @ReactProp(name = "styleAttr")
    public void setStyleAttr(C45502Gh c45502Gh, String str) {
        C12060fs.A0P(c45502Gh, 0);
        c45502Gh.setStyle$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(str);
    }

    @ReactProp(name = "typeAttr")
    public void setTypeAttr(C45502Gh c45502Gh, String str) {
    }
}
