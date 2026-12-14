package com.facebook.catalyst.views.art;

import X.C006008i;
import X.C08J;
import X.C0OD;
import X.C11530t1;
import X.InterfaceC08120jp;
import X.TextureViewSurfaceTextureListenerC11520sz;
import android.graphics.SurfaceTexture;
import android.view.Surface;
import android.view.TextureView;
import android.view.View;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;

@ReactModule(name = "ARTSurfaceView")
/* loaded from: classes2.dex */
public class ARTSurfaceViewManager extends BaseViewManager {
    public static final InterfaceC08120jp A00 = new InterfaceC08120jp() { // from class: X.0jq
        @Override // X.InterfaceC08120jp
        public final long A4x(EnumC08140jr enumC08140jr, EnumC08140jr enumC08140jr2, AbstractC08110jo abstractC08110jo, float f, float f2) {
            throw AnonymousClass000.A0G("SurfaceView should have explicit width and height set");
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(int i, C0OD c0od, C006008i c006008i, C08J c08j) {
        ReadableNativeMap stateData;
        View textureViewSurfaceTextureListenerC11520sz = i % 2 == 0 ? new TextureViewSurfaceTextureListenerC11520sz(c0od) : new C11530t1(c0od);
        textureViewSurfaceTextureListenerC11520sz.setId(i);
        if (c006008i != null) {
            updateProperties(textureViewSurfaceTextureListenerC11520sz, c006008i);
        }
        if (c08j != null && c006008i != null && (textureViewSurfaceTextureListenerC11520sz instanceof TextureViewSurfaceTextureListenerC11520sz) && (stateData = c08j.getStateData()) != null) {
            ((TextureViewSurfaceTextureListenerC11520sz) textureViewSurfaceTextureListenerC11520sz).A01(stateData);
        }
        return textureViewSurfaceTextureListenerC11520sz;
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ARTSurfaceView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        ARTSurfaceViewShadowNode aRTSurfaceViewShadowNode = new ARTSurfaceViewShadowNode();
        aRTSurfaceViewShadowNode.A0y(A00);
        return aRTSurfaceViewShadowNode;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        C11530t1 c11530t1 = (C11530t1) view;
        if (c11530t1 instanceof TextureViewSurfaceTextureListenerC11520sz) {
            c11530t1.setBackgroundColor(i);
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void updateExtraData(View view, Object obj) {
        TextureView textureView = (TextureView) view;
        ARTSurfaceViewShadowNode aRTSurfaceViewShadowNode = (ARTSurfaceViewShadowNode) obj;
        SurfaceTexture surfaceTexture = textureView.getSurfaceTexture();
        textureView.setSurfaceTextureListener(aRTSurfaceViewShadowNode);
        if (surfaceTexture == null || aRTSurfaceViewShadowNode.A00 != null) {
            return;
        }
        aRTSurfaceViewShadowNode.A00 = new Surface(surfaceTexture);
        ARTSurfaceViewShadowNode.A00(aRTSurfaceViewShadowNode, true);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object updateState(View view, C006008i c006008i, C08J c08j) {
        ReadableNativeMap stateData;
        C11530t1 c11530t1 = (C11530t1) view;
        if ((c11530t1 instanceof TextureViewSurfaceTextureListenerC11520sz) && c08j != null && (stateData = c08j.getStateData()) != null) {
            ((TextureViewSurfaceTextureListenerC11520sz) c11530t1).A01(stateData);
        }
        return null;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ARTSurfaceViewShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C11530t1(c0od);
    }
}
