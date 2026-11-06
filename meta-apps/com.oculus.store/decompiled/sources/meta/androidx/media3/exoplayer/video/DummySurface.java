package meta.androidx.media3.exoplayer.video;

import X.HandlerThreadC11140eH;
import android.graphics.SurfaceTexture;
import android.opengl.EGL14;
import android.view.Surface;

/* loaded from: classes.dex */
public final class DummySurface extends Surface {
    public static int A02;
    public static boolean A03;
    public boolean A00;
    public final HandlerThreadC11140eH A01;

    public DummySurface(SurfaceTexture surfaceTexture, HandlerThreadC11140eH handlerThreadC11140eH) {
        super(surfaceTexture);
        this.A01 = handlerThreadC11140eH;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static meta.androidx.media3.exoplayer.video.DummySurface A00(boolean r5) {
        /*
            r4 = 0
            if (r5 == 0) goto La
            boolean r1 = A01()
            r0 = 0
            if (r1 == 0) goto Lb
        La:
            r0 = 1
        Lb:
            X.C0PR.A04(r0)
            X.0eH r3 = new X.0eH
            r3.<init>()
            if (r5 == 0) goto L17
            int r4 = meta.androidx.media3.exoplayer.video.DummySurface.A02
        L17:
            r3.start()
            android.os.Looper r0 = r3.getLooper()
            android.os.Handler r1 = new android.os.Handler
            r1.<init>(r0, r3)
            r3.A00 = r1
            X.0eI r0 = new X.0eI
            r0.<init>(r1)
            r3.A01 = r0
            monitor-enter(r3)
            android.os.Handler r2 = r3.A00     // Catch: java.lang.Throwable -> L62
            r0 = 1
            r1 = 0
            android.os.Message r0 = r2.obtainMessage(r0, r4, r1)     // Catch: java.lang.Throwable -> L62
            r0.sendToTarget()     // Catch: java.lang.Throwable -> L62
        L38:
            meta.androidx.media3.exoplayer.video.DummySurface r0 = r3.A04     // Catch: java.lang.Throwable -> L62
            if (r0 != 0) goto L4a
            java.lang.RuntimeException r0 = r3.A03     // Catch: java.lang.Throwable -> L62
            if (r0 != 0) goto L4a
            java.lang.Error r0 = r3.A02     // Catch: java.lang.Throwable -> L62
            if (r0 != 0) goto L4a
            r3.wait()     // Catch: java.lang.InterruptedException -> L48 java.lang.Throwable -> L62
            goto L38
        L48:
            r1 = 1
            goto L38
        L4a:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L62
            if (r1 == 0) goto L54
            java.lang.Thread r0 = java.lang.Thread.currentThread()
            r0.interrupt()
        L54:
            java.lang.RuntimeException r0 = r3.A03
            if (r0 != 0) goto L64
            java.lang.Error r0 = r3.A02
            if (r0 != 0) goto L64
            meta.androidx.media3.exoplayer.video.DummySurface r0 = r3.A04
            r0.getClass()
            return r0
        L62:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L62
        L64:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: meta.androidx.media3.exoplayer.video.DummySurface.A00(boolean):meta.androidx.media3.exoplayer.video.DummySurface");
    }

    public static synchronized boolean A01() {
        if (!A03) {
            int i = 0;
            String strEglQueryString = EGL14.eglQueryString(EGL14.eglGetDisplay(0), 12373);
            if (strEglQueryString != null && strEglQueryString.contains("EGL_EXT_protected_content")) {
                i = 2;
                if (strEglQueryString.contains("EGL_KHR_surfaceless_context")) {
                    i = 1;
                }
            }
            A02 = i;
            A03 = true;
        }
        return A02 != 0;
    }

    @Override // android.view.Surface
    public final void release() {
        super.release();
        HandlerThreadC11140eH handlerThreadC11140eH = this.A01;
        synchronized (handlerThreadC11140eH) {
            if (!this.A00) {
                handlerThreadC11140eH.A00.getClass();
                handlerThreadC11140eH.A00.sendEmptyMessage(2);
                this.A00 = true;
            }
        }
    }
}
