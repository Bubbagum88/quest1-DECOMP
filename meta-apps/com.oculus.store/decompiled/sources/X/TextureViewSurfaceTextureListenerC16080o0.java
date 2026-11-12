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

/* renamed from: X.0o0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class TextureViewSurfaceTextureListenerC16080o0 extends C15350mV implements InterfaceC25191Hl, TextureView.SurfaceTextureListener {
    public Surface A00;
    public Integer A01;
    public List<? extends AbstractC45162Dj> A02;

    private final void A00() throws Surface.OutOfResourcesException, IllegalArgumentException {
        Surface surface = this.A00;
        if (surface == null || !surface.isValid()) {
            return;
        }
        try {
            Surface surface2 = this.A00;
            C12060fs.A0O(surface2);
            Canvas canvasLockCanvas = surface2.lockCanvas(null);
            canvasLockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            Integer num = this.A01;
            if (num != null) {
                canvasLockCanvas.drawColor(num.intValue());
            }
            Paint paint = new Paint();
            List<? extends AbstractC45162Dj> list = this.A02;
            if (list == null) {
                throw new IllegalStateException("Required value was null.");
            }
            int size = list.size();
            for (int i = 0; i < size; i++) {
                List<? extends AbstractC45162Dj> list2 = this.A02;
                if (list2 == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                AbstractC45162Dj abstractC45162Dj = list2.get(i);
                C12060fs.A0O(abstractC45162Dj);
                abstractC45162Dj.A01(canvasLockCanvas, paint, 1.0f);
            }
            Surface surface3 = this.A00;
            if (surface3 != null) {
                surface3.unlockCanvasAndPost(canvasLockCanvas);
            }
        } catch (IllegalArgumentException | IllegalStateException e) {
            AbstractC25841Lg.A05("ReactNative", AbstractC10410d4.A0G(e.getClass().getSimpleName(), " in Surface.unlockCanvasAndPost"));
        }
    }

    public final void A01(ReadableNativeMap readableNativeMap) {
        SurfaceTexture surfaceTexture = getSurfaceTexture();
        setSurfaceTextureListener(this);
        this.A02 = readableNativeMap.hasKey("elements") ? AbstractC45172Dk.A00(readableNativeMap.getArray("elements")) : null;
        if (surfaceTexture != null && this.A00 == null) {
            this.A00 = new Surface(surfaceTexture);
        }
        A00();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() throws Surface.OutOfResourcesException, IllegalArgumentException {
        A00();
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) throws Surface.OutOfResourcesException, IllegalArgumentException {
        C12060fs.A0P(surfaceTexture, 0);
        this.A00 = new Surface(surfaceTexture);
        A00();
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
        Context context = getContext();
        if (context instanceof C1H9) {
            ((C1H7) context).A0D(this);
        }
        Surface surface = this.A00;
        if (surface == null) {
            return true;
        }
        surface.release();
        this.A00 = null;
        return true;
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
    }

    @Override // android.view.View
    public void setBackgroundColor(int i) {
        this.A01 = Integer.valueOf(i);
    }
}
