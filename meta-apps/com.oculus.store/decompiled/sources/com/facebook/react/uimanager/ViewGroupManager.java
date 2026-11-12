package com.facebook.react.uimanager;

import X.AbstractC05910Op;
import X.AnonymousClass035;
import X.AnonymousClass075;
import X.AnonymousClass227;
import X.C12060fs;
import X.C21T;
import X.C29M;
import X.C2BP;
import X.C37261pJ;
import X.InterfaceC16980pn;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.panelapp.dragdrop.wrapper.DragAndDropWrapperViewManager;
import com.facebook.react.views.view.ReactClippingViewManager;
import com.meta.react.components.cometrouteroverlay.CometRouterOverlayViewManager;

/* loaded from: classes.dex */
public abstract class ViewGroupManager extends BaseViewManager implements AnonymousClass227 {
    public ViewGroupManager(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Landroid/view/View;I)V */
    @Override // X.AnonymousClass227
    /* renamed from: A0j, reason: merged with bridge method [inline-methods] */
    public void A1y(View view, ViewGroup viewGroup, int i) {
        C12060fs.A0P(viewGroup, 0);
        C12060fs.A0P(view, 1);
        viewGroup.addView(view, i);
        C2BP.A00(viewGroup);
    }

    @Override // X.AnonymousClass227
    public /* bridge */ /* synthetic */ View A64(View view, int i) {
        if (this instanceof CometRouterOverlayViewManager) {
            C21T c21t = (C21T) view;
            C12060fs.A0P(c21t, 0);
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            View childAt = c21t.A03.getChildAt(i);
            C12060fs.A0L(childAt);
            return childAt;
        }
        if (this instanceof DragAndDropWrapperViewManager) {
            C37261pJ c37261pJ = (C37261pJ) view;
            C12060fs.A0P(c37261pJ, 0);
            InterfaceC16980pn interfaceC16980pn2 = AnonymousClass075.A00;
            return i == 0 ? c37261pJ.A01 : c37261pJ.getChildAt(i - 1);
        }
        ViewGroup viewGroup = (ViewGroup) view;
        if (!(this instanceof ReactClippingViewManager)) {
            C12060fs.A0P(viewGroup, 0);
            return viewGroup.getChildAt(i);
        }
        C29M c29m = (C29M) viewGroup;
        C12060fs.A0P(c29m, 0);
        return c29m.getRemoveClippedSubviews() ? c29m.getChildAtWithSubviewClippingEnabled$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(i) : c29m.getChildAt(i);
    }

    @Override // X.AnonymousClass227
    public final /* bridge */ /* synthetic */ int A65(View view) {
        ViewGroup viewGroup;
        if (this instanceof CometRouterOverlayViewManager) {
            C21T c21t = (C21T) view;
            C12060fs.A0P(c21t, 0);
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            viewGroup = c21t.A03;
        } else if (this instanceof ReactClippingViewManager) {
            C29M c29m = (C29M) view;
            C12060fs.A0P(c29m, 0);
            boolean removeClippedSubviews = c29m.getRemoveClippedSubviews();
            viewGroup = c29m;
            if (removeClippedSubviews) {
                return c29m.allChildrenCount;
            }
        } else {
            if (this instanceof DragAndDropWrapperViewManager) {
                ViewGroup viewGroup2 = (ViewGroup) view;
                C12060fs.A0P(viewGroup2, 0);
                InterfaceC16980pn interfaceC16980pn2 = AnonymousClass075.A00;
                return viewGroup2.getChildCount() + 1;
            }
            ViewGroup viewGroup3 = (ViewGroup) view;
            C12060fs.A0P(viewGroup3, 0);
            viewGroup = viewGroup3;
        }
        return viewGroup.getChildCount();
    }

    @Override // X.C23T
    public boolean ACq() {
        return false;
    }

    @Override // X.AnonymousClass227
    public /* bridge */ /* synthetic */ void AKV(View view, int i) {
        if (this instanceof CometRouterOverlayViewManager) {
            C21T c21t = (C21T) view;
            C12060fs.A0P(c21t, 0);
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            c21t.A03.removeViewAt(i);
            return;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        if (this instanceof DragAndDropWrapperViewManager) {
            C12060fs.A0P(viewGroup, 0);
            InterfaceC16980pn interfaceC16980pn2 = AnonymousClass075.A00;
            if (i != 0) {
                viewGroup.removeViewAt(i - 1);
                return;
            }
            return;
        }
        if (this instanceof ReactClippingViewManager) {
            ReactClippingViewManager.A00((C29M) viewGroup, i);
            return;
        }
        C12060fs.A0P(viewGroup, 0);
        InterfaceC16980pn interfaceC16980pn3 = AnonymousClass075.A00;
        viewGroup.removeViewAt(i);
        C2BP.A00(viewGroup);
    }

    public /* synthetic */ ViewGroupManager(AbstractC05910Op abstractC05910Op, int i, AnonymousClass035 anonymousClass035) {
        super((i & 1) != 0 ? null : abstractC05910Op);
    }

    public ViewGroupManager() {
        super(null);
    }
}
