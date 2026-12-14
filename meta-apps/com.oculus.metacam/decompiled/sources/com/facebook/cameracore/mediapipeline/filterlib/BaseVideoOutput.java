package com.facebook.cameracore.mediapipeline.filterlib;

import com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput;
import com.facebook.gl.GlSurface;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.metacam.capture.VideoCapture;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseVideoOutput implements VideoOutput {

    @Nullable
    public GlSurface mGlSurface;

    @Nullable
    public VideoCapture.AnonymousClass5.AnonymousClass1 mEnabledNotifier = null;
    public final AtomicBoolean mFirstFrameIsRendered = new AtomicBoolean(false);
    public final AtomicReference<Object> mFrameRenderingListener = new AtomicReference<>(null);
    public volatile boolean mIsEnabled = true;

    @Override // com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput
    public synchronized boolean canDrawFrame() {
        boolean z;
        if (0 != 0) {
            z = this.mIsEnabled;
        }
        return z;
    }

    @Override // com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput
    public final synchronized void setEnabled(boolean z) {
        this.mIsEnabled = z;
        VideoCapture.AnonymousClass5.AnonymousClass1 anonymousClass1 = this.mEnabledNotifier;
        if (anonymousClass1 != null) {
            anonymousClass1.onEnabledChanged(this.mIsEnabled);
        }
    }
}
