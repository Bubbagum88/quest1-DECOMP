package com.facebook.onecamera.modules.recording.common;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MuxerConfig {
    public final long mMaxDurationUs;
    public final File mOutputFile;

    @Nullable
    public final StateCallback2 mVideoMaxDurationReachedStateCallback;

    public MuxerConfig(File file, @Nullable Long l, @Nullable StateCallback2 stateCallback2) {
        long j;
        this.mOutputFile = file;
        if (l != null) {
            j = l.longValue();
        } else {
            j = Long.MAX_VALUE;
        }
        this.mMaxDurationUs = j;
        this.mVideoMaxDurationReachedStateCallback = stateCallback2;
    }
}
