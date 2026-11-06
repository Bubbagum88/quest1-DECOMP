package com.facebook.react.views.view;

import X.AnonymousClass075;
import X.C12060fs;
import X.C29M;
import X.C2BP;
import X.InterfaceC16980pn;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public abstract class ReactClippingViewManager<T extends C29M> extends ViewGroupManager<T> {
    public ReactClippingViewManager() {
        super(null);
    }

    public static final void A00(T t, int i) {
        C12060fs.A0P(t, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (t.getRemoveClippedSubviews()) {
            View childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid = t.getRemoveClippedSubviews() ? t.getChildAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(i) : t.getChildAt(i);
            if (childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid != null) {
                t.removeViewWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(childAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid);
            }
        } else {
            t.removeViewAt(i);
        }
        C2BP.A00(t);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    /* renamed from: A0j */
    public final /* bridge */ /* synthetic */ void A1y(View view, ViewGroup viewGroup, int i) {
        C29M c29m = (C29M) viewGroup;
        C12060fs.A0T(c29m, view);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (c29m.getRemoveClippedSubviews()) {
            c29m.addViewWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(view, i);
        } else {
            c29m.addView(view, i);
        }
        C2BP.A00(c29m);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void A1y(View view, View view2, int i) {
        C29M c29m = (C29M) view;
        C12060fs.A0P(c29m, 0);
        C12060fs.A0P(view2, 1);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (c29m.getRemoveClippedSubviews()) {
            c29m.addViewWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(view2, i);
        } else {
            c29m.addView(view2, i);
        }
        C2BP.A00(c29m);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.AnonymousClass227
    public final /* bridge */ /* synthetic */ View A64(View view, int i) {
        C29M c29m = (C29M) view;
        C12060fs.A0P(c29m, 0);
        return c29m.getRemoveClippedSubviews() ? c29m.getChildAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(i) : c29m.getChildAt(i);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.AnonymousClass227
    public final /* bridge */ /* synthetic */ void AKV(View view, int i) {
        A00((C29M) view, i);
    }

    @ReactProp(name = "removeClippedSubviews")
    public void setRemoveClippedSubviews(T t, boolean z) {
        C12060fs.A0P(t, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        t.setRemoveClippedSubviews(z);
    }
}
