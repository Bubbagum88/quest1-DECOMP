package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.SurfaceTexture;
import android.os.Handler;
import android.os.Looper;
import android.os.RemoteException;
import android.os.SystemClock;
import android.util.Log;
import android.view.Surface;
import android.view.TextureView;
import com.facebook.common.dextricks.StringTreeSet;
import java.lang.ref.WeakReference;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Oe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class TextureViewSurfaceTextureListenerC05800Oe implements TextureView.SurfaceTextureListener {
    public Runnable A00;
    public int A01;
    public long A02;
    public long A03;
    public final C2O2<Integer, String, C2RN> A05;
    public final boolean A07;
    public volatile C1SZ A08;
    public volatile String A09;
    public volatile boolean A0A;
    public volatile boolean A0B;
    public final /* synthetic */ C0O9 A0C;
    public final AtomicInteger A04 = new AtomicInteger(0);
    public final Handler A06 = new Handler(Looper.getMainLooper());

    public TextureViewSurfaceTextureListenerC05800Oe(C0O9 c0o9, boolean z) {
        this.A0C = c0o9;
        this.A07 = z;
        this.A09 = c0o9.A0F;
        this.A0B = c0o9.A0O;
        this.A05 = new C11550ew(c0o9, 4);
    }

    public static final void A00(final SurfaceTexture surfaceTexture, final TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe) throws PackageManager.NameNotFoundException, RemoteException {
        C1SZ c1sz;
        C0O9 c0o9 = textureViewSurfaceTextureListenerC05800Oe.A0C;
        final Surface surface = new Surface(surfaceTexture);
        final C03010Cy c03010Cy = new C03010Cy();
        if (!textureViewSurfaceTextureListenerC05800Oe.A07) {
            C0O9.A04(surface, c0o9);
            return;
        }
        if (textureViewSurfaceTextureListenerC05800Oe.A08 != null) {
            textureViewSurfaceTextureListenerC05800Oe.A04(new Runnable() { // from class: X.0Oi
                public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$setupSurface$2";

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
            return;
        }
        final int iIncrementAndGet = textureViewSurfaceTextureListenerC05800Oe.A04.incrementAndGet();
        String str = C1SZ.A0B;
        Context applicationContext = c0o9.getContext().getApplicationContext();
        C12060fs.A0L(applicationContext);
        textureViewSurfaceTextureListenerC05800Oe.A08 = new C1SZ(applicationContext, surface, Integer.valueOf(StringTreeSet.OFFSET_BASE_ENCODING), c0o9.A0B, new C0H0(surfaceTexture, surface, textureViewSurfaceTextureListenerC05800Oe, c0o9, c03010Cy, iIncrementAndGet), 0.0f, 32744, false, false, false, false, textureViewSurfaceTextureListenerC05800Oe.A0B);
        C1SZ c1sz2 = textureViewSurfaceTextureListenerC05800Oe.A08;
        if (c1sz2 != null) {
            C1SR.A00(c1sz2);
            long j = c1sz2.A0B;
            if (j == -2 || j == -3) {
                textureViewSurfaceTextureListenerC05800Oe.A03();
                A01(surface, textureViewSurfaceTextureListenerC05800Oe, "service_unavailable");
                return;
            }
        }
        C1SZ c1sz3 = textureViewSurfaceTextureListenerC05800Oe.A08;
        if (c1sz3 != null) {
            ((C1SR) c1sz3).A02 = textureViewSurfaceTextureListenerC05800Oe.A05;
        }
        String str2 = textureViewSurfaceTextureListenerC05800Oe.A09;
        if (str2 != null && (c1sz = textureViewSurfaceTextureListenerC05800Oe.A08) != null) {
            c1sz.A05(new C1SS(c1sz, str2, textureViewSurfaceTextureListenerC05800Oe.A05));
        }
        A02(textureViewSurfaceTextureListenerC05800Oe);
        Runnable runnable = new Runnable() { // from class: X.0Of
            public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$setupSurface$5";

            @Override // java.lang.Runnable
            public final void run() throws RemoteException {
                TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe2 = textureViewSurfaceTextureListenerC05800Oe;
                textureViewSurfaceTextureListenerC05800Oe2.A00 = null;
                if (iIncrementAndGet != textureViewSurfaceTextureListenerC05800Oe2.A04.get() || c03010Cy.element) {
                    return;
                }
                textureViewSurfaceTextureListenerC05800Oe2.A03();
                TextureViewSurfaceTextureListenerC05800Oe.A01(surface, textureViewSurfaceTextureListenerC05800Oe2, "service_unavailable");
            }
        };
        textureViewSurfaceTextureListenerC05800Oe.A06.postDelayed(runnable, 5000L);
        textureViewSurfaceTextureListenerC05800Oe.A00 = runnable;
    }

    public static final void A01(Surface surface, TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe, String str) {
        Log.e("OCHeroVideoPlayer", AbstractC10410d4.A0O("Stereo conversion unavailable (", str, "); falling back to direct rendering"));
        C0O9 c0o9 = textureViewSurfaceTextureListenerC05800Oe.A0C;
        C2O1<? super String, C2RN> c2o1 = c0o9.A0J;
        if (c2o1 != null) {
            c2o1.ABE(str);
        }
        C0O9.A04(surface, c0o9);
    }

    public static final void A02(TextureViewSurfaceTextureListenerC05800Oe textureViewSurfaceTextureListenerC05800Oe) {
        Runnable runnable = textureViewSurfaceTextureListenerC05800Oe.A00;
        if (runnable != null) {
            textureViewSurfaceTextureListenerC05800Oe.A06.removeCallbacks(runnable);
        }
        textureViewSurfaceTextureListenerC05800Oe.A00 = null;
    }

    public final void A03() throws RemoteException {
        A02(this);
        this.A04.incrementAndGet();
        C1SZ c1sz = this.A08;
        this.A08 = null;
        if (c1sz != null) {
            c1sz.A06();
        }
    }

    public final void A04(final Runnable runnable) {
        A02(this);
        this.A04.incrementAndGet();
        final C1SZ c1sz = this.A08;
        this.A08 = null;
        C0O9 c0o9 = this.A0C;
        c0o9.A0c.A0L(new Runnable() { // from class: X.0Og
            public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$tearDownStereoAdaptor$1";

            @Override // java.lang.Runnable
            public final void run() {
                final C1SZ c1sz2 = c1sz;
                final Runnable runnable2 = runnable;
                Runnable runnable3 = new Runnable() { // from class: X.0Oh
                    public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$tearDownStereoAdaptor$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1SZ c1sz3 = c1sz2;
                        if (c1sz3 != null) {
                            c1sz3.A06();
                        }
                        Runnable runnable4 = runnable2;
                        if (runnable4 != null) {
                            runnable4.run();
                        }
                    }
                };
                if (C12060fs.areEqual(Looper.myLooper(), Looper.getMainLooper())) {
                    runnable3.run();
                } else {
                    AnonymousClass002.A0X().post(runnable3);
                }
            }
        });
        WeakReference<Surface> weakReference = c0o9.A0G;
        if (weakReference != null) {
            weakReference.clear();
        }
        c0o9.A0G = null;
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureAvailable(final SurfaceTexture surfaceTexture, int i, int i2) throws PackageManager.NameNotFoundException, RemoteException {
        C12060fs.A0P(surfaceTexture, 0);
        this.A0A = false;
        boolean z = this.A07;
        C0O9 c0o9 = this.A0C;
        SurfaceTexture surfaceTexture2 = z ? c0o9.A01 : c0o9.A02;
        if (surfaceTexture2 == null) {
            A00(surfaceTexture, this);
            return;
        }
        TextureView textureView = c0o9.A04;
        if (textureView != null) {
            textureView.setSurfaceTexture(surfaceTexture2);
        }
        if (z) {
            c0o9.A01 = null;
        } else {
            c0o9.A02 = null;
        }
        c0o9.post(new Runnable() { // from class: X.0Ol
            public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$onSurfaceTextureAvailable$2";

            @Override // java.lang.Runnable
            public final void run() {
                surfaceTexture.release();
            }
        });
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final boolean onSurfaceTextureDestroyed(final SurfaceTexture surfaceTexture) {
        C12060fs.A0P(surfaceTexture, 0);
        this.A0A = true;
        C0O9 c0o9 = this.A0C;
        if (!c0o9.A0r) {
            A04(new Runnable() { // from class: X.0Ok
                public static final String __redex_internal_original_name = "OCHeroVideoPlayer$TextureListener$onSurfaceTextureDestroyed$surfaceReleaseRunnable$1";

                @Override // java.lang.Runnable
                public final void run() {
                    SurfaceTexture surfaceTexture2 = surfaceTexture;
                    if (surfaceTexture2.isReleased()) {
                        return;
                    }
                    surfaceTexture2.release();
                }
            });
            return false;
        }
        if (this.A07) {
            if (c0o9.A01 == null) {
                c0o9.A01 = surfaceTexture;
            }
        } else if (c0o9.A02 == null) {
            c0o9.A02 = surfaceTexture;
            return false;
        }
        return false;
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
    }

    @Override // android.view.TextureView.SurfaceTextureListener
    public final void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
        C0O9 c0o9 = this.A0C;
        C2O1<? super Float, C2RN> c2o1 = c0o9.A0I;
        if (c2o1 != null) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = this.A02;
            if (j == 0 || jElapsedRealtime - this.A03 > 3000) {
                this.A02 = jElapsedRealtime;
                this.A03 = jElapsedRealtime;
            } else {
                this.A03 = jElapsedRealtime;
                int i = this.A01 + 1;
                this.A01 = i;
                long j2 = jElapsedRealtime - j;
                if (j2 < 2000) {
                    return;
                }
                float f = (i * 1000.0f) / j2;
                if (f != c0o9.A00) {
                    c0o9.A00 = f;
                    c2o1.ABE(Float.valueOf(f));
                }
                this.A02 = jElapsedRealtime;
            }
            this.A01 = 0;
        }
    }
}
