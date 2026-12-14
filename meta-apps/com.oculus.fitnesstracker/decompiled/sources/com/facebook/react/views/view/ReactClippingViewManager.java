package com.facebook.react.views.view;

import X.C01860Id;
import X.C0BO;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public abstract class ReactClippingViewManager extends ViewGroupManager {
    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void addView(View view, View view2, int i) {
        C0BO c0bo = (C0BO) view;
        if (c0bo.A07) {
            c0bo.A09(view2, i);
        } else {
            c0bo.addView(view2, i);
        }
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ View getChildAt(View view, int i) {
        C0BO c0bo = (C0BO) view;
        if (!c0bo.A07) {
            return c0bo.getChildAt(i);
        }
        View[] viewArr = c0bo.A08;
        C01860Id.A02(viewArr);
        return viewArr[i];
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ int getChildCount(View view) {
        C0BO c0bo = (C0BO) view;
        return c0bo.A07 ? c0bo.A00 : c0bo.getChildCount();
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void removeAllViews(ViewGroup viewGroup) {
        C0BO c0bo = (C0BO) viewGroup;
        if (!c0bo.A07) {
            c0bo.removeAllViews();
            return;
        }
        C01860Id.A02(c0bo.A08);
        for (int i = 0; i < c0bo.A00; i++) {
            c0bo.A08[i].removeOnLayoutChangeListener(c0bo.A05);
        }
        c0bo.removeAllViewsInLayout();
        c0bo.A00 = 0;
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void removeViewAt(View view, int i) {
        C0BO c0bo = (C0BO) view;
        if (!c0bo.A07) {
            c0bo.removeViewAt(i);
            return;
        }
        View[] viewArr = c0bo.A08;
        C01860Id.A02(viewArr);
        View view2 = viewArr[i];
        if (view2.getParent() != null) {
            c0bo.removeView(view2);
        }
        c0bo.A08(view2);
    }

    @ReactProp(name = "removeClippedSubviews")
    public void setRemoveClippedSubviews(C0BO c0bo, boolean z) {
        c0bo.setRemoveClippedSubviews(z);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void addView(ViewGroup viewGroup, View view, int i) {
        C0BO c0bo = (C0BO) viewGroup;
        if (c0bo.A07) {
            c0bo.A09(view, i);
        } else {
            c0bo.addView(view, i);
        }
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ View getChildAt(ViewGroup viewGroup, int i) {
        C0BO c0bo = (C0BO) viewGroup;
        if (c0bo.A07) {
            View[] viewArr = c0bo.A08;
            C01860Id.A02(viewArr);
            return viewArr[i];
        }
        return c0bo.getChildAt(i);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ int getChildCount(ViewGroup viewGroup) {
        C0BO c0bo = (C0BO) viewGroup;
        if (c0bo.A07) {
            return c0bo.A00;
        }
        return c0bo.getChildCount();
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager
    public final /* bridge */ /* synthetic */ void removeViewAt(ViewGroup viewGroup, int i) {
        C0BO c0bo = (C0BO) viewGroup;
        if (c0bo.A07) {
            View[] viewArr = c0bo.A08;
            C01860Id.A02(viewArr);
            View view = viewArr[i];
            if (view.getParent() != null) {
                c0bo.removeView(view);
            }
            c0bo.A08(view);
            return;
        }
        c0bo.removeViewAt(i);
    }
}
