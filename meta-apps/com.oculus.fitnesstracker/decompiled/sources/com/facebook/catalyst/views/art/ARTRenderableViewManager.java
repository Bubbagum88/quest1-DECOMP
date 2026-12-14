package com.facebook.catalyst.views.art;

import X.AnonymousClass000;
import X.C000200j;
import X.C0OD;
import android.view.View;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ViewManager;

/* loaded from: classes2.dex */
public class ARTRenderableViewManager extends ViewManager {
    public static ARTRenderableViewManager A00() {
        return new ARTShapeViewManager();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final ReactShadowNode createShadowNodeInstance() {
        if ("ARTGroup".equals("ARTShape")) {
            return new ARTGroupShadowNode();
        }
        if ("ARTShape".equals("ARTShape")) {
            return new ARTShapeShadowNode();
        }
        if ("ARTText".equals("ARTShape")) {
            return new ARTTextShadowNode();
        }
        throw AnonymousClass000.A0G(C000200j.A0E("Unexpected type ", "ARTShape"));
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final View createViewInstance(C0OD c0od) {
        throw AnonymousClass000.A0G("ARTShape does not map into a native view");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        if ("ARTGroup".equals("ARTShape")) {
            return ARTGroupShadowNode.class;
        }
        if ("ARTShape".equals("ARTShape")) {
            return ARTShapeShadowNode.class;
        }
        if ("ARTText".equals("ARTShape")) {
            return ARTTextShadowNode.class;
        }
        throw AnonymousClass000.A0G(C000200j.A0E("Unexpected type ", "ARTShape"));
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final void updateExtraData(View view, Object obj) {
        throw AnonymousClass000.A0G("ARTShape does not map into a native view");
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ARTShape";
    }
}
