package com.facebook.cameracore.mediapipeline.outputs;

import android.view.Surface;
import com.facebook.annotations.OkToExtend;
import com.facebook.cameracore.mediapipeline.filterlib.BaseVideoOutput;
import com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.optic.surfacemanager.TimestampNormalizer;
import com.facebook.videocodec.effects.common.VideoOutputType;
import javax.annotation.Nullable;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SurfaceOutput extends BaseVideoOutput implements VideoOutput {
    public int mHeight;
    public boolean mShouldFlipVertically;

    @Nullable
    public SurfaceDrawnListener mSurfaceDrawnListener;

    @Nullable
    public Surface mSurfaceOutput;
    public final TimestampNormalizer mTimestampNormalizer;
    public final VideoOutputType mVideoOutputType;
    public int mWidth;

    public interface SurfaceDrawnListener {
    }

    public SurfaceOutput(@Nullable Surface surface, int i, int i2, VideoOutputType videoOutputType, @Nullable SurfaceDrawnListener surfaceDrawnListener, boolean z) {
        if (surface == null) {
            throw new IllegalArgumentException("surface cannot be null");
        }
        if (videoOutputType != null) {
            this.mSurfaceOutput = surface;
            this.mWidth = i;
            this.mHeight = i2;
            this.mVideoOutputType = videoOutputType;
            this.mSurfaceDrawnListener = surfaceDrawnListener;
            this.mShouldFlipVertically = z;
            this.mTimestampNormalizer = new TimestampNormalizer();
            return;
        }
        throw new IllegalArgumentException("outputType cannot be null");
    }

    @Override // com.facebook.cameracore.mediapipeline.filterlib.BaseVideoOutput, com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput
    public boolean canDrawFrame() {
        Surface surface;
        return super.canDrawFrame() && (surface = this.mSurfaceOutput) != null && surface.isValid();
    }
}
