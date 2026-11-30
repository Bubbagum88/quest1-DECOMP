package com.facebook.video.heroplayer.common;

import android.annotation.TargetApi;
import android.graphics.SurfaceTexture;
import android.os.Handler;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;

@TargetApi(16)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HeroSurfaceTexture extends SurfaceTexture {
    private static final String TAG = "HeroSurfaceTexture";
    private final Handler mMainThreadHandler;
    public final Surface mSurface;
    private final boolean mSwallowSurfaceGlDetachError;

    @Override // android.graphics.SurfaceTexture
    public void detachFromGLContext() {
        try {
            super.detachFromGLContext();
        } catch (RuntimeException e) {
            if (this.mSwallowSurfaceGlDetachError) {
                Util.logError(TAG, e, "Error when detach from GL context", new Object[0]);
                return;
            }
            throw e;
        }
    }

    @Override // android.graphics.SurfaceTexture
    public void setOnFrameAvailableListener(SurfaceTexture.OnFrameAvailableListener onFrameAvailableListener, Handler handler) {
        if (handler == null) {
            handler = this.mMainThreadHandler;
        }
        super.setOnFrameAvailableListener(onFrameAvailableListener, handler);
    }

    @Override // android.graphics.SurfaceTexture
    public void release() {
        this.mSurface.release();
        super.release();
    }
}
