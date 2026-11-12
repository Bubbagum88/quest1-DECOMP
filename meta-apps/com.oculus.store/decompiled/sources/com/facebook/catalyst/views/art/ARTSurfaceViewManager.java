package com.facebook.catalyst.views.art;

import X.C11750fI;
import X.C12060fs;
import X.C15350mV;
import X.C1H7;
import X.C1H9;
import X.C22P;
import X.TextureViewSurfaceTextureListenerC16080o0;
import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;

@ReactModule(name = "ARTSurfaceView")
/* loaded from: classes.dex */
public final class ARTSurfaceViewManager extends BaseViewManager {
    public ARTSurfaceViewManager() {
        super(null);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0N(C11750fI c11750fI, C22P c22p, C1H9 c1h9, int i) {
        ReadableNativeMap stateData;
        C12060fs.A0P(c1h9, 1);
        TextureViewSurfaceTextureListenerC16080o0 textureViewSurfaceTextureListenerC16080o0 = new TextureViewSurfaceTextureListenerC16080o0(c1h9);
        textureViewSurfaceTextureListenerC16080o0.setOpaque(false);
        Context context = textureViewSurfaceTextureListenerC16080o0.getContext();
        if (context instanceof C1H9) {
            ((C1H7) context).A0C(textureViewSurfaceTextureListenerC16080o0);
        }
        textureViewSurfaceTextureListenerC16080o0.setId(i);
        if (c11750fI != null) {
            A0Z(textureViewSurfaceTextureListenerC16080o0, c11750fI);
        }
        if (c22p != null && c11750fI != null && (stateData = c22p.getStateData()) != null) {
            textureViewSurfaceTextureListenerC16080o0.A01(stateData);
        }
        return textureViewSurfaceTextureListenerC16080o0;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        ReadableNativeMap stateData;
        C15350mV c15350mV = (C15350mV) view;
        C12060fs.A0T(c15350mV, c11750fI);
        if ((c15350mV instanceof TextureViewSurfaceTextureListenerC16080o0) && c22p != null && (stateData = c22p.getStateData()) != null) {
            ((TextureViewSurfaceTextureListenerC16080o0) c15350mV).A01(stateData);
        }
        return null;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        C15350mV c15350mV = (C15350mV) view;
        C12060fs.A0P(c15350mV, 0);
        if (c15350mV instanceof TextureViewSurfaceTextureListenerC16080o0) {
            c15350mV.setBackgroundColor(i);
        }
    }
}
