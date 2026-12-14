package com.facebook.mediastreaming.opt.source.video;

import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.opt.source.SurfaceTextureHolder;
import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public final class AndroidBasicCamera$setOutputSurfaceInternal$1 implements Runnable {
    public final /* synthetic */ SurfaceTextureHolder $outputSurface;
    public final /* synthetic */ AndroidBasicCamera this$0;

    public AndroidBasicCamera$setOutputSurfaceInternal$1(AndroidBasicCamera androidBasicCamera, SurfaceTextureHolder surfaceTextureHolder) {
        this.this$0 = androidBasicCamera;
        this.$outputSurface = surfaceTextureHolder;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            throw new NullPointerException("cameraRenderManager");
        } catch (RuntimeException e) {
            BLog.e(AndroidBasicCamera.TAG, e, "Failed to set output surface to %s", this.$outputSurface);
            throw new NullPointerException("listener");
        }
    }
}
