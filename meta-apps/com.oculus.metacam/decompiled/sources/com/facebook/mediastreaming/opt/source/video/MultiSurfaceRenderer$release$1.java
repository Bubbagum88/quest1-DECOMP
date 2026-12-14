package com.facebook.mediastreaming.opt.source.video;

import android.graphics.SurfaceTexture;
import com.facebook.mediastreaming.opt.source.GLInputSurface;
import com.facebook.mediastreaming.opt.source.video.MultiSurfaceRenderer;
import java.util.Iterator;
import java.util.Map;
import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public final class MultiSurfaceRenderer$release$1 implements Runnable {
    public final /* synthetic */ MultiSurfaceRenderer this$0;

    public MultiSurfaceRenderer$release$1(MultiSurfaceRenderer multiSurfaceRenderer) {
        this.this$0 = multiSurfaceRenderer;
    }

    @Override // java.lang.Runnable
    public final void run() {
        SurfaceTexture inputSurface;
        MultiSurfaceRenderer multiSurfaceRenderer = this.this$0;
        if (multiSurfaceRenderer.released) {
            return;
        }
        multiSurfaceRenderer.released = true;
        GLSurfaceBlitter gLSurfaceBlitter = multiSurfaceRenderer.glSurfaceBlitter;
        if (gLSurfaceBlitter != null && (inputSurface = gLSurfaceBlitter.getInputSurface()) != null) {
            inputSurface.release();
        }
        multiSurfaceRenderer.glSurfaceBlitter = null;
        GLInputSurface gLInputSurface = multiSurfaceRenderer.glSurface;
        if (gLInputSurface != null) {
            gLInputSurface.release();
        }
        multiSurfaceRenderer.glSurface = null;
        Map<Integer, MultiSurfaceRenderer.OutputSurface> map = multiSurfaceRenderer.outputSurfaces;
        Iterator<MultiSurfaceRenderer.OutputSurface> it = map.values().iterator();
        while (it.hasNext()) {
            it.next().release();
        }
        map.clear();
    }
}
