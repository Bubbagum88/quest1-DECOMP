package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.SurfaceTexture;
import android.view.Surface;
import android.view.TextureView;
import com.facebook.react.bridge.ReadableNativeMap;
import java.util.List;

/* renamed from: X.0sz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class TextureViewSurfaceTextureListenerC11520sz extends C11530t1 implements InterfaceC06550fc, TextureView.SurfaceTextureListener {
    public Surface A00;
    public Integer A01;
    public List A02;

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    private void A00() {
        Surface surface = this.A00;
        if (surface == null || !surface.isValid()) {
            return;
        }
        try {
            Canvas lockCanvas = this.A00.lockCanvas(null);
            lockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            Integer num = this.A01;
            if (num != null) {
                lockCanvas.drawColor(num.intValue());
            }
            Paint paint = new Paint();
            for (int i = 0; i < this.A02.size(); i++) {
                ((AbstractC11440sh) this.A02.get(i)).A02(lockCanvas, paint, 1.0f);
            }
            Surface surface2 = this.A00;
            if (surface2 != null) {
                surface2.unlockCanvasAndPost(lockCanvas);
            }
        } catch (IllegalArgumentException | IllegalStateException e) {
            C0GF.A05("ReactNative", C000200j.A0E(AnonymousClass000.A0J(e), " in Surface.unlockCanvasAndPost"));
        }
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) {
        this.A00 = new Surface(surfaceTexture);
        A00();
    }

    public TextureViewSurfaceTextureListenerC11520sz(Context context) {
        super(context);
        Context context2 = getContext();
        if (context2 instanceof C0OD) {
            ((C06650ft) context2).A08(this);
        }
    }

    public final void A01(ReadableNativeMap readableNativeMap) {
        SurfaceTexture surfaceTexture = getSurfaceTexture();
        setSurfaceTextureListener(this);
        this.A02 = readableNativeMap.hasKey("elements") ? AbstractC11440sh.A00(readableNativeMap.getArray("elements")) : null;
        if (surfaceTexture != null && this.A00 == null) {
            this.A00 = new Surface(surfaceTexture);
        }
        A00();
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        A00();
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        Context context = getContext();
        if (context instanceof C0OD) {
            ((C06650ft) context).A09(this);
        }
        Surface surface = this.A00;
        if (surface == null) {
            return true;
        }
        surface.release();
        this.A00 = null;
        return true;
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.A01 = Integer.valueOf(i);
    }
}
