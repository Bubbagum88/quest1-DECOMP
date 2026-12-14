package com.facebook.react.views.text.frescosupport;

import X.AbstractC11020ri;
import X.AnonymousClass000;
import X.C0OD;
import X.C11050rm;
import android.view.View;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;

@ReactModule(name = "RCTTextInlineImage")
/* loaded from: classes.dex */
public class FrescoBasedReactTextInlineImageViewManager extends BaseViewManager {
    public final AbstractC11020ri A00;
    public final Object A01;

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTTextInlineImage";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final void updateExtraData(View view, Object obj) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final FrescoBasedReactTextInlineImageShadowNode createShadowNodeInstance() {
        AbstractC11020ri abstractC11020ri = this.A00;
        if (abstractC11020ri == null) {
            abstractC11020ri = C11050rm.A00();
        }
        return new FrescoBasedReactTextInlineImageShadowNode(abstractC11020ri, this.A01);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final View createViewInstance(C0OD c0od) {
        throw AnonymousClass000.A0G("RCTTextInlineImage doesn't map into a native view");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return FrescoBasedReactTextInlineImageShadowNode.class;
    }

    public FrescoBasedReactTextInlineImageViewManager(AbstractC11020ri abstractC11020ri, Object obj) {
        this.A00 = abstractC11020ri;
        this.A01 = obj;
    }

    public FrescoBasedReactTextInlineImageViewManager() {
        this(null, null);
    }
}
