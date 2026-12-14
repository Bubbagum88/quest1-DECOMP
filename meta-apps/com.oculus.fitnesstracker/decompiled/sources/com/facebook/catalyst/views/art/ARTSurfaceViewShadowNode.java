package com.facebook.catalyst.views.art;

import X.AnonymousClass000;
import X.C000200j;
import X.C01860Id;
import X.C07E;
import X.C0D4;
import X.C0GF;
import X.C0OD;
import X.InterfaceC06550fc;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.SurfaceTexture;
import android.view.Surface;
import android.view.TextureView;
import com.facebook.react.uimanager.LayoutShadowNode;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.systemdialog.DialogHeroSpace;

/* loaded from: classes2.dex */
public class ARTSurfaceViewShadowNode extends LayoutShadowNode implements InterfaceC06550fc, TextureView.SurfaceTextureListener {
    public Surface A00;
    public Integer A01;

    private void A01(ReactShadowNode reactShadowNode) {
        for (int i = 0; i < reactShadowNode.A2i(); i++) {
            ReactShadowNodeImpl A0J = ((ReactShadowNodeImpl) reactShadowNode).A0J(i);
            A0J.A4t();
            A01(A0J);
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final void A0p(C07E c07e) {
        A00(this, false);
        c07e.A04.add(new C0D4(c07e, this, ((ReactShadowNodeImpl) this).A00));
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final boolean A13() {
        return true;
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        A00(this, false);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    public static void A00(ARTSurfaceViewShadowNode aRTSurfaceViewShadowNode, boolean z) {
        Surface surface = aRTSurfaceViewShadowNode.A00;
        if (surface == null || !surface.isValid()) {
            aRTSurfaceViewShadowNode.A01(aRTSurfaceViewShadowNode);
            return;
        }
        try {
            Canvas lockCanvas = aRTSurfaceViewShadowNode.A00.lockCanvas(null);
            lockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            Integer num = aRTSurfaceViewShadowNode.A01;
            if (num != null) {
                lockCanvas.drawColor(num.intValue());
            }
            Paint paint = new Paint();
            for (int i = 0; i < aRTSurfaceViewShadowNode.A2i(); i++) {
                ARTVirtualNode aRTVirtualNode = (ARTVirtualNode) aRTSurfaceViewShadowNode.A0J(i);
                aRTVirtualNode.A15(lockCanvas, paint, 1.0f);
                if (z) {
                    aRTVirtualNode.A0N();
                } else {
                    aRTVirtualNode.A4t();
                }
            }
            Surface surface2 = aRTSurfaceViewShadowNode.A00;
            if (surface2 != null) {
                surface2.unlockCanvasAndPost(lockCanvas);
            }
        } catch (IllegalArgumentException | IllegalStateException e) {
            C0GF.A05("ReactNative", C000200j.A0E(AnonymousClass000.A0J(e), " in Surface.unlockCanvasAndPost"));
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final void A7t(C0OD c0od) {
        this.A09 = c0od;
        c0od.A08(this);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
        this.A00 = new Surface(surfaceTexture);
        A00(this, false);
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        this.A00.release();
        this.A00 = null;
        return true;
    }

    @ReactProp(customType = "Color", name = DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY)
    public void setBackgroundColor(Integer num) {
        this.A01 = num;
        A0N();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final void A2B() {
        super.A2B();
        C0OD c0od = this.A09;
        C01860Id.A02(c0od);
        c0od.A09(this);
    }
}
