package com.google.android.exoplayer2.video;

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
import android.view.Surface;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.EGLSurfaceTexture;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.Util;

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
                DummySurfaceThread dummySurfaceThread = this.thread;
                Assertions.checkNotNull(dummySurfaceThread.handler);
                dummySurfaceThread.handler.sendEmptyMessage(2);
                this.threadReleased = true;
            }
        }
    }

    static class DummySurfaceThread extends HandlerThread implements Handler.Callback {
        private EGLSurfaceTexture eglSurfaceTexture;
        Handler handler;
        private Error initError;
        private RuntimeException initException;
        private DummySurface surface;

        public DummySurfaceThread() {
            super("dummySurface");
        }

        public final DummySurface init(int i) {
            boolean z;
            start();
            this.handler = new Handler(getLooper(), this);
            this.eglSurfaceTexture = new EGLSurfaceTexture(this.handler);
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
            return (DummySurface) Assertions.checkNotNull(this.surface);
        }

        @Override // android.os.Handler.Callback
        public final boolean handleMessage(Message message) {
            int i;
            EGLSurfaceTexture eGLSurfaceTexture;
            byte b;
            EGLDisplay eGLDisplayEglGetDisplay;
            EGLSurface eGLSurfaceEglCreatePbufferSurface;
            int i2 = message.what;
            try {
                if (i2 != 1) {
                    if (i2 != 2) {
                        return true;
                    }
                    try {
                        Assertions.checkNotNull(this.eglSurfaceTexture);
                        this.eglSurfaceTexture.release();
                    } finally {
                        try {
                            return true;
                        } finally {
                        }
                    }
                    return true;
                }
                try {
                    i = message.arg1;
                    Assertions.checkNotNull(this.eglSurfaceTexture);
                    eGLSurfaceTexture = this.eglSurfaceTexture;
                    b = 0;
                    eGLDisplayEglGetDisplay = EGL14.eglGetDisplay(0);
                } catch (Error e) {
                    Log.e("DummySurface", "Failed to initialize dummy surface", e);
                    this.initError = e;
                    synchronized (this) {
                        notify();
                    }
                } catch (RuntimeException e2) {
                    Log.e("DummySurface", "Failed to initialize dummy surface", e2);
                    this.initException = e2;
                    synchronized (this) {
                        notify();
                    }
                }
                if (eGLDisplayEglGetDisplay == null) {
                    throw new EGLSurfaceTexture.GlException("eglGetDisplay failed", (byte) 0);
                }
                int[] iArr = new int[2];
                if (!EGL14.eglInitialize(eGLDisplayEglGetDisplay, iArr, 0, iArr, 1)) {
                    throw new EGLSurfaceTexture.GlException("eglInitialize failed", (byte) 0);
                }
                eGLSurfaceTexture.display = eGLDisplayEglGetDisplay;
                EGLConfig[] eGLConfigArr = new EGLConfig[1];
                int[] iArr2 = new int[1];
                boolean zEglChooseConfig = EGL14.eglChooseConfig(eGLSurfaceTexture.display, EGLSurfaceTexture.EGL_CONFIG_ATTRIBUTES, 0, eGLConfigArr, 0, 1, iArr2, 0);
                if (!zEglChooseConfig || iArr2[0] <= 0 || eGLConfigArr[0] == null) {
                    throw new EGLSurfaceTexture.GlException(Util.formatInvariant("eglChooseConfig failed: success=%b, numConfigs[0]=%d, configs[0]=%s", Boolean.valueOf(zEglChooseConfig), Integer.valueOf(iArr2[0]), eGLConfigArr[0]), (byte) 0);
                }
                EGLConfig eGLConfig = eGLConfigArr[0];
                EGLContext eGLContextEglCreateContext = EGL14.eglCreateContext(eGLSurfaceTexture.display, eGLConfig, EGL14.EGL_NO_CONTEXT, i == 0 ? new int[]{12440, 2, 12344} : new int[]{12440, 2, 12992, 1, 12344}, 0);
                if (eGLContextEglCreateContext == null) {
                    throw new EGLSurfaceTexture.GlException("eglCreateContext failed", (byte) 0);
                }
                eGLSurfaceTexture.context = eGLContextEglCreateContext;
                EGLDisplay eGLDisplay = eGLSurfaceTexture.display;
                EGLContext eGLContext = eGLSurfaceTexture.context;
                if (i == 1) {
                    eGLSurfaceEglCreatePbufferSurface = EGL14.EGL_NO_SURFACE;
                } else {
                    eGLSurfaceEglCreatePbufferSurface = EGL14.eglCreatePbufferSurface(eGLDisplay, eGLConfig, i == 2 ? new int[]{12375, 1, 12374, 1, 12992, 1, 12344} : new int[]{12375, 1, 12374, 1, 12344}, 0);
                    if (eGLSurfaceEglCreatePbufferSurface == null) {
                        throw new EGLSurfaceTexture.GlException("eglCreatePbufferSurface failed", (byte) 0);
                    }
                }
                if (!EGL14.eglMakeCurrent(eGLDisplay, eGLSurfaceEglCreatePbufferSurface, eGLSurfaceEglCreatePbufferSurface, eGLContext)) {
                    throw new EGLSurfaceTexture.GlException("eglMakeCurrent failed", (byte) 0);
                }
                eGLSurfaceTexture.surface = eGLSurfaceEglCreatePbufferSurface;
                GLES20.glGenTextures(1, eGLSurfaceTexture.textureIdHolder, 0);
                int iGlGetError = GLES20.glGetError();
                if (iGlGetError != 0) {
                    throw new EGLSurfaceTexture.GlException("glGenTextures failed. Error: " + Integer.toHexString(iGlGetError), (byte) 0);
                }
                eGLSurfaceTexture.texture = new SurfaceTexture(eGLSurfaceTexture.textureIdHolder[0]);
                eGLSurfaceTexture.texture.setOnFrameAvailableListener(eGLSurfaceTexture);
                this.surface = new DummySurface(this, (SurfaceTexture) Assertions.checkNotNull(this.eglSurfaceTexture.texture), i != 0, b);
                synchronized (this) {
                    notify();
                }
                return true;
            } catch (Throwable th) {
                synchronized (this) {
                    notify();
                    throw th;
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
