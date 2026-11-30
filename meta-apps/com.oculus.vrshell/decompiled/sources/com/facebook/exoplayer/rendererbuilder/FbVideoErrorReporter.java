package com.facebook.exoplayer.rendererbuilder;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.ErrorReporter;
import com.facebook.video.heroplayer.ipc.VideoPlayerWarningEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbVideoErrorReporter implements ErrorReporter {
    private final String mVideoId;
    private final VpsEventCallback mVpsEventCallback;

    public FbVideoErrorReporter(VpsEventCallback vpsEventCallback, String str) {
        this.mVpsEventCallback = vpsEventCallback;
        this.mVideoId = str;
    }

    @Override // com.facebook.video.heroplayer.exocustom.ErrorReporter
    public final void reportWarning(String str, String str2, String str3) {
        this.mVpsEventCallback.callback(new VideoPlayerWarningEvent(this.mVideoId, str, str2, str3));
    }
}
