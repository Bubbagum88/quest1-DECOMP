package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TransferProgressListener {
    final CompositeProgressListener mCompositeProgressListener;
    final Map<Segment, Float> mSegmentProgress = new HashMap();
    final int mVideoSegmentCountHint;
    float mVideoSegmentProgress;

    public TransferProgressListener(int i, int i2, CompositeProgressListener compositeProgressListener) {
        this.mVideoSegmentCountHint = Math.max(i2, 1);
        this.mCompositeProgressListener = compositeProgressListener;
        this.mVideoSegmentProgress = VideoUploadUtil.clamp(i / i2, 0.0f, 0.99f);
    }
}
