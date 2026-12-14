package com.facebook.react.views.text;

import X.AnonymousClass000;
import X.C0OD;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;

@ReactModule(name = "RCTVirtualText")
/* loaded from: classes.dex */
public class ReactVirtualTextViewManager extends BaseViewManager {
    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTVirtualText";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final void updateExtraData(View view, Object obj) {
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new ReactVirtualTextShadowNode();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final View createViewInstance(C0OD c0od) {
        throw AnonymousClass000.A0G("Attempt to create a native view for RCTVirtualText");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ReactVirtualTextShadowNode.class;
    }
}
