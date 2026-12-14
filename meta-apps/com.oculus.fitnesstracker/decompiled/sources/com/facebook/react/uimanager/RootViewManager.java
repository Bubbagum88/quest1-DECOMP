package com.facebook.react.uimanager;

import X.C0OD;
import android.view.View;
import android.widget.FrameLayout;

/* loaded from: classes.dex */
public class RootViewManager extends ViewGroupManager {
    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RootView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new FrameLayout(c0od);
    }
}
