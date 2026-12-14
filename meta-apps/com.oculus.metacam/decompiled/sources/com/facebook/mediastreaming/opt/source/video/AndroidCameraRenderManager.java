package com.facebook.mediastreaming.opt.source.video;

import android.annotation.TargetApi;
import android.opengl.EGLContext;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mediastreaming.opt.source.GLInputSurface;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidCameraRenderManager {
    public static final Class<?> TAG = AndroidCameraRenderManager.class;

    @Nullable
    public SurfaceTextureHolder mCurrentOutputSurface;

    @Nullable
    public GLInputSurface mOutputSurface;
    public EGLContext mSharedContext = new GLInputSurface().mEGLContext;

    public void updateOutputSurface(@Nullable SurfaceTextureHolder surfaceTextureHolder) {
        if (this.mCurrentOutputSurface == surfaceTextureHolder) {
            BLog.d(TAG, "updating to same surface %s, ignored", surfaceTextureHolder);
            return;
        }
        this.mCurrentOutputSurface = surfaceTextureHolder;
        GLInputSurface gLInputSurface = this.mOutputSurface;
        if (gLInputSurface != null) {
            gLInputSurface.release();
            this.mOutputSurface = null;
        }
        if (surfaceTextureHolder != null) {
            GLInputSurface gLInputSurface2 = new GLInputSurface(surfaceTextureHolder.getSurfaceTexture(), this.mSharedContext);
            this.mOutputSurface = gLInputSurface2;
            gLInputSurface2.makeCurrent();
        }
    }
}
