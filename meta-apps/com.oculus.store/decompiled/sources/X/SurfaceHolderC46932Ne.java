package X;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import android.view.SurfaceHolder;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2Ne, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class SurfaceHolderC46932Ne implements SurfaceHolder {
    public final List<SurfaceHolder.Callback> A00;
    public final Context A01;
    public final SurfaceHolder A02;
    public final C2Nh A03;
    public final Integer A04;
    public volatile boolean A05;
    public volatile float A06;
    public volatile SurfaceHolderC46942Nf A07;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.2Nh, android.view.SurfaceHolder$Callback] */
    public SurfaceHolderC46932Ne(Context context, SurfaceHolder surfaceHolder, Integer num) {
        C12060fs.A0P(num, 10);
        this.A01 = context;
        this.A02 = surfaceHolder;
        this.A04 = num;
        this.A06 = 0.0075f;
        this.A00 = AnonymousClass000.A0t();
        ?? r0 = new SurfaceHolder.Callback() { // from class: X.2Nh
            @Override // android.view.SurfaceHolder.Callback
            public final void surfaceChanged(SurfaceHolder surfaceHolder2, int i, int i2, int i3) {
            }

            @Override // android.view.SurfaceHolder.Callback
            public final void surfaceCreated(SurfaceHolder surfaceHolder2) {
                C12060fs.A0P(surfaceHolder2, 0);
                SurfaceHolderC46932Ne surfaceHolderC46932Ne = this.A00;
                surfaceHolderC46932Ne.A05 = true;
                Surface surface = surfaceHolder2.getSurface();
                C12060fs.A0L(surface);
                SurfaceHolderC46932Ne.A00(surface, surfaceHolderC46932Ne);
            }

            @Override // android.view.SurfaceHolder.Callback
            public final void surfaceDestroyed(SurfaceHolder surfaceHolder2) {
                SurfaceHolderC46932Ne surfaceHolderC46932Ne = this.A00;
                if (surfaceHolderC46932Ne.A05) {
                    SurfaceHolderC46932Ne.A01(surfaceHolderC46932Ne);
                }
            }
        };
        this.A03 = r0;
        surfaceHolder.addCallback(r0);
        Surface surface = surfaceHolder.getSurface();
        if (surface == null || !surface.isValid()) {
            return;
        }
        A00(surface, this);
    }

    public static final void A00(Surface surface, final SurfaceHolderC46932Ne surfaceHolderC46932Ne) {
        try {
            A01(surfaceHolderC46932Ne);
            SurfaceHolderC46942Nf surfaceHolderC46942Nf = new SurfaceHolderC46942Nf(surfaceHolderC46932Ne.A01, surface, surfaceHolderC46932Ne.A04, surfaceHolderC46932Ne.A06);
            surfaceHolderC46942Nf.addCallback(new SurfaceHolder.Callback() { // from class: X.2Ng
                @Override // android.view.SurfaceHolder.Callback
                public final void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
                    SurfaceHolderC46932Ne surfaceHolderC46932Ne2 = this.A00;
                    Iterator<SurfaceHolder.Callback> it = surfaceHolderC46932Ne2.A00.iterator();
                    while (it.hasNext()) {
                        it.next().surfaceChanged(surfaceHolderC46932Ne2, i, i2, i3);
                    }
                }

                @Override // android.view.SurfaceHolder.Callback
                public final void surfaceCreated(SurfaceHolder surfaceHolder) {
                    SurfaceHolderC46932Ne surfaceHolderC46932Ne2 = this.A00;
                    Iterator<SurfaceHolder.Callback> it = surfaceHolderC46932Ne2.A00.iterator();
                    while (it.hasNext()) {
                        it.next().surfaceCreated(surfaceHolderC46932Ne2);
                    }
                }

                @Override // android.view.SurfaceHolder.Callback
                public final void surfaceDestroyed(SurfaceHolder surfaceHolder) {
                    SurfaceHolderC46932Ne surfaceHolderC46932Ne2 = this.A00;
                    Iterator<SurfaceHolder.Callback> it = surfaceHolderC46932Ne2.A00.iterator();
                    while (it.hasNext()) {
                        it.next().surfaceDestroyed(surfaceHolderC46932Ne2);
                    }
                }
            });
            surfaceHolderC46932Ne.A07 = surfaceHolderC46942Nf;
            SurfaceHolderC46942Nf surfaceHolderC46942Nf2 = surfaceHolderC46932Ne.A07;
            if (surfaceHolderC46942Nf2 != null) {
                final float f = surfaceHolderC46932Ne.A06;
                final C1SZ c1sz = surfaceHolderC46942Nf2.A03;
                c1sz.A05(new Runnable() { // from class: X.1SW
                    public static final String __redex_internal_original_name = "SpatializerAdaptorClient$updateProperty$1";

                    @Override // java.lang.Runnable
                    public final void run() throws RemoteException {
                        C1SZ c1sz2 = c1sz;
                        String str = C1SZ.A0B;
                        Messenger messenger = ((C1SR) c1sz2).A00;
                        if (messenger == null) {
                            Log.w(C1SZ.A0B, "Cannot update property: not connected to service");
                            return;
                        }
                        try {
                            Message messageObtain = Message.obtain((Handler) null, 7);
                            Bundle bundleA0J = AnonymousClass000.A0J();
                            float f2 = f;
                            bundleA0J.putInt("property_id", 1);
                            bundleA0J.putFloat("property_value_float", f2);
                            messageObtain.setData(bundleA0J);
                            messageObtain.replyTo = ((C1SR) c1sz2).A06;
                            messenger.send(messageObtain);
                        } catch (Exception e) {
                            Log.e(C1SZ.A0B, "Failed to send property update", e);
                        }
                    }
                });
            }
            SurfaceHolderC46942Nf surfaceHolderC46942Nf3 = surfaceHolderC46932Ne.A07;
            if (surfaceHolderC46942Nf3 != null) {
                final C1SZ c1sz2 = surfaceHolderC46942Nf3.A03;
                c1sz2.A05(new Runnable() { // from class: X.1SX
                    public static final String __redex_internal_original_name = "SpatializerAdaptorClient$updateProperty$2";

                    @Override // java.lang.Runnable
                    public final void run() throws RemoteException {
                        C1SZ c1sz3 = c1sz2;
                        String str = C1SZ.A0B;
                        Messenger messenger = ((C1SR) c1sz3).A00;
                        if (messenger == null) {
                            Log.w(C1SZ.A0B, "Cannot update property: not connected to service");
                            return;
                        }
                        try {
                            Message messageObtain = Message.obtain((Handler) null, 7);
                            Bundle bundleA0J = AnonymousClass000.A0J();
                            bundleA0J.putInt("property_id", 7);
                            bundleA0J.putInt("property_value_int", 0);
                            messageObtain.setData(bundleA0J);
                            messageObtain.replyTo = ((C1SR) c1sz3).A06;
                            messenger.send(messageObtain);
                        } catch (Exception e) {
                            Log.e(C1SZ.A0B, "Failed to send property update", e);
                        }
                    }
                });
            }
        } catch (Exception e) {
            Log.e("StereoSurfaceHolderAdaptor", "Error creating StereoSurfaceAdaptor", e);
        }
    }

    public static final void A01(SurfaceHolderC46932Ne surfaceHolderC46932Ne) {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = surfaceHolderC46932Ne.A07;
        if (surfaceHolderC46942Nf != null) {
            try {
                try {
                    surfaceHolderC46942Nf.A02 = true;
                    if (surfaceHolderC46942Nf.A00 != null) {
                        Iterator<SurfaceHolder.Callback> it = surfaceHolderC46942Nf.A04.iterator();
                        while (it.hasNext()) {
                            it.next().surfaceDestroyed(surfaceHolderC46942Nf);
                        }
                    }
                    surfaceHolderC46942Nf.A04.clear();
                    surfaceHolderC46942Nf.A00 = null;
                    surfaceHolderC46942Nf.A01 = true;
                    surfaceHolderC46942Nf.A03.A06();
                } catch (Exception e) {
                    Log.e("StereoSurfaceAdaptor", "Error releasing StereoSurfaceAdaptor", e);
                }
            } catch (Exception e2) {
                Log.e("StereoSurfaceHolderAdaptor", "Error releasing StereoSurfaceAdaptor", e2);
            }
        }
        surfaceHolderC46932Ne.A07 = null;
    }

    @Override // android.view.SurfaceHolder
    public final void addCallback(SurfaceHolder.Callback callback) {
        C12060fs.A0P(callback, 0);
        this.A00.add(callback);
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf == null || surfaceHolderC46942Nf.isCreating() || surfaceHolderC46942Nf.getSurface() == null) {
            return;
        }
        callback.surfaceCreated(this);
    }

    @Override // android.view.SurfaceHolder
    public final Surface getSurface() {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf != null) {
            return surfaceHolderC46942Nf.getSurface();
        }
        return null;
    }

    @Override // android.view.SurfaceHolder
    public final Rect getSurfaceFrame() {
        Rect surfaceFrame;
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        return (surfaceHolderC46942Nf == null || (surfaceFrame = surfaceHolderC46942Nf.getSurfaceFrame()) == null) ? new Rect(0, 0, 1, 1) : surfaceFrame;
    }

    @Override // android.view.SurfaceHolder
    public final boolean isCreating() {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf != null) {
            return surfaceHolderC46942Nf.isCreating();
        }
        return true;
    }

    @Override // android.view.SurfaceHolder
    public final Canvas lockCanvas(Rect rect) {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf != null) {
            return surfaceHolderC46942Nf.lockCanvas(rect);
        }
        return null;
    }

    @Override // android.view.SurfaceHolder
    public final void removeCallback(SurfaceHolder.Callback callback) {
        C12060fs.A0P(callback, 0);
        this.A00.remove(callback);
    }

    @Override // android.view.SurfaceHolder
    public final void setFixedSize(int i, int i2) {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf == null) {
            throw AnonymousClass000.A0Y("Surface not available");
        }
        surfaceHolderC46942Nf.setFixedSize(i, i2);
    }

    @Override // android.view.SurfaceHolder
    public final void setFormat(int i) {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf == null) {
            throw AnonymousClass000.A0Y("Surface not available");
        }
        surfaceHolderC46942Nf.setFormat(i);
    }

    @Override // android.view.SurfaceHolder
    public final void setKeepScreenOn(boolean z) {
        throw AnonymousClass000.A0q("Screen management is not supported for StereoSurfaceHolderAdaptor surface");
    }

    @Override // android.view.SurfaceHolder
    public final void setSizeFromLayout() {
        throw AnonymousClass000.A0q("Surface size is managed internally to fit the same height and half the width of the provided stereo surface");
    }

    @Override // android.view.SurfaceHolder
    public final void setType(int i) {
        Log.w("StereoSurfaceHolderAdaptor", "setType is deprecated");
    }

    @Override // android.view.SurfaceHolder
    public final void unlockCanvasAndPost(Canvas canvas) {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf != null) {
            surfaceHolderC46942Nf.unlockCanvasAndPost(canvas);
        }
    }

    @Override // android.view.SurfaceHolder
    public final Canvas lockCanvas() {
        SurfaceHolderC46942Nf surfaceHolderC46942Nf = this.A07;
        if (surfaceHolderC46942Nf != null) {
            return surfaceHolderC46942Nf.lockCanvas();
        }
        return null;
    }
}
