package X;

import android.content.pm.PackageManager;
import android.graphics.Canvas;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.SurfaceTexture;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;

/* renamed from: X.0H0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H0 extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final int A00;
    public final Object A01;
    public final Object A02;
    public final Object A03;
    public final Object A04;
    public final Object A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0H0(Rect rect, RectF rectF, C2O1 c2o1) {
        super(1);
        this.$t = 0;
        this.A03 = rect;
        this.A04 = rectF;
        this.A05 = c2o1;
        this.A02 = null;
        this.A01 = null;
        this.A00 = 255;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        if (this.$t != 0) {
            Surface surface = (Surface) obj;
            int i = this.A00;
            final TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe = (TextureViewSurfaceTextureListenerC05800Oe) this.A04;
            if (i == textureViewSurfaceTextureListenerC05800Oe.A04.get()) {
                if (surface != null) {
                    TextureViewSurfaceTextureListenerC05800Oe.A02(textureViewSurfaceTextureListenerC05800Oe);
                    ((C03010Cy) this.A03).element = true;
                    C0O9.A04(surface, (C0O9) this.A05);
                } else if (!((C03010Cy) this.A03).element) {
                    TextureViewSurfaceTextureListenerC05800Oe.A02(textureViewSurfaceTextureListenerC05800Oe);
                    TextureViewSurfaceTextureListenerC05800Oe.A01((Surface) this.A02, textureViewSurfaceTextureListenerC05800Oe, "adaptor_unavailable");
                } else if (!textureViewSurfaceTextureListenerC05800Oe.A0A) {
                    final SurfaceTexture surfaceTexture = (SurfaceTexture) this.A01;
                    if (!surfaceTexture.isReleased()) {
                        Log.w("OCHeroVideoPlayer", "SurfaceAdaptor unexpectedly released, recreating");
                        textureViewSurfaceTextureListenerC05800Oe.A04(new Runnable() { // from class: X.0Oj
                            public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$setupSurface$3$2";

                            @Override // java.lang.Runnable
                            public final void run() throws PackageManager.NameNotFoundException, RemoteException {
                                TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe2 = textureViewSurfaceTextureListenerC05800Oe;
                                if (textureViewSurfaceTextureListenerC05800Oe2.A0A) {
                                    return;
                                }
                                SurfaceTexture surfaceTexture2 = surfaceTexture;
                                if (surfaceTexture2.isReleased()) {
                                    return;
                                }
                                TextureViewSurfaceTextureListenerC05800Oe.A00(surfaceTexture2, textureViewSurfaceTextureListenerC05800Oe2);
                            }
                        });
                    }
                }
            }
        } else {
            Canvas canvas = (Canvas) obj;
            C12060fs.A0P(canvas, 0);
            int iSave = canvas.save();
            canvas.clipRect((Rect) this.A03);
            RectF rectF = (RectF) this.A04;
            if (rectF != null) {
                canvas.clipRect(rectF);
            }
            ((C2O1) this.A05).ABE(canvas);
            canvas.restoreToCount(iSave);
        }
        return C2RN.A00;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0H0(SurfaceTexture surfaceTexture, Surface surface, TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe, C0O9 c0o9, C03010Cy c03010Cy, int i) {
        super(1);
        this.$t = 1;
        this.A00 = i;
        this.A04 = textureViewSurfaceTextureListenerC05800Oe;
        this.A05 = c0o9;
        this.A03 = c03010Cy;
        this.A02 = surface;
        this.A01 = surfaceTexture;
    }
}
