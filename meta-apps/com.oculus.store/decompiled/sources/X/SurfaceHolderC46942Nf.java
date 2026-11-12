package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.util.Log;
import android.util.Size;
import android.view.Surface;
import android.view.SurfaceHolder;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.spatializer.client.common.SpatializerClientNativeUtils;
import java.util.List;

/* renamed from: X.2Nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class SurfaceHolderC46942Nf implements SurfaceHolder {
    public Surface A00;
    public boolean A02;
    public final C1SZ A03;
    public boolean A01 = true;
    public final List<SurfaceHolder.Callback> A04 = AnonymousClass000.A0t();

    public SurfaceHolderC46942Nf(Context context, Surface surface, Integer num, float f) {
        String str = C1SZ.A0B;
        this.A03 = new C1SZ(context, surface, Integer.valueOf(StringTreeSet.OFFSET_BASE_ENCODING), num, new C14540ks(this, 31), f, 66432, true, true, true, true, false);
    }

    @Override // android.view.SurfaceHolder
    public final void addCallback(SurfaceHolder.Callback callback) {
        C12060fs.A0P(callback, 0);
        this.A04.add(callback);
        if (this.A01 || this.A00 == null) {
            return;
        }
        callback.surfaceCreated(this);
    }

    @Override // android.view.SurfaceHolder
    public final Surface getSurface() {
        return this.A00;
    }

    @Override // android.view.SurfaceHolder
    public final Rect getSurfaceFrame() {
        Size surfaceSize;
        Surface surface = this.A00;
        return (surface == null || (surfaceSize = SpatializerClientNativeUtils.instance$delegate.getValue().getSurfaceSize(surface)) == null) ? new Rect(0, 0, 1, 1) : new Rect(0, 0, surfaceSize.getWidth(), surfaceSize.getHeight());
    }

    @Override // android.view.SurfaceHolder
    public final boolean isCreating() {
        return this.A01;
    }

    @Override // android.view.SurfaceHolder
    public final Canvas lockCanvas(Rect rect) {
        Surface surface = this.A00;
        if (surface != null) {
            return surface.lockCanvas(rect);
        }
        return null;
    }

    @Override // android.view.SurfaceHolder
    public final void removeCallback(SurfaceHolder.Callback callback) {
        C12060fs.A0P(callback, 0);
        this.A04.remove(callback);
    }

    @Override // android.view.SurfaceHolder
    public final void setFixedSize(int i, int i2) {
        Surface surface = this.A00;
        if (surface == null) {
            throw AnonymousClass000.A0Y("Surface is not created yet");
        }
        SpatializerClientNativeUtils.instance$delegate.getValue().nativeSetSurfaceBufferSize(surface, i, i2, -1);
    }

    @Override // android.view.SurfaceHolder
    public final void setFormat(int i) {
        Surface surface = this.A00;
        if (surface == null) {
            throw AnonymousClass000.A0Y("Surface is not created yet");
        }
        InterfaceC16980pn<SpatializerClientNativeUtils> interfaceC16980pn = SpatializerClientNativeUtils.instance$delegate;
        Size surfaceSize = interfaceC16980pn.getValue().getSurfaceSize(surface);
        if (surfaceSize != null) {
            interfaceC16980pn.getValue().setSurfaceBufferSize(surface, surfaceSize.getWidth(), surfaceSize.getHeight(), i);
        }
    }

    @Override // android.view.SurfaceHolder
    public final void setKeepScreenOn(boolean z) {
        throw AnonymousClass000.A0q("Screen management is not supported for StereoSurfaceAdaptor surface");
    }

    @Override // android.view.SurfaceHolder
    public final void setSizeFromLayout() {
        throw AnonymousClass000.A0q("Surface size is managed internally to fit the same height and half the width of the provided stereo surface");
    }

    @Override // android.view.SurfaceHolder
    public final void setType(int i) {
        Log.w("StereoSurfaceAdaptor", "setType is deprecated");
    }

    @Override // android.view.SurfaceHolder
    public final void unlockCanvasAndPost(Canvas canvas) {
        Surface surface;
        if (canvas == null || (surface = this.A00) == null) {
            return;
        }
        surface.unlockCanvasAndPost(canvas);
    }

    @Override // android.view.SurfaceHolder
    public final Canvas lockCanvas() {
        Surface surface = this.A00;
        if (surface == null) {
            return null;
        }
        return surface.lockCanvas(null);
    }
}
