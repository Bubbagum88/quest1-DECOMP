package com.oculus.android.exoplayer2.video;

import android.annotation.TargetApi;
import android.content.Context;
import android.graphics.SurfaceTexture;
import android.opengl.EGL14;
import android.opengl.EGLConfig;
import android.opengl.EGLContext;
import android.opengl.EGLDisplay;
import android.opengl.EGLSurface;
import android.opengl.GLES20;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Message;
import android.util.Log;
import android.view.Surface;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.Util;

@TargetApi(17)
/* loaded from: classes.dex */
public final class DummySurface extends Surface {
    private static int secureMode;
    private static boolean secureModeInitialized;
    public final boolean secure;
    private final DummySurfaceThread thread;
    private boolean threadReleased;

    /* synthetic */ DummySurface(DummySurfaceThread dummySurfaceThread, SurfaceTexture surfaceTexture, boolean z, byte b) {
        this(dummySurfaceThread, surfaceTexture, z);
    }

    public static synchronized boolean isSecureSupported(Context context) {
        String strEglQueryString;
        int i;
        if (!secureModeInitialized) {
            if (Util.SDK_INT >= 24 && ((Util.SDK_INT >= 26 || !("samsung".equals(Util.MANUFACTURER) || "XT1650".equals(Util.MODEL))) && ((Util.SDK_INT >= 26 || context.getPackageManager().hasSystemFeature("android.hardware.vr.high_performance")) && (strEglQueryString = EGL14.eglQueryString(EGL14.eglGetDisplay(0), 12373)) != null && strEglQueryString.contains("EGL_EXT_protected_content")))) {
                i = strEglQueryString.contains("EGL_KHR_surfaceless_context") ? 1 : 2;
            } else {
                i = 0;
            }
            secureMode = i;
            secureModeInitialized = true;
        }
        return secureMode != 0;
    }

    private DummySurface(DummySurfaceThread dummySurfaceThread, SurfaceTexture surfaceTexture, boolean z) {
        super(surfaceTexture);
        this.thread = dummySurfaceThread;
        this.secure = z;
    }

    @Override // android.view.Surface
    public final void release() {
        super.release();
        synchronized (this.thread) {
            if (!this.threadReleased) {
                this.thread.handler.sendEmptyMessage(3);
                this.threadReleased = true;
            }
        }
    }

    static class DummySurfaceThread extends HandlerThread implements SurfaceTexture.OnFrameAvailableListener, Handler.Callback {
        private EGLContext context;
        private EGLDisplay display;
        Handler handler;
        private Error initError;
        private RuntimeException initException;
        private EGLSurface pbuffer;
        private DummySurface surface;
        private SurfaceTexture surfaceTexture;
        private final int[] textureIdHolder;

        public DummySurfaceThread() {
            super("dummySurface");
            this.textureIdHolder = new int[1];
        }

        public final DummySurface init(int i) {
            boolean z;
            start();
            this.handler = new Handler(getLooper(), this);
            synchronized (this) {
                z = false;
                this.handler.obtainMessage(1, i, 0).sendToTarget();
                while (this.surface == null && this.initException == null && this.initError == null) {
                    try {
                        wait();
                    } catch (InterruptedException unused) {
                        z = true;
                    }
                }
            }
            if (z) {
                Thread.currentThread().interrupt();
            }
            RuntimeException runtimeException = this.initException;
            if (runtimeException != null) {
                throw runtimeException;
            }
            Error error = this.initError;
            if (error != null) {
                throw error;
            }
            return this.surface;
        }

        @Override // android.graphics.SurfaceTexture.OnFrameAvailableListener
        public final void onFrameAvailable(SurfaceTexture surfaceTexture) {
            this.handler.sendEmptyMessage(2);
        }

        /* JADX WARN: Finally extract failed */
        @Override // android.os.Handler.Callback
        public final boolean handleMessage(Message message) {
            EGLSurface eGLSurface;
            int i = message.what;
            byte b = 0;
            try {
                if (i != 1) {
                    if (i == 2) {
                        this.surfaceTexture.updateTexImage();
                        return true;
                    }
                    if (i != 3) {
                        return true;
                    }
                    try {
                        try {
                            if (this.surfaceTexture != null) {
                                this.surfaceTexture.release();
                                GLES20.glDeleteTextures(1, this.textureIdHolder, 0);
                            }
                            if (this.pbuffer != null) {
                                EGL14.eglDestroySurface(this.display, this.pbuffer);
                            }
                            if (this.context != null) {
                                EGL14.eglDestroyContext(this.display, this.context);
                            }
                            this.pbuffer = null;
                            this.context = null;
                            this.display = null;
                            this.surface = null;
                            this.surfaceTexture = null;
                        } catch (Throwable th) {
                            if (this.pbuffer != null) {
                                EGL14.eglDestroySurface(this.display, this.pbuffer);
                            }
                            if (this.context != null) {
                                EGL14.eglDestroyContext(this.display, this.context);
                            }
                            this.pbuffer = null;
                            this.context = null;
                            this.display = null;
                            this.surface = null;
                            this.surfaceTexture = null;
                            throw th;
                        }
                    } finally {
                        try {
                            return true;
                        } finally {
                        }
                    }
                    return true;
                }
                try {
                    try {
                        int i2 = message.arg1;
                        this.display = EGL14.eglGetDisplay(0);
                        Assertions.checkState(this.display != null, "eglGetDisplay failed");
                        int[] iArr = new int[2];
                        Assertions.checkState(EGL14.eglInitialize(this.display, iArr, 0, iArr, 1), "eglInitialize failed");
                        EGLConfig[] eGLConfigArr = new EGLConfig[1];
                        int[] iArr2 = new int[1];
                        Assertions.checkState(EGL14.eglChooseConfig(this.display, new int[]{12352, 4, 12324, 8, 12323, 8, 12322, 8, 12321, 8, 12325, 0, 12327, 12344, 12339, 4, 12344}, 0, eGLConfigArr, 0, 1, iArr2, 0) && iArr2[0] > 0 && eGLConfigArr[0] != null, "eglChooseConfig failed");
                        EGLConfig eGLConfig = eGLConfigArr[0];
                        this.context = EGL14.eglCreateContext(this.display, eGLConfig, EGL14.EGL_NO_CONTEXT, i2 == 0 ? new int[]{12440, 2, 12344} : new int[]{12440, 2, 12992, 1, 12344}, 0);
                        Assertions.checkState(this.context != null, "eglCreateContext failed");
                        if (i2 == 1) {
                            eGLSurface = EGL14.EGL_NO_SURFACE;
                        } else {
                            this.pbuffer = EGL14.eglCreatePbufferSurface(this.display, eGLConfig, i2 == 2 ? new int[]{12375, 1, 12374, 1, 12992, 1, 12344} : new int[]{12375, 1, 12374, 1, 12344}, 0);
                            Assertions.checkState(this.pbuffer != null, "eglCreatePbufferSurface failed");
                            eGLSurface = this.pbuffer;
                        }
                        Assertions.checkState(EGL14.eglMakeCurrent(this.display, eGLSurface, eGLSurface, this.context), "eglMakeCurrent failed");
                        GLES20.glGenTextures(1, this.textureIdHolder, 0);
                        this.surfaceTexture = new SurfaceTexture(this.textureIdHolder[0]);
                        this.surfaceTexture.setOnFrameAvailableListener(this);
                        this.surface = new DummySurface(this, this.surfaceTexture, i2 != 0, b);
                        synchronized (this) {
                            notify();
                        }
                    } catch (RuntimeException e) {
                        Log.e("DummySurface", "Failed to initialize dummy surface", e);
                        this.initException = e;
                        synchronized (this) {
                            notify();
                        }
                    }
                } catch (Error e2) {
                    Log.e("DummySurface", "Failed to initialize dummy surface", e2);
                    this.initError = e2;
                    synchronized (this) {
                        notify();
                    }
                }
                return true;
            } catch (Throwable th2) {
                synchronized (this) {
                    notify();
                    throw th2;
                }
            }
        }
    }

    public static DummySurface newInstanceV17(Context context, boolean z) {
        if (Util.SDK_INT >= 17) {
            Assertions.checkState(!z || isSecureSupported(context));
            return new DummySurfaceThread().init(z ? secureMode : 0);
        }
        throw new UnsupportedOperationException("Unsupported prior to API level 17");
    }
}
